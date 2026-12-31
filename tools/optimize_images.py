#!/usr/bin/env python3
"""Lossless PNG / ICO optimizer for the Droptop repo and its .rmskin builds.

    python tools/optimize_images.py report [paths]     # table by folder and type, no writes
    python tools/optimize_images.py check  [paths]     # exit 1 + list when `fix` would shrink files
    python tools/optimize_images.py fix    [paths]     # rewrite in place, update the manifest

Without paths the files are `git ls-files` of the repo.

Pixels never change, and a file is only written when it is smaller. Without Pillow only the built-in engine
runs. BMP, JPEG, WebP and GIF are reported but never rewritten.

`tools/image-optimized.json` holds the sha256 of the optimized files, which are skipped.
"""
import argparse
import hashlib
import io
import json
import os
import shutil
import struct
import subprocess
import sys
import tempfile
import time
import zlib
from concurrent.futures import ProcessPoolExecutor

try:  # optional
    from PIL import Image
except Exception:  # pragma: no cover
    Image = None

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
DEFAULT_MANIFEST = os.path.join("tools", "image-optimized.json")
PNG_SIG = b"\x89PNG\r\n\x1a\n"
OPTIMIZABLE = {".png", ".ico"}
REPORT_ONLY = {".bmp", ".jpg", ".jpeg", ".webp", ".gif"}
KEEP_CHUNKS = {b"gAMA", b"cHRM", b"sRGB", b"iCCP", b"cICP", b"mDCV", b"cLLI", b"pHYs"}
CRITICAL = {b"IHDR", b"PLTE", b"IDAT", b"IEND"}


# --------------------------------------------------------------------------- PNG chunks
def parse_png(data):
    """-> list of (type, body); ValueError if it is not a well-formed PNG (CRC checked)."""
    if data[:8] != PNG_SIG:
        raise ValueError("not a PNG")
    pos, chunks = 8, []
    while pos < len(data):
        if pos + 12 > len(data):
            raise ValueError("truncated chunk")
        n, typ = struct.unpack(">I4s", data[pos:pos + 8])
        body = data[pos + 8:pos + 8 + n]
        crc = data[pos + 8 + n:pos + 12 + n]
        if len(body) != n or len(crc) != 4:
            raise ValueError("truncated chunk")
        if zlib.crc32(typ + body) & 0xFFFFFFFF != struct.unpack(">I", crc)[0]:
            raise ValueError("bad CRC in " + typ.decode("latin1"))
        chunks.append((typ, body))
        pos += 12 + n
        if typ == b"IEND":
            break
    if not chunks or chunks[0][0] != b"IHDR" or chunks[-1][0] != b"IEND":
        raise ValueError("missing IHDR/IEND")
    return chunks


def build_png(chunks):
    out = [PNG_SIG]
    for typ, body in chunks:
        out.append(struct.pack(">I", len(body)) + typ + body
                   + struct.pack(">I", zlib.crc32(typ + body) & 0xFFFFFFFF))
    return b"".join(out)


def png_info(chunks):
    w, h, depth, ctype, _, _, interlace = struct.unpack(">IIBBBBB", chunks[0][1])
    return {"w": w, "h": h, "depth": depth, "ctype": ctype, "interlace": interlace,
            "apng": any(t == b"acTL" for t, _ in chunks),
            "icc": any(t in (b"iCCP", b"cICP") for t, _ in chunks)}


def _idat(chunks):
    return b"".join(b for t, b in chunks if t == b"IDAT")


def _first(chunks, typ):
    return next((b for t, b in chunks if t == typ), None)


def rgba_of(data):
    """(size, RGBA bytes) as decoded by Pillow, for pixel comparison."""
    im = Image.open(io.BytesIO(data))
    im.load()
    return im.size, im.convert("RGBA").tobytes()


