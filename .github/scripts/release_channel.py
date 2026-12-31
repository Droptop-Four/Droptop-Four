#!/usr/bin/env python3
"""Tell which release channel a tag belongs to.

    release_channel.py v4.450.00         -> stable
    release_channel.py v4.450.03         -> beta (4.XXY.NN with NN above 0)
    release_channel.py v4.450.0-rc.1     -> prerelease
    release_channel.py --check v4.450.1  -> exit 1: Droptop tags need a two-digit NN
    release_channel.py --latest v4.451.00 < published-tags.txt
                                         -> false when a higher version is already published
"""
import re
import sys

DROPTOP_MAJOR = 4


def channel(tag: str) -> str:
    version = tag[1:] if tag.startswith("v") else tag
    core, suffix = re.match(r"([^-+]*)(.*)", version).groups()  # type: ignore[union-attr]
    if "-beta" in suffix:
        return "beta"
    m = re.fullmatch(r"(\d+)\.(\d+)\.(\d+)", core)
    if m and int(m.group(1)) == DROPTOP_MAJOR and int(m.group(3)) != 0:
        return "beta"
    if suffix.startswith("-"):
        return "prerelease"
    return "stable"


def is_prerelease(tag: str) -> bool:
    return channel(tag) != "stable"


def numbers(tag: str) -> "tuple[int, ...] | None":
    m = re.match(r"v?(\d+)\.(\d+)\.(\d+)(?![\d.])", tag)
    return tuple(int(x) for x in m.groups()) if m else None


def format_error(tag: str) -> str:
    """Empty when the tag is fine. The skin's download URL needs the two-digit NN."""
    n = numbers(tag)
    if n is None:
        return f"{tag}: not a version tag"
    if n[0] == DROPTOP_MAJOR and not re.fullmatch(r"v4\.\d{3}\.\d{2}(-.+)?", tag):
        return f"{tag}: Droptop tags are v4.XXY.NN with a two-digit NN, e.g. v4.450.00 or v4.450.01"
    return ""


def may_be_latest(tag: str, published: "list[str]") -> bool:
    if is_prerelease(tag):
        return False
    mine = numbers(tag)
    others = [n for n in map(numbers, published) if n is not None]
    return mine is not None and all(mine >= n for n in others)


if __name__ == "__main__":
    args = sys.argv[1:]
    if len(args) == 2 and args[0] == "--check":
        sys.exit(format_error(args[1]) or 0)
    if len(args) == 2 and args[0] == "--latest":
        print("true" if may_be_latest(args[1], sys.stdin.read().split()) else "false")
        sys.exit()
    if len(args) != 1 or args[0].startswith("-"):
        sys.exit("usage: release_channel.py [--check | --latest] <tag>")
    print(channel(args[0]))
