#!/usr/bin/env python3
r"""Check every DLL in .rmskin/common/Plugins against the pinned SHA-256 list.

After adding or updating a plugin, rewrite the list with .\tools\check-plugins.ps1 -Update
"""
import hashlib
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
PLUGINS = os.path.join(ROOT, ".rmskin", "common", "Plugins")
MANIFEST = os.path.join(ROOT, ".rmskin", "plugins.sha256")


def scan():
    out = {}
    for arch in sorted(os.listdir(PLUGINS)):
        d = os.path.join(PLUGINS, arch)
        if not os.path.isdir(d):
            continue
        for name in sorted(os.listdir(d)):
            data = open(os.path.join(d, name), "rb").read()
            out[f"{arch}/{name}"] = (hashlib.sha256(data).hexdigest(), len(data))
    return out


def load():
    out = {}
    if os.path.exists(MANIFEST):
        for line in open(MANIFEST, encoding="utf-8"):
            if line.strip() and not line.startswith("#"):
                h, size, path = line.split(None, 2)
                out[path.strip()] = (h, int(size))
    return out


def main():
    # Droptop is 64-bit only
    extra = [n for n in sorted(os.listdir(PLUGINS)) if n != "64bit" or not os.path.isdir(os.path.join(PLUGINS, n))]
    if extra:
        for n in extra:
            print(f"error: only the 64bit folder belongs in .rmskin/common/Plugins: {n}")
        return 1
    now = scan()
    pinned = load()
    bad = [f"changed: {p}" for p in now if p in pinned and now[p] != pinned[p]]
    bad += [f"not in manifest: {p}" for p in now if p not in pinned]
    bad += [f"missing: {p}" for p in pinned if p not in now]
    for b in bad:
        print("error:", b)
    if bad:
        print("If intentional, run: .\\tools\\check-plugins.ps1 -Update")
        return 1
    print(f"plugins OK ({len(now)} files match .rmskin/plugins.sha256)")
    return 0


sys.exit(main())