# --------------------------------------------------------------------------- PNG engines
def png_builtin(data, chunks, info):
    """Strip metadata and recompress IDAT. Proof: same IHDR/PLTE/tRNS, same raw IDAT stream."""
    raw = zlib.decompress(_idat(chunks))
    best = None
    for strategy in (zlib.Z_DEFAULT_STRATEGY, zlib.Z_FILTERED):
        c = zlib.compressobj(9, zlib.DEFLATED, 15, 9, strategy)
        z = c.compress(raw) + c.flush()
        if best is None or len(z) < len(best):
            best = z
    if len(best) > len(_idat(chunks)):
        best = _idat(chunks)
    out = [chunks[0]]
    out += [(t, b) for t, b in chunks[1:] if t in KEEP_CHUNKS or t in (b"acTL", b"fcTL", b"fdAT")]
    out += [(t, b) for t, b in chunks[1:] if t in (b"PLTE", b"tRNS")]
    out.append((b"IDAT", best))
    out.append((b"IEND", b""))
    if info["apng"]:  # keep every frame chunk in place: only recompress when nothing else changes
        return None
    cand = build_png(out)
    c2 = parse_png(cand)
    ok = (c2[0] == chunks[0] and _first(c2, b"PLTE") == _first(chunks, b"PLTE")
          and _first(c2, b"tRNS") == _first(chunks, b"tRNS") and zlib.decompress(_idat(c2)) == raw)
    return cand if ok else None


def _pillow_variants(im, info, same_format):
    """Yield Pillow images that hold exactly the same RGBA pixels as `im`."""
    yield im
    if same_format:
        return
    if im.mode == "RGBA":
        if im.getchannel("A").getextrema()[0] == 255:
            rgb = im.convert("RGB")
            yield rgb
            yield from _reduce_rgb(rgb, info)
        else:
            pal = _palette_image(im)
            if pal is not None:
                yield pal
    elif im.mode == "RGB":
        yield from _reduce_rgb(im, info)
    elif im.mode == "LA" and im.getchannel("A").getextrema()[0] == 255:
        yield im.convert("L")


def _reduce_rgb(im, info):
    pal = _palette_image(im.convert("RGBA"), opaque=True)
    if pal is not None:
        yield pal
    if not info["icc"]:
        r, g, b = im.split()
        if r.tobytes() == g.tobytes() == b.tobytes():
            yield r


def _palette_image(rgba, opaque=False):
    """Exact palette image (with tRNS) when the picture has <= 256 distinct RGBA colours."""
    colors = rgba.getcolors(256)
    if colors is None:
        return None
    colors = sorted((c for _, c in colors), key=lambda c: (c[3] != 0, c))
    index = {c: i for i, c in enumerate(colors)}
    mv = memoryview(rgba.tobytes()).cast("I")
    packed = {struct.unpack("<I", bytes(c))[0]: i for c, i in index.items()}
    pal = Image.new("P", rgba.size)
    pal.frombytes(bytes([packed[v] for v in mv]))
    pal.putpalette([v for c in colors for v in c[:3]])
    if not opaque:
        pal.info["transparency"] = bytes(c[3] for c in colors)
    return pal


def png_pillow(data, chunks, info, same_format=False):
    if Image is None or info["depth"] == 16 or info["apng"]:
        return None
    ref = rgba_of(data)
    best = None
    im = Image.open(io.BytesIO(data))
    im.load()
    for v in _pillow_variants(im, info, same_format):
        buf = io.BytesIO()
        try:
            v.save(buf, "PNG", optimize=True)
        except Exception:
            continue
        got = parse_png(buf.getvalue())
        out = [got[0]] + [(t, b) for t, b in chunks[1:] if t in KEEP_CHUNKS]
        # tRNS must follow PLTE; Pillow output order is already valid
        out += [(t, b) for t, b in got[1:] if t in (b"PLTE", b"tRNS", b"IDAT")]
        out.append((b"IEND", b""))
        cand = build_png(out)
        if (best is None or len(cand) < len(best)) and rgba_of(cand) == ref:
            best = cand
    return best


def _run_external(kind, exe, data, same_format):
    if Image is None:
        return None
    d = tempfile.mkdtemp(prefix="optimg")
    src, dst = os.path.join(d, "in.png"), os.path.join(d, "out.png")
    try:
        with open(src, "wb") as f:
            f.write(data)
        if kind == "oxipng":
            cmd = [exe, "-o", "4", "--strip", "safe", "--quiet", "--out", dst, src]
            if same_format:
                cmd[1:1] = ["--nb", "--nc", "--np", "--ng"]
        else:
            cmd = [exe, "-y", "--iterations=15", src, dst]
        subprocess.run(cmd, check=True, capture_output=True, timeout=600)
        out = read(dst) if os.path.exists(dst) else None
        return out
    except Exception:
        return None
    finally:
        shutil.rmtree(d, ignore_errors=True)


