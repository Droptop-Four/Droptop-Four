#!/usr/bin/env python3
"""Validate an .rmskin and optionally compare it to a reference.

    check_rmskin.py dist/Droptop_Update.rmskin [--reference old/Droptop_Update.rmskin]

Exit code 0 when valid, and identical to the reference if given.
"""
import argparse
import io
import re
import struct
import sys
import zipfile

# Bar buttons of the app slots 6-10 come only with the Supporter package.
SUPPORTER_ONLY = re.compile(r"Skins/Droptop/@Resources/Meters/AppButtons/CustomApp([6-9]|10)\.ini", re.I)


def raw_entry_names(zip_bytes):
    """Entry names exactly as stored (Python rewrites separators on Windows)."""
    eocd = zip_bytes.rfind(b"PK\x05\x06")
    total, _size, offset = struct.unpack("<HII", zip_bytes[eocd + 10:eocd + 20])
    names, pos = [], offset
    for _ in range(total):
        if zip_bytes[pos:pos + 4] != b"PK\x01\x02":
            sys.exit("corrupt central directory")
        nlen, elen, clen = struct.unpack("<HHH", zip_bytes[pos + 28:pos + 34])
        names.append(zip_bytes[pos + 46:pos + 46 + nlen].decode("cp437", "replace"))
        pos += 46 + nlen + elen + clen
    return names


def load(path):
    raw = open(path, "rb").read()
    size, flags = struct.unpack("<qB", raw[-16:-7])
    if raw[-7:] != b"RMSKIN\x00":
        sys.exit(f"{path}: bad footer magic {raw[-7:]!r}")
    if size != len(raw) - 16:
        sys.exit(f"{path}: footer says zip is {size} bytes, file has {len(raw) - 16}")
    zbytes = raw[:-16]
    z = zipfile.ZipFile(io.BytesIO(zbytes))
    bad = z.testzip()
    if bad:
        sys.exit(f"{path}: corrupt zip entry {bad}")

    raw_names = raw_entry_names(zbytes)
    fwd = [n for n in raw_names if "/" in n]
    if fwd:
        sys.exit(f"{path}: {len(fwd)} entries use '/' separators (e.g. {fwd[0]!r}); "
                 "real packages use backslashes")

    norm = lambda n: n.replace("\\", "/")
    files, dirs = {}, set()
    for info in z.infolist():
        name = norm(info.filename)
        if name.endswith("/"):
            dirs.add(name)
        else:
            files[name] = z.read(info)
    for required in ("RMSKIN.ini", "RMSKIN.bmp"):
        if required not in files:
            sys.exit(f"{path}: missing {required}")
    leaked = sorted(n for n in files if SUPPORTER_ONLY.fullmatch(n))
    if leaked:
        sys.exit(f"{path}: Supporter-only files in the package: {', '.join(leaked)}")
    if not any(n.startswith("Skins/") for n in files):
        sys.exit(f"{path}: no Skins/ content")
    order = [norm(n) for n in raw_names]
    return files, dirs, order, flags


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("package")
    ap.add_argument("--reference")
    args = ap.parse_args()
    files, dirs, order, flags = load(args.package)
    print(f"{args.package}: valid, {len(files)} files + {len(dirs)} directory entries, flags={flags}")
    if not args.reference:
        return
    rfiles, rdirs, rorder, _ = load(args.reference)
    only_new = sorted(set(files) - set(rfiles))
    only_ref = sorted(set(rfiles) - set(files))
    differ = sorted(n for n in files if n in rfiles and files[n] != rfiles[n])
    dir_new = sorted(dirs - rdirs)
    dir_ref = sorted(rdirs - dirs)
    top = lambda o: [n.split("/")[0] for n in o if not n.endswith("/")]
    def roots(seq):
        out = []
        for r in seq:
            if not out or out[-1] != r:
                out.append(r)
        return out
    order_same = roots(top(order)) == roots(top(rorder))
    print(f"vs {args.reference}: files only in new={len(only_new)} only in reference={len(only_ref)} "
          f"differing={len(differ)} | dir entries only in new={len(dir_new)} only in reference={len(dir_ref)} "
          f"| top-level order {'same' if order_same else 'DIFFERENT'}")
    for label, items in (("file only in new", only_new), ("file only in reference", only_ref),
                         ("differing", differ), ("dir only in new", dir_new), ("dir only in reference", dir_ref)):
        for n in items[:20]:
            print(f"  {label}: {n}")
    if only_new or only_ref or differ or dir_new or dir_ref or not order_same:
        sys.exit(1)
    print("content identical (files, directory entries and order)")


if __name__ == "__main__":
    main()
