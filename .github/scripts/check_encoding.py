#!/usr/bin/env python3
r"""Check that skin files are UTF-16LE with a BOM and CRLF, and that PowerShell scripts are plain ASCII.

Git accepts an ASCII or UTF-8 file under the UTF-16 rule of .gitattributes and stores it as garbage. Read as
UTF-16, such a file has no ASCII character. Windows PowerShell 5.1 misreads non-ASCII scripts without a BOM.

Fix files with .\tools\check-encoding.ps1 -Fix
"""
import subprocess
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]
ENCODING = "UTF-16LE-BOM"


def git_z(*args: str, data: bytes | None = None) -> list[str]:
    out = subprocess.run(["git", *args], cwd=ROOT, input=data, capture_output=True, check=True).stdout
    return out.decode("utf-8", "surrogateescape").split("\0")


def covered() -> list[str]:
    files = [f for f in git_z("ls-files", "-z") if f]
    out = git_z("check-attr", "-z", "--stdin", "working-tree-encoding", data="\0".join(files).encode("utf-8", "surrogateescape") + b"\0")
    return [out[i] for i in range(0, len(out) - 2, 3) if out[i + 2] == ENCODING]


def problem(raw: bytes) -> str | None:
    if raw[:2] != b"\xff\xfe":
        return "no UTF-16LE BOM"
    body = raw[2:]
    if len(body) % 2:
        return "odd number of bytes"
    try:
        text = body.decode("utf-16-le")
    except UnicodeDecodeError:
        return "not valid UTF-16LE"
    crlf = text.count("\r\n")
    if text.count("\n") != crlf or text.count("\r") != crlf:
        return "line endings are not all CRLF"
    if text and not any(ord(c) < 0x80 for c in text):
        return "no ASCII character at all: saved as ASCII/UTF-8, not UTF-16?"
    return None


def non_ascii_scripts() -> tuple[int, list[str]]:
    """Number of PowerShell scripts, and `file:line` of the first non-ASCII character in each bad one."""
    scripts = [f for f in git_z("ls-files", "-z", "*.ps1") if f and (ROOT / f).is_file()]
    bad = []
    for f in scripts:
        for number, line in enumerate((ROOT / f).read_bytes().split(b"\n"), 1):
            if not line.isascii():
                bad.append(f"{f}:{number}")
                break
    return len(scripts), bad


def main() -> int:
    files = covered()
    bad = []
    for f in files:
        path = ROOT / f
        if not path.is_file():
            continue
        why = problem(path.read_bytes())
        if why:
            bad.append(f"{f}: {why}")
    if bad:
        print("error: files not stored as UTF-16LE + BOM + CRLF, run .\\tools\\check-encoding.ps1 -Fix:", file=sys.stderr)
        for b in bad:
            print("  " + b, file=sys.stderr)
    scripts, bad_scripts = non_ascii_scripts()
    if bad_scripts:
        print("error: PowerShell scripts must be plain ASCII, replace the characters in:", file=sys.stderr)
        for b in bad_scripts:
            print("  " + b, file=sys.stderr)
    if bad or bad_scripts:
        return 1
    print(f"{len(files)} UTF-16 files OK, {scripts} PowerShell scripts OK")
    return 0


if __name__ == "__main__":
    sys.exit(main())