def optimize_png(data, engines, same_format=False):
    """-> (best bytes, engine name). Returns the input unchanged when nothing verified is smaller."""
    try:
        chunks = parse_png(data)
        info = png_info(chunks)
        zlib.decompress(_idat(chunks))
    except Exception:
        return data, None
    cands = []
    if "builtin" in engines:
        try:
            cands.append((png_builtin(data, chunks, info), "builtin"))
        except Exception:
            pass
    if "pillow" in engines:
        try:
            cands.append((png_pillow(data, chunks, info, same_format), "pillow"))
        except Exception:
            pass
    ext_ok = Image is not None and info["depth"] != 16 and not info["apng"]
    for kind in ("oxipng", "zopflipng"):
        if kind in engines and ext_ok:
            out = _run_external(kind, engines[kind], data, same_format)
            try:
                if out and rgba_of(out) == rgba_of(data) and (not same_format
                        or png_info(parse_png(out))["ctype"] == info["ctype"]):
                    cands.append((out, kind))
            except Exception:
                pass
    best, name = data, None
    for c, n in cands:
        if c is not None and len(c) < len(best):
            best, name = c, n
    return best, name


# --------------------------------------------------------------------------- ICO
def parse_ico(data):
    if len(data) < 22:
        raise ValueError("not an ICO")
    res, typ, n = struct.unpack("<HHH", data[:6])
    if res != 0 or typ != 1 or n == 0 or 6 + 16 * n > len(data):
        raise ValueError("not an icon")
    entries = []
    for i in range(n):
        w, h, cc, r, pl, bpp, size, off = struct.unpack("<BBBBHHII", data[6 + 16 * i:22 + 16 * i])
        if off + size > len(data) or size == 0:
            raise ValueError("bad entry")
        entries.append({"hdr": (w, h, cc, r, pl, bpp), "blob": data[off:off + size]})
    return entries


def build_ico(entries):
    n = len(entries)
    head = struct.pack("<HHH", 0, 1, n)
    off = 6 + 16 * n
    dirs, blobs = [], []
    for e in entries:
        dirs.append(struct.pack("<BBBBHHII", *e["hdr"], len(e["blob"]), off))
        blobs.append(e["blob"])
        off += len(e["blob"])
    return head + b"".join(dirs) + b"".join(blobs)


def optimize_ico(data, engines):
    try:
        entries = parse_ico(data)
    except Exception:
        return data, None
    names = set()
    new = []
    for e in entries:
        blob = e["blob"]
        if blob[:8] == PNG_SIG:
            nb, name = optimize_png(blob, engines, same_format=True)
        elif engines.get("ico_png") and Image is not None and e["hdr"][5] == 32:
            nb, name = _dib_to_png(data, e, entries, engines)
        else:
            nb, name = blob, None
        if name and len(nb) < len(blob):
            names.add(name)
            new.append({"hdr": e["hdr"], "blob": nb})
        else:
            new.append(e)
    if not names:
        return data, None
    out = build_ico(new)
    if len(out) >= len(data):
        return data, None
    try:
        parse_ico(out)
        if Image is not None and not _ico_same(data, out):
            return data, None
    except Exception:
        return data, None
    return out, "+".join(sorted(names))


def _dib_to_png(data, e, entries, engines):
    """Re-encode one 32-bit DIB entry as a PNG entry (identical RGBA as Pillow decodes it)."""
    try:
        idx = entries.index(e)
        ico = Image.open(io.BytesIO(data))
        frame = ico.ico.frame(idx).convert("RGBA")
        w, h = e["hdr"][0] or 256, e["hdr"][1] or 256
        if frame.size != (w, h):          # directory and DIB disagree: leave this entry alone
            return e["blob"], None
        buf = io.BytesIO()
        frame.save(buf, "PNG", optimize=True)
        blob, _ = optimize_png(buf.getvalue(), engines, same_format=True)
        return (blob, "ico-png") if len(blob) < len(e["blob"]) else (e["blob"], None)
    except Exception:
        return e["blob"], None


def _ico_same(a, b):
    ia, ib = Image.open(io.BytesIO(a)), Image.open(io.BytesIO(b))
    na, nb = len(ia.ico.entry), len(ib.ico.entry)
    if na != nb:
        return False
    for i in range(na):
        fa, fb = ia.ico.frame(i).convert("RGBA"), ib.ico.frame(i).convert("RGBA")
        if fa.size != fb.size or fa.tobytes() != fb.tobytes():
            return False
    return True


