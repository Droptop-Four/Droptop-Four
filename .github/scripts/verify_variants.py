#!/usr/bin/env python3
"""Build every variant and check that they differ only where they should."""
import io
import os
import subprocess
import sys
import tempfile
import zipfile

ROOT = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))


def read(path):
    raw = open(path, "rb").read()
    z = zipfile.ZipFile(io.BytesIO(raw[:-16]))
    return {i.filename.replace("\\", "/"): z.read(i) for i in z.infolist()}


def diff(a, b):
    return sorted(n for n in set(a) | set(b) if a.get(n) != b.get(n))


def line(files, name, key):
    raw = files[name]
    text = raw[2:].decode("utf-16-le") if raw[:2] == b"\xff\xfe" else raw.decode("utf-8")
    return [l.strip() for l in text.splitlines() if l.startswith(key)]


def main():
    with tempfile.TemporaryDirectory() as tmp:
        for variant in ("basic", "update", "beta"):
            subprocess.run(
                [sys.executable, os.path.join(ROOT, ".github", "scripts", "build_rmskin.py"), variant, "--version", "1.2.3", "--out", tmp],
                check=True, stdout=subprocess.DEVNULL,
            )
        basic = read(os.path.join(tmp, "Droptop_Basic_Version.rmskin"))
        update = read(os.path.join(tmp, "Droptop_Update.rmskin"))
        beta = read(os.path.join(tmp, "Droptop_Beta_Update.rmskin"))

    start = "Skins/Droptop/Other/Startup/Start.ini"
    control = "Skins/Droptop/@Resources/GlobalVar/Control.inc"
    # The folder must be missing in the updates, not empty: the setup wizard mirrors it to
    # Droptop Community Apps, and an empty one would delete the user's apps.
    apps = "Skins/Droptop/@Resources/OriginalApps/"
    checks = [
        ("update vs basic", [n for n in diff(basic, update) if not n.startswith(apps)],
         sorted(["RMSKIN.ini", start, control])),
        ("basic has the apps", any(n.startswith(apps) for n in basic), True),
        ("update has no apps", [n for n in update if n.startswith(apps)], []),
        ("beta has no apps", [n for n in beta if n.startswith(apps)], []),
        ("beta vs update", diff(update, beta), [control]),
        ("basic Page", line(basic, start, "Page="), ["Page=0"]),
        ("update Page", line(update, start, "Page="), ["Page=100"]),
        ("beta Page", line(beta, start, "Page="), ["Page=100"]),
        ("basic flags", line(basic, control, "DroptopIs"), ["DroptopIsBeta=0", "DroptopIsUpdate=0"]),
        ("update flags", line(update, control, "DroptopIs"), ["DroptopIsBeta=0", "DroptopIsUpdate=1"]),
        ("beta flags", line(beta, control, "DroptopIs"), ["DroptopIsBeta=1", "DroptopIsUpdate=1"]),
    ]
    failed = False
    for label, got, want in checks:
        ok = got == want
        failed |= not ok
        print(f"{'ok  ' if ok else 'FAIL'} {label}" + ("" if ok else f": got {got}, want {want}"))
    sys.exit(1 if failed else 0)


if __name__ == "__main__":
    main()
