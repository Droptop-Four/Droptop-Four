#!/usr/bin/env python3
"""Build Droptop .rmskin packages from this repository.

An .rmskin is a zip file followed by a 16 byte footer:
    int64 little-endian : size of the zip part
    1 byte              : flags (0)
    7 bytes             : b"RMSKIN\\0"

Variants (Basic, Update, Beta, ...) are described in a JSON config
(default: .rmskin/variants.json). A variant can `extends` another one; its
`patches` are applied after the parent's. A patch replaces exactly one line
`old` with `new` in a file of the skin (UTF-16/UTF-8 aware, encoding kept).
The community apps listed in .rmskin/bundled-apps.json are downloaded and added to the packages
(bundled_apps.py); `bundled-apps.json` in --out says which versions went in. A variant with
`"apps": false` ships without them: only the setup wizard installs them, an update doesn't.

Usage:
    python3 .github/scripts/build_rmskin.py basic  --version 4.420.60 --out dist
    python3 .github/scripts/build_rmskin.py all    --version 4.420.60 --out dist   # channel "stable"
    python3 .github/scripts/build_rmskin.py beta   --version 4.420.60 --out dist
    python3 .github/scripts/build_rmskin.py channel:beta --version ...             # every beta variant
    python3 .github/scripts/build_rmskin.py all --version ... --optimize-images    # lossless PNG/ICO shrink

--optimize-images runs tools/optimize_images.py on the in-memory (staged) copy of every file
before zipping and prints the bytes saved; the working tree is never touched.
"""
import argparse
import fnmatch
import json
import os
import re
import struct
import sys
import zipfile

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import bundled_apps  # noqa: E402

ROOT = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
DEFAULT_CONFIG = ".rmskin/variants.json"
ZIP_DATE = (2020, 1, 1, 0, 0, 0)


def load_config(path):
    cfg = json.load(open(os.path.join(ROOT, path), encoding="utf-8"))
    cfg.setdefault("skin_dir", cfg["skin_name"])
    cfg.setdefault("exclude", [])
    return cfg


def resolve_variant(cfg, name, _seen=()):
    """Flatten `extends`: inherit ini/out/channel, concatenate patches."""
    if name in _seen:
        sys.exit(f"error: variant inheritance loop at '{name}'")
    try:
        v = dict(cfg["variants"][name])
    except KeyError:
        sys.exit(f"error: unknown variant '{name}' (have: {', '.join(cfg['variants'])})")
    parent = v.pop("extends", None)
    if parent:
        base = resolve_variant(cfg, parent, (*_seen, name))
        merged = {**base, **v}
        merged["patches"] = base.get("patches", []) + v.get("patches", [])
        return merged
    v.setdefault("patches", [])
    return v


def _decode(raw):
    """Rainmeter files are UTF-16LE (BOM) in this repo; keep that exact form."""
    if raw[:2] == b"\xff\xfe":
        return raw[2:].decode("utf-16-le"), "utf-16-le-bom"
    if raw[:3] == b"\xef\xbb\xbf":
        return raw[3:].decode("utf-8"), "utf-8-bom"
    return raw.decode("utf-8"), "utf-8"


def _encode(text, enc):
    return {
        "utf-16-le-bom": b"\xff\xfe" + text.encode("utf-16-le"),
        "utf-8-bom": b"\xef\xbb\xbf" + text.encode("utf-8"),
        "utf-8": text.encode("utf-8"),
    }[enc]


def patch_line(raw, old, new, label):
    text, enc = _decode(raw)
    pattern = re.compile(r"(?m)^" + re.escape(old) + r"(?=\r?$)")
    text, n = pattern.subn(new, text)
    if n != 1:
        sys.exit(f"error: expected exactly one '{old}' line in {label}, found {n}")
    return _encode(text, enc)


def iter_files(base, exclude=()):
    """Yield (full path, posix relative path); `exclude` are relative prefixes or root-level globs."""
    exclude = tuple(e.strip("/") for e in exclude)
    for dirpath, dirnames, filenames in os.walk(base):
        rel_dir = os.path.relpath(dirpath, base).replace(os.sep, "/")
        rel_dir = "" if rel_dir == "." else rel_dir
        dirnames[:] = sorted(
            d for d in dirnames
            if d != ".git" and not _excluded(f"{rel_dir}/{d}".lstrip("/"), exclude)
        )
        for name in sorted(filenames):
            rel = f"{rel_dir}/{name}".lstrip("/")
            if _excluded(rel, exclude):
                continue
            yield os.path.join(dirpath, name), rel