def optimize_data(ext, data, engines):
    """-> (new bytes, engine or None). Never returns something larger or pixel-different."""
    ext = ext.lower()
    if ext == ".png":
        return optimize_png(data, engines)
    if ext == ".ico":
        return optimize_ico(data, engines)
    return data, None


def find_engines(wanted="auto", ico_png=False):
    """-> dict name -> True/exe path of the engines that will run."""
    names = ["builtin", "pillow", "oxipng", "zopflipng"] if wanted == "auto" else wanted.split(",")
    eng = {}
    for n in names:
        n = n.strip()
        if n == "builtin":
            eng[n] = True
        elif n == "pillow" and Image is not None:
            eng[n] = True
        elif n in ("oxipng", "zopflipng") and shutil.which(n) and Image is not None:   # output is verified with Pillow
            eng[n] = shutil.which(n)
    eng["ico_png"] = bool(ico_png)
    return eng


def describe_engines(eng):
    parts = ["builtin(zlib)"]
    parts.append(f"pillow {Image.__version__}" if "pillow" in eng else
                 ("pillow not requested" if Image else "pillow NOT installed"))
    for n in ("oxipng", "zopflipng"):
        parts.append(f"{n} {eng[n]}" if n in eng else f"{n} not used")
    return ", ".join(parts)


# --------------------------------------------------------------------------- manifest, files
def read(path):
    with open(path, "rb") as f:
        return f.read()


def sha256(data):
    return hashlib.sha256(data).hexdigest()


def load_manifest(path):
    try:
        with open(path, encoding="utf-8") as f:
            return json.load(f).get("files", {})
    except FileNotFoundError:
        return {}


def save_manifest(path, files):
    lines = [f"  {json.dumps(k)}: {json.dumps(v)}" for k, v in sorted(files.items())]
    body = '{\n "version": 1,\n "comment": "repo path -> sha256 of the OPTIMIZED file; '\
           'written by tools/optimize_images.py fix",\n "files": {\n' + ",\n".join(lines) + "\n }\n}\n"
    os.makedirs(os.path.dirname(os.path.abspath(path)), exist_ok=True)
    tmp = path + ".tmp"
    with open(tmp, "w", encoding="utf-8", newline="\n") as f:
        f.write(body)
    os.replace(tmp, path)


def git(root, *args):
    return subprocess.run(["git", "-C", root, *args], capture_output=True, check=True).stdout


def git_files(root, args):
    if args:
        raw = git(root, *args)
    else:
        raw = git(root, "ls-files", "-z")
    return [p for p in raw.decode("utf-8").split("\0") if p]


def collect(root, paths, changed_since):
    """-> list of (abs path, repo key or None) for images."""
    out = []
    if changed_since:
        try:
            ref = changed_since
            names = git_files(root, ["diff", "--name-only", "-z", "--diff-filter=ACMR", ref + "...HEAD"])
        except subprocess.CalledProcessError as e:
            sys.exit("error: cannot diff against %r (shallow clone? use fetch-depth: 0): %s"
                     % (changed_since, e.stderr.decode("utf-8", "replace").strip()))
        out = [(os.path.join(root, n), n) for n in names]
    elif paths:
        for p in paths:
            if os.path.isdir(p):
                for dp, _, fs in os.walk(p):
                    out += [(os.path.join(dp, f), None) for f in sorted(fs)]
            else:
                out.append((p, None))
    else:
        try:
            out = [(os.path.join(root, n), n) for n in git_files(root, None)]
        except (subprocess.CalledProcessError, OSError):   # not a git checkout (e.g. a plain copy)
            out = [(os.path.join(dp, f), None) for dp, _, fs in os.walk(root) if ".git" not in dp.split(os.sep)
                   for f in sorted(fs)]
    res, seen = [], set()
    for ap, key in out:
        ext = os.path.splitext(ap)[1].lower()
        if ext not in OPTIMIZABLE | REPORT_ONLY or not os.path.isfile(ap):
            continue
        ap = os.path.abspath(ap)
        if ap in seen:
            continue
        seen.add(ap)
        if key is None:
            rel = os.path.relpath(ap, root).replace(os.sep, "/")
            key = None if rel.startswith("..") or os.path.isabs(rel) else rel
        res.append((ap, key))
    return res


