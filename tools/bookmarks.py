#!/usr/bin/env python3
r"""Default bookmarks: one manifest drives the .url files and the icon mapping.

    python tools/bookmarks.py check                 # tree == manifest, byte for byte
    python tools/bookmarks.py generate [--out DIR] [--prune]
    python tools/bookmarks.py export                # rebuild the manifest from the tree

The manifest is @Resources/Scripts/Powershell/bookmarks.json. IconsColor1.ps1 reads it too, so it ships with
the skin. Each entry is {folder, name, url} plus, only when needed:
  icon    the .ico in Icons\Presets\Color when it is not '<name>.ico'
  layout  how the file is written, when it is not 'icon': icon-first, icon-shell or shell (no icon)
"""
import argparse
import json
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
MANIFEST = os.path.join(ROOT, "@Resources", "Scripts", "Powershell", "bookmarks.json")
TREE = os.path.join(ROOT, "@Resources", "OriginalFolders", "Bookmarks")
ICONS = os.path.join(ROOT, "@Resources", "Icons", "Presets", "Color")

ICON_PREFIX = "%USERPROFILE%\\Documents\\Rainmeter\\Skins\\Droptop\\@Resources\\Icons\\Presets\\Color\\"
PROPS = "[{000214A0-0000-0000-C000-000000000046}]\nProp3=19,11\n"
LAYOUTS = ("icon", "icon-first", "icon-shell", "shell")
KEYS = ("folder", "name", "url", "icon", "layout")
BAD_NAME_CHARS = set('<>:"/\\|?*')

COMMENT = [
    "Default bookmarks: the source of @Resources/OriginalFolders/Bookmarks/*.url and of the icon",
    "list in IconsColor1.ps1 (next to this file). Edit here, then run",
    "'python tools/bookmarks.py generate --prune'; CI runs 'python tools/bookmarks.py check'.",
    "icon defaults to '<name>.ico' (Icons/Presets/Color); layout defaults to 'icon';",
    "'shell' entries have no icon. See tools/bookmarks.py for the layouts.",
]


class ManifestError(ValueError):
    pass


def layout_of(b):
    return b.get("layout", "icon")


def icon_of(b):
    """The .ico of an entry, or None for 'shell' entries (no icon)."""
    if layout_of(b) == "shell":
        return None
    return b.get("icon", b["name"] + ".ico")


def rel_path(b):
    return (b["folder"] + "/" if b["folder"] else "") + b["name"] + ".url"


def render(b, icon_prefix=ICON_PREFIX):
    """The exact bytes of one .url file."""
    url = "URL=" + b["url"] + "\n"
    layout = layout_of(b)
    if layout == "shell":
        text = PROPS + "[InternetShortcut]\nIDList=\n" + url
    else:
        icon_file = "IconFile=" + icon_prefix + icon_of(b) + "\n"
        if layout == "icon-first":
            text = "[InternetShortcut]\n" + url + icon_file + "IconIndex=0\n"
        else:
            text = "[InternetShortcut]\n" + url + "IconIndex=0\n" + icon_file
            if layout == "icon-shell":
                text += "IDList=\nHotKey=0\n" + PROPS
    return text.encode("ascii")


def validate(data):
    if not isinstance(data, dict) or not isinstance(data.get("bookmarks"), list):
        raise ManifestError("manifest must be an object with a 'bookmarks' list")
    seen = {}
    for i, b in enumerate(data["bookmarks"]):
        where = f"bookmarks[{i}]"
        if not isinstance(b, dict):
            raise ManifestError(f"{where}: not an object")
        unknown = set(b) - set(KEYS)
        if unknown:
            raise ManifestError(f"{where}: unknown keys {sorted(unknown)}")
        for k in ("folder", "name", "url"):
            if not isinstance(b.get(k), str):
                raise ManifestError(f"{where}: '{k}' must be a string")
        where = f"{where} ({rel_path(b)})"
        if not b["name"] or set(b["name"]) & BAD_NAME_CHARS or b["name"] != b["name"].strip(" ."):
            raise ManifestError(f"{where}: invalid file name")
        parts = b["folder"].split("/") if b["folder"] else []
        if any(not p or set(p) & BAD_NAME_CHARS or p in (".", "..") for p in parts):
            raise ManifestError(f"{where}: invalid folder")
        if not b["url"] or any(c in b["url"] for c in "\r\n"):
            raise ManifestError(f"{where}: url must be one non-empty line")
        if layout_of(b) not in LAYOUTS:
            raise ManifestError(f"{where}: unknown layout {b['layout']!r} (one of {', '.join(LAYOUTS)})")
        if "layout" in b and b["layout"] == "icon":
            raise ManifestError(f"{where}: 'layout': 'icon' is the default, leave it out")
        if "icon" in b:
            if layout_of(b) == "shell":
                raise ManifestError(f"{where}: 'shell' entries have no icon")
            if not isinstance(b["icon"], str) or not b["icon"].lower().endswith(".ico") or set(b["icon"]) & BAD_NAME_CHARS:
                raise ManifestError(f"{where}: 'icon' must be a file name ending in .ico")
            if b["icon"] == b["name"] + ".ico":
                raise ManifestError(f"{where}: 'icon' equals '<name>.ico', which is implied: leave it out")
        try:
            render(b)
        except UnicodeEncodeError:
            raise ManifestError(f"{where}: only ASCII is supported (the files are written as ASCII)")
        key = rel_path(b).lower()   # Windows paths are case-insensitive
        if key in seen:
            raise ManifestError(f"{where}: duplicate of bookmarks[{seen[key]}]")
        seen[key] = i
    return data