def _excluded(rel, exclude):
    """True if `rel` equals an exclude entry or sits under it. An entry with `*`, `?` or `[`
    is a glob that must match every path segment: `*.code-workspace` only hits root files
    (a `*` never reaches into a sub-folder), `Other/*.bak` only files directly in `Other`."""
    for e in exclude:
        if any(c in e for c in "*?["):
            if rel.count("/") == e.count("/") and fnmatch.fnmatchcase(rel, e):
                return True
        elif rel == e or rel.startswith(e + "/"):
            return True
    return False


def _info(arcname):
    """ZipInfo like the one Windows PowerShell's Compress-Archive writes: backslash
    separators like Skins\\Droptop\\..., MS-DOS host, no attributes (same as the real
    Droptop packages; Rainmeter's installer reads them).
    The filename is assigned after construction so Python does not rewrite it per OS."""
    info = zipfile.ZipInfo("x", ZIP_DATE)
    info.filename = arcname.replace("/", "\\")
    info.create_system = 0
    info.external_attr = 0
    return info


def _order_key(name):
    root = name.split("/", 1)[0]
    return ({"Layouts": 0, "Plugins": 1, "Skins": 2}.get(root, 3), name)


def add(zf, arcname, data):
    info = _info(arcname)
    info.compress_type = zipfile.ZIP_DEFLATED
    zf.writestr(info, data, compresslevel=9)


def add_dir(zf, arcname):
    """Directory entry: name ends with a backslash, stored, empty."""
    info = _info(arcname.rstrip("/") + "/")
    info.compress_type = zipfile.ZIP_STORED
    zf.writestr(info, b"")


def dirs_needing_entries(file_names, extra_empty):
    """Compress-Archive writes an entry for every directory that holds no files itself
    (only sub-directories, or nothing), except the top-level roots Layouts/Plugins/Skins."""
    direct = set()
    all_dirs = set()
    for f in file_names:
        parts = f.split("/")[:-1]
        direct.add("/".join(parts) + "/" if parts else "")
        for k in range(1, len(parts) + 1):
            all_dirs.add("/".join(parts[:k]) + "/")
    all_dirs |= set(extra_empty)
    roots = {"Layouts/", "Plugins/", "Skins/"}
    return sorted(d for d in all_dirs if d not in direct and d not in roots)


def build(cfg, variant_name, version, out_dir, optimize_images=False, apps=()):
    v = resolve_variant(cfg, variant_name)
    skin = cfg["skin_name"]
    patch_map = {}
    for p in v["patches"]:
        patch_map.setdefault(f"{skin}/{p['file']}", []).append((p["old"], p["new"]))

    ini = open(os.path.join(ROOT, v["ini"]), "rb").read()
    ini, n = re.subn(rb"@VERSION@", version.encode(), ini)
    if n != 1:
        sys.exit(f"error: {v['ini']} must contain @VERSION@ exactly once")

    os.makedirs(out_dir, exist_ok=True)
    out_path = os.path.join(out_dir, v["out"])
    tmp_zip = out_path + ".zip.tmp"

    empty_dirs = []
    empty_file = cfg.get("empty_dirs")
    if empty_file and not os.path.exists(os.path.join(ROOT, empty_file)):
        sys.exit(f"error: {empty_file} (variants.json 'empty_dirs') is missing; without it the package lacks "
                 "the empty-directory entries of the real releases")
    if empty_file:
        empty_dirs = [l.strip() for l in open(os.path.join(ROOT, empty_file), encoding="utf-8")
                      if l.strip() and not l.startswith("#")]

    # 1. collect (arcname, data) like the real packages: Layouts, Plugins, Skins ...
    entries = []
    bmp = None
    for full, rel in iter_files(os.path.join(ROOT, cfg["common_dir"])):
        if rel == "RMSKIN.bmp":
            bmp = open(full, "rb").read()   # goes last, like the real packages
        else:
            entries.append((rel, open(full, "rb").read()))
    applied = set()
    # apps put in this clone by `bundled_apps.py fetch` must not ship
    for full, rel in iter_files(os.path.join(ROOT, cfg["skin_dir"]), [*cfg["exclude"], bundled_apps.APPS_REL]):
        data = open(full, "rb").read()
        arc = f"{skin}/{rel}"
        for old, new in patch_map.get(arc, []):
            data = patch_line(data, old, new, label=arc)
            applied.add(arc)
        entries.append((f"Skins/{arc}", data))
    entries, app_dirs = add_apps(entries, apps, skin, ship=v.get("apps", True))
    empty_dirs += app_dirs
    missing = set(patch_map) - applied
    if missing:
        sys.exit(f"error: patch targets not found: {sorted(missing)}")
    if optimize_images:
        entries = optimize_staged_images(entries)
    if bmp is None:
        sys.exit("error: RMSKIN.bmp missing in " + cfg["common_dir"])

    # 2. directory entries (only directories without files of their own)
    dirs = set(dirs_needing_entries([n for n, _ in entries], empty_dirs))
    ordered = []
    emitted = set()
    for name, data in sorted(entries, key=lambda e: _order_key(e[0])):
        parts = name.split("/")[:-1]
        for k in range(1, len(parts) + 1):          # directory entries just before their content
            d = "/".join(parts[:k]) + "/"
            if d in dirs and d not in emitted:
                ordered.append((d, None))
                emitted.add(d)
        ordered.append((name, data))
    ordered += [(d, None) for d in sorted(dirs - emitted)]   # the truly empty ones
    ordered += [("RMSKIN.bmp", bmp), ("RMSKIN.ini", ini)]

    with zipfile.ZipFile(tmp_zip, "w") as zf:
        for name, data in ordered:
            if data is None:
                add_dir(zf, name)
            else:
                add(zf, name, data)

    zip_bytes = open(tmp_zip, "rb").read()
    os.remove(tmp_zip)
    with open(out_path, "wb") as f:
        f.write(zip_bytes)
        f.write(struct.pack("<qB", len(zip_bytes), 0) + b"RMSKIN\x00")
    print(f"built {out_path} ({os.path.getsize(out_path) / 2**20:.1f} MiB)")
    return out_path