def process(item):
    """Worker: item = (abs path, ext, engines, return_data) -> result dict."""
    path, ext, engines, want_data = item
    try:
        data = read(path)
    except OSError as e:
        return {"path": path, "error": str(e)}
    t = time.time()
    new, name = optimize_data(ext, data, engines)
    r = {"path": path, "before": len(data), "after": len(new), "engine": name, "secs": time.time() - t,
         "sha_before": sha256(data), "sha_after": sha256(new)}
    if want_data and len(new) < len(data):
        r["data"] = new
    return r


def write_atomic(path, data):
    tmp = path + ".opt.tmp"
    with open(tmp, "wb") as f:
        f.write(data)
    os.replace(tmp, path)


def worth(r, pct, nbytes):
    saved = r["before"] - r["after"]
    return saved > nbytes and saved * 100.0 > pct * r["before"]


def folder_of(key, depth=3):
    parts = key.split("/")[:-1]
    return "/".join(parts[:depth]) or "."


def print_report(rows, depth):
    from collections import defaultdict
    agg = defaultdict(lambda: [0, 0, 0])
    typ = defaultdict(lambda: [0, 0, 0])
    for r in rows:
        key = r["key"]
        ext = os.path.splitext(key)[1].lower()
        for d, k in ((agg, (folder_of(key, depth), ext)), (typ, (ext,))):
            d[k][0] += 1
            d[k][1] += r["before"]
            d[k][2] += r["after"]
    print(f"{'folder':58} {'type':5} {'files':>5} {'before':>10} {'after':>10} {'saved':>9}")
    for k in sorted(agg, key=lambda k: agg[k][2] - agg[k][1]):
        n, b, a = agg[k]
        if b - a or b > 200_000:
            print(f"{k[0][:58]:58} {k[1]:5} {n:5} {b:10} {a:10} {b - a:9}")
    print("\nby type:")
    tb = ta = 0
    for k in sorted(typ):
        n, b, a = typ[k]
        tb, ta = tb + b, ta + a
        tag = "" if k[0] in OPTIMIZABLE else "  (report only, never rewritten)"
        print(f"  {k[0]:5} {n:5} files {b:10} -> {a:10}  saved {b - a:9}{tag}")
    print(f"  total {tb} -> {ta}  possible saving {tb - ta} bytes ({100.0 * (tb - ta) / max(tb, 1):.1f} %)")