def load(path=MANIFEST):
    with open(path, "rb") as f:
        raw = f.read()
    try:
        data = json.loads(raw.decode("ascii"))
    except (UnicodeDecodeError, json.JSONDecodeError) as e:
        raise ManifestError(f"{path}: {e}")
    return validate(data)


def dump(data):
    """Manifest text: one bookmark per line, fixed key order, ASCII, LF (stable diffs)."""
    comment = ",\n".join("    " + json.dumps(c) for c in data.get("_comment", COMMENT))
    lines = ["{", '  "_comment": [', comment, "  ],", '  "bookmarks": [']
    rows = []
    for b in data["bookmarks"]:
        rows.append("    " + json.dumps({k: b[k] for k in KEYS if k in b}))
    lines.append(",\n".join(rows))
    lines += ["  ]", "}"]
    return ("\n".join(lines) + "\n").encode("ascii")


def expected_files(data, icon_prefix=ICON_PREFIX):
    return {rel_path(b): render(b, icon_prefix) for b in data["bookmarks"]}


def tree_files(tree):
    out = {}
    for dp, dn, fn in os.walk(tree):
        dn.sort()
        for f in sorted(fn):
            full = os.path.join(dp, f)
            with open(full, "rb") as fh:
                out[os.path.relpath(full, tree).replace(os.sep, "/")] = fh.read()
    return out


# --- export -------------------------------------------------------------------------------

def parse_file(rel, data, icon_prefix=ICON_PREFIX):
    """Turn one .url file back into a manifest entry; ManifestError if no layout reproduces it."""
    folder, _, fname = rel.rpartition("/")
    if not fname.lower().endswith(".url"):
        raise ManifestError(f"{rel}: not a .url file")
    name = fname[:-4]
    try:
        text = data.decode("ascii")
    except UnicodeDecodeError:
        raise ManifestError(f"{rel}: not ASCII")
    fields = dict(l.split("=", 1) for l in text.split("\n") if "=" in l)
    if "URL" not in fields:
        raise ManifestError(f"{rel}: no URL= line")
    b = {"folder": folder, "name": name, "url": fields["URL"]}
    icon_file = fields.get("IconFile")
    candidates = []
    if icon_file is None:
        candidates.append(dict(b, layout="shell"))
    elif icon_file.startswith(icon_prefix):
        icon = icon_file[len(icon_prefix):]
        base = dict(b) if icon == name + ".ico" else dict(b, icon=icon)
        candidates += [base, dict(base, layout="icon-first"), dict(base, layout="icon-shell")]
    for c in candidates:
        if render(c, icon_prefix) == data:
            return c
    raise ManifestError(f"{rel}: no layout reproduces this file byte for byte; add one to tools/bookmarks.py")


def sort_key(rel):
    folder, _, fname = rel.rpartition("/")
    return ([p.lower() for p in folder.split("/")] if folder else [], fname.lower())


def export(tree=TREE, icon_prefix=ICON_PREFIX):
    files = tree_files(tree)
    bookmarks = [parse_file(rel, files[rel], icon_prefix) for rel in sorted(files, key=sort_key)]
    return validate({"_comment": COMMENT, "bookmarks": bookmarks})


# --- check / generate ---------------------------------------------------------------------

def missing_icons(data, icons_dir=ICONS):
    """Icons the manifest names that are not in Icons/Presets/Color (case-insensitive, like Windows)."""
    have = {f.lower() for f in os.listdir(icons_dir)} if os.path.isdir(icons_dir) else set()
    return sorted({icon_of(b) for b in data["bookmarks"] if icon_of(b) and icon_of(b).lower() not in have})