def add_apps(entries, apps, skin, ship=True):
    """Put the community apps in their slots in UserSettings.inc and, with `ship`, add their files."""
    dirs = []
    for app in apps if ship else ():
        base = f"Skins/{skin}/{bundled_apps.APPS_REL}/{app['folder']}/"
        entries += [(base + rel, data) for rel, data in app["files"].items()]
        dirs += [base + d for d in app["dirs"]]
    settings = f"Skins/{skin}/{bundled_apps.SETTINGS_REL}"
    entries = [(n, bundled_apps.stamp_settings(d, apps) if n == settings else d) for n, d in entries]
    return entries, dirs


def write_app_list(apps, out_dir):
    """Which app versions this build contains: a later build of the same tag can get newer ones."""
    keys = ("folder", "version", "url", "sha256")
    with open(os.path.join(out_dir, "bundled-apps.json"), "w", encoding="utf-8", newline="\n") as f:
        json.dump([{k: a[k] for k in keys} for a in apps], f, indent=2)
        f.write("\n")


def optimize_staged_images(entries):
    """Lossless PNG/ICO shrink of the staged copy (tools/optimize_images.py); never the working tree."""
    sys.path.insert(0, os.path.join(ROOT, "tools"))
    import optimize_images
    before = sum(len(d) for _, d in entries)
    entries, saved, engines = optimize_images.optimize_entries(entries)
    print(f"optimized images: saved {saved} bytes of {before} ({engines})")
    return entries


def select(cfg, what):
    if what == "all":
        what = "channel:stable"
    if what.startswith("channel:"):
        ch = what.split(":", 1)[1]
        names = [n for n in cfg["variants"] if resolve_variant(cfg, n).get("channel") == ch]
        if not names:
            sys.exit(f"error: no variants in channel '{ch}'")
        return names
    return [what]


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("variant", help="variant name, 'all' (= channel:stable) or channel:<name>")
    ap.add_argument("--version", required=True, help="e.g. 4.420.60 (no leading v)")
    ap.add_argument("--out", default="dist")
    ap.add_argument("--config", default=DEFAULT_CONFIG)
    ap.add_argument("--optimize-images", action="store_true",
                    help="losslessly shrink PNG/ICO files in the staged copy before zipping (prints bytes saved)")
    args = ap.parse_args()
    if not re.fullmatch(r"\d+\.\d+\.\d+([-+][0-9A-Za-z.]+)?", args.version):
        sys.exit("error: --version must look like 4.420.60 (optionally 4.420.60-pr12)")
    cfg = load_config(args.config)
    names = select(cfg, args.variant)
    try:
        apps = bundled_apps.fetch(ROOT)
        for a in apps:
            print(f"bundled app {a['folder']} {a['version']}")
        for name in names:
            build(cfg, name, args.version, args.out, args.optimize_images, apps)
    except bundled_apps.BundleError as e:
        sys.exit(f"error: {e}")
    write_app_list(apps, args.out)


if __name__ == "__main__":
    main()
