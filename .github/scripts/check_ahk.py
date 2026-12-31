#!/usr/bin/env python3
r"""Warn when DroptopAHK.ahk changed but DroptopAHK.exe was not rebuilt.

The SHA-256 of the .ahk the .exe was compiled from is in .rmskin/ahk.sha256.

    check_ahk.py            warn only
    check_ahk.py --strict   fail (release)

After recompiling, record the new hash with .\tools\check-ahk.ps1 -Update
"""
import hashlib
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
AHK = os.path.join(ROOT, "@Resources", "Scripts", "DroptopAHK.ahk")
MANIFEST = os.path.join(ROOT, ".rmskin", "ahk.sha256")


def digest():
    return hashlib.sha256(open(AHK, "rb").read().replace(b"\r\n", b"\n")).hexdigest()


def main():
    cur = digest()
    rec = [l.strip() for l in open(MANIFEST, encoding="utf-8")
           if l.strip() and not l.startswith("#")] if os.path.exists(MANIFEST) else []
    if rec and rec[0] == cur:
        print("DroptopAHK.exe matches DroptopAHK.ahk (as recorded)")
        return 0
    print("::warning file=@Resources/Scripts/DroptopAHK.ahk::DroptopAHK.ahk differs from the version "
          "DroptopAHK.exe was built from. Recompile the .exe with Ahk2Exe, then run "
          ".\\tools\\check-ahk.ps1 -Update")
    return 1 if "--strict" in sys.argv else 0


sys.exit(main())