def main(argv=None):
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("mode", choices=["check", "fix", "report"])
    ap.add_argument("paths", nargs="*", help="files or folders (default: git ls-files of the repo)")
    ap.add_argument("--root", default=ROOT, help="repo root for git and manifest keys")
    ap.add_argument("--manifest", default=None, help="default <root>/tools/image-optimized.json")
    ap.add_argument("--no-manifest", action="store_true", help="ignore and do not write the manifest")
    ap.add_argument("--force", action="store_true", help="ignore the manifest when reading it")
    ap.add_argument("--changed-since", metavar="REF", help="only files changed since merge-base(REF, HEAD)")
    ap.add_argument("--threshold-pct", type=float, default=2.0)
    ap.add_argument("--threshold-bytes", type=int, default=512)
    ap.add_argument("--engines", default="auto", help="auto or comma list of builtin,pillow,oxipng,zopflipng")
    ap.add_argument("--ico-png", action="store_true", help="also turn 32-bit DIB icon entries into PNG entries")
    ap.add_argument("--jobs", type=int, default=max(1, (os.cpu_count() or 2)))
    ap.add_argument("--depth", type=int, default=3, help="folder depth in the report table")
    ap.add_argument("--quiet", action="store_true")
    a = ap.parse_args(argv)

    root = os.path.abspath(a.root)
    manifest_path = a.manifest or os.path.join(root, DEFAULT_MANIFEST)
    use_manifest = not a.no_manifest
    manifest = load_manifest(manifest_path) if use_manifest and not a.force else {}
    engines = find_engines(a.engines, a.ico_png)
    t0 = time.time()
    files = collect(root, a.paths, a.changed_since)
    say = (lambda *x: None) if a.quiet else print
    say("engines:", describe_engines(engines))

    rows, todo, skipped = [], [], 0
    for ap_, key in files:
        ext = os.path.splitext(ap_)[1].lower()
        size = os.path.getsize(ap_)
        shown = key or ap_.replace(os.sep, "/")
        if ext in REPORT_ONLY:
            rows.append({"key": shown, "path": ap_, "before": size, "after": size, "engine": None})
            continue
        if a.mode != "report" and key and manifest.get(key):
            if sha256(read(ap_)) == manifest[key]:
                skipped += 1
                rows.append({"key": shown, "path": ap_, "before": size, "after": size, "engine": "manifest"})
                continue
        todo.append((ap_, ext, engines, a.mode == "fix"))
        rows.append(None)
    keymap = {p: (k or p.replace(os.sep, "/")) for p, k in files}
    keyonly = {p: k for p, k in files}

    results = []
    if todo:
        if a.jobs > 1 and len(todo) > 8:
            with ProcessPoolExecutor(a.jobs) as ex:
                results = list(ex.map(process, todo, chunksize=8))
        else:
            results = [process(t) for t in todo]
    rows = [r for r in rows if r is not None]
    errors = [r for r in results if "error" in r]
    for r in results:
        if "error" in r:
            print("warning: %s: %s" % (r["path"], r["error"]), file=sys.stderr)
            continue
        r["key"] = keymap[r["path"]]
        rows.append(r)

    opt = [r for r in rows if r.get("engine") != "manifest" and os.path.splitext(r["key"])[1].lower() in OPTIMIZABLE]
    if a.mode == "report":
        print_report(rows, a.depth)
        say(f"{len(rows)} images, {time.time() - t0:.1f} s")
        return 0

    hits = [r for r in opt if worth(r, a.threshold_pct, a.threshold_bytes)]
    if a.mode == "check":
        say(f"checked {len(rows)} images ({skipped} skipped by manifest) in {time.time() - t0:.1f} s")
        if hits:
            print(f"{len(hits)} image(s) can be shrunk losslessly by more than "
                  f"{a.threshold_pct:g} % and {a.threshold_bytes} bytes:")
            for r in sorted(hits, key=lambda r: r["after"] - r["before"]):
                print(f"  {r['key']}: {r['before']} -> {r['after']} bytes ({r['engine']})")
            print("\nFix with:  python tools/optimize_images.py fix " + " ".join(
                '"%s"' % r["key"] for r in hits[:5]) + (" ..." if len(hits) > 5 else ""))
            return 1
        say("all images are optimized")
        return 0

    # fix
    saved, changed = 0, 0
    for r in opt:
        if r["after"] < r["before"] and "data" in r:
            write_atomic(r["path"], r["data"])
            saved += r["before"] - r["after"]
            changed += 1
    if use_manifest:
        files_m = dict(manifest) if not a.force else load_manifest(manifest_path)
        for r in opt:
            k = keyonly.get(r["path"])
            if k:
                files_m[k] = r["sha_after"]
        if not a.paths and not a.changed_since:   # full run: drop entries of files that are gone
            live = {k for _, k in files if k}
            files_m = {k: v for k, v in files_m.items() if k in live}
        save_manifest(manifest_path, files_m)
    say(f"fixed {changed} of {len(rows)} images ({skipped} skipped by manifest), saved {saved} bytes "
        f"in {time.time() - t0:.1f} s")
    return 0


# --------------------------------------------------------------------------- API for build_rmskin
def optimize_entries(entries, engines=None, manifest_path=None, jobs=None):
    """Optimize [(arcname, bytes)] in memory (a staged copy). -> (entries, bytes saved, engines text).
    Files whose hash is in the manifest are skipped (already optimized)."""
    engines = engines or find_engines()
    known = set(load_manifest(manifest_path or os.path.join(ROOT, DEFAULT_MANIFEST)).values())
    cache, saved, out = {}, 0, []
    for name, data in entries:
        ext = os.path.splitext(name)[1].lower()
        if ext in OPTIMIZABLE and data and sha256(data) not in known and name != "RMSKIN.bmp":
            h = sha256(data)
            if h not in cache:
                cache[h] = optimize_data(ext, data, engines)[0]
            new = cache[h]
            if len(new) < len(data):
                saved += len(data) - len(new)
                data = new
        out.append((name, data))
    return out, saved, describe_engines(engines)


if __name__ == "__main__":
    sys.exit(main())