def compare(expected, actual):
    """List of problems (empty = identical)."""
    problems = []
    for rel in sorted(set(actual) - set(expected), key=sort_key):
        problems.append(f"not in manifest: {rel}")
    for rel in sorted(set(expected) - set(actual), key=sort_key):
        problems.append(f"missing from tree: {rel}")
    for rel in sorted(set(expected) & set(actual), key=sort_key):
        if expected[rel] != actual[rel]:
            problems.append(f"differs: {rel}: {first_difference(expected[rel], actual[rel])}")
    return problems


def first_difference(want, got):
    wl, gl = want.split(b"\n"), got.split(b"\n")
    for n, (w, g) in enumerate(zip(wl, gl), 1):
        if w != g:
            return f"line {n}: expected {w[:80]!r}, found {g[:80]!r}"
    return f"expected {len(wl)} lines ({len(want)} bytes), found {len(gl)} lines ({len(got)} bytes)"


def generate(data, out, prune=False, icon_prefix=ICON_PREFIX):
    """Write the .url files into `out`; returns (written, extra files left or pruned)."""
    exp = expected_files(data, icon_prefix)
    written = 0
    for rel, content in exp.items():
        path = os.path.join(out, *rel.split("/"))
        os.makedirs(os.path.dirname(path), exist_ok=True)
        old = None
        if os.path.exists(path):
            with open(path, "rb") as f:
                old = f.read()
        if old != content:
            with open(path, "wb") as f:
                f.write(content)
            written += 1
    extra = sorted(set(tree_files(out)) - set(exp), key=sort_key) if os.path.isdir(out) else []
    if prune:
        for rel in extra:
            os.remove(os.path.join(out, *rel.split("/")))
        for dp, dn, fn in sorted(os.walk(out), key=lambda w: -len(w[0])):
            if dp != out and not os.listdir(dp):
                os.rmdir(dp)
    return written, extra


def main(argv=None):
    ap = argparse.ArgumentParser(description=__doc__.split("\n")[0])
    ap.add_argument("--manifest", default=MANIFEST)
    sub = ap.add_subparsers(dest="cmd", required=True)
    p = sub.add_parser("check", help="compare the tree with the manifest byte for byte (exit 1 on drift)")
    p.add_argument("--tree", default=TREE)
    p.add_argument("--icons", default=ICONS, help="folder the icons must exist in")
    p.add_argument("--max", type=int, default=20, help="problems to print (default 20)")
    p = sub.add_parser("generate", help="write the .url files")
    p.add_argument("--out", default=TREE)
    p.add_argument("--prune", action="store_true", help="delete files in --out that are not in the manifest")
    p = sub.add_parser("export", help="rebuild the manifest from the tree")
    p.add_argument("--tree", default=TREE)
    p.add_argument("--stdout", action="store_true")
    args = ap.parse_args(argv)

    try:
        if args.cmd == "export":
            data = export(args.tree)
            text = dump(data)
            if args.stdout:
                sys.stdout.write(text.decode("ascii"))
            else:
                with open(args.manifest, "wb") as f:
                    f.write(text)
                print(f"wrote {args.manifest} ({len(data['bookmarks'])} bookmarks)")
            return 0
        data = load(args.manifest)
        if args.cmd == "generate":
            written, extra = generate(data, args.out, args.prune)
            print(f"{len(data['bookmarks'])} bookmarks, {written} file(s) written to {args.out}")
            if extra:
                verb = "deleted" if args.prune else "not in the manifest (use --prune to delete)"
                print(f"{len(extra)} file(s) {verb}: " + ", ".join(extra[:10]))
            return 0
        problems = compare(expected_files(data), tree_files(args.tree))
        problems += [f"icon not in {os.path.relpath(args.icons, ROOT)}: {i}" for i in missing_icons(data, args.icons)]
        if not problems:
            print(f"bookmarks: {len(data['bookmarks'])} .url files match {os.path.relpath(args.manifest, ROOT)}")
            return 0
        print(f"bookmarks: {len(problems)} problem(s):", file=sys.stderr)
        for line in problems[:args.max]:
            print("  " + line, file=sys.stderr)
        if len(problems) > args.max:
            print(f"  ... {len(problems) - args.max} more (--max)", file=sys.stderr)
        print("fix: edit the manifest, then 'python tools/bookmarks.py generate --prune'", file=sys.stderr)
        return 1
    except ManifestError as e:
        print(f"error: {e}", file=sys.stderr)
        return 2


if __name__ == "__main__":
    sys.exit(main())
