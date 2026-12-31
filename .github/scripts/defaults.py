#!/usr/bin/env python3
r"""Check the committed skin files against the default settings in .rmskin/defaults.json.

    defaults.py check [--skin-dir Droptop]

Check or restore them in a working copy with tools/defaults.ps1 check|apply
"""
import argparse
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
DATA = ".rmskin/defaults.json"


def decode(raw):
    if raw[:2] == b"\xff\xfe":
        return raw[2:].decode("utf-16-le"), "utf-16-le-bom"
    if raw[:3] == b"\xef\xbb\xbf":
        return raw[3:].decode("utf-8"), "utf-8-bom"
    return raw.decode("utf-8"), "utf-8"


def read_vars(skin_dir, rel):
    p = os.path.join(skin_dir, rel)
    if not os.path.exists(p):
        return None
    text, _ = decode(open(p, "rb").read())
    sec, vals = None, {}
    for l in text.splitlines():
        m = re.match(r"\[(.+)\]\s*$", l)
        if m:
            sec = m.group(1)
        elif "=" in l and sec:
            k, v = l.split("=", 1)
            vals.setdefault(sec, {}).setdefault(k.strip(), v.strip())
    return vals


def check(skin_dir, defaults):
    bad = missing = 0
    for rel, secs in sorted(defaults.items()):
        have = read_vars(skin_dir, rel)
        if have is None:
            print(f"MISSING FILE {rel}")
            missing += 1
            continue
        for sec, kv in secs.items():
            for k, v in kv.items():
                got = have.get(sec, {}).get(k)
                if got != v:
                    bad += 1
                    print(f"DIFF {rel} [{sec}] {k}: committed={got!r} default={v!r}")
    total = sum(len(kv) for s in defaults.values() for kv in s.values())
    print(f"{total} defaults, {bad} differ, {missing} files missing")
    return bad == 0 and missing == 0


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("cmd", choices=["check"])
    ap.add_argument("--skin-dir", default=ROOT)
    ap.add_argument("--data", default=os.path.join(ROOT, DATA))
    a = ap.parse_args()
    defaults = json.load(open(a.data, encoding="utf-8"))
    sys.exit(0 if check(a.skin_dir, defaults) else 1)


if __name__ == "__main__":
    main()
