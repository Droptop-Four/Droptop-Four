#!/usr/bin/env python3
"""Community apps that come preinstalled with Droptop, taken from their published packages.

.rmskin/bundled-apps.json lists the apps. Nothing of them is kept in git: every build asks the
Droptop API for the current version and download link of each app, downloads the package and puts
the app in @Resources/OriginalApps/Apps of the .rmskin.

    python3 .github/scripts/bundled_apps.py check   # the list is valid (no network)
    python3 .github/scripts/bundled_apps.py list    # version and size of each app now
    python3 .github/scripts/bundled_apps.py fetch   # put the apps in this clone, for testing in
                                                    # Rainmeter; git ignores them

The list has one app for each of the first slots, in slot order (5 of the 10: slots 6 to 10 are
Supporter only and start empty). To change an app, replace its name (Name-Author, with _ for
spaces); to move it to another slot, move its line. The build writes the slots into the
UserSettings.inc of the .rmskin, whatever the committed file says; the slots after the last app get
EMPTY_SLOT.
"""
import argparse
import difflib
import hashlib
import io
import json
import os
import re
import shutil
import subprocess
import sys
import time
import urllib.error
import urllib.parse
import urllib.request
import zipfile

ROOT = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
CONFIG = ".rmskin/bundled-apps.json"
APPS_REL = "@Resources/OriginalApps/Apps"
SETTINGS_REL = "@Resources/GlobalVar/UserSettings.inc"
PACKAGE_APPS = "Skins/Droptop Community Apps/Apps/"
USER_AGENT = "Mozilla/5.0 (Windows NT 10.0; Win64; x64) AppleWebKit/537.36 (KHTML, like Gecko) Chrome/120.0 Safari/537.36"
SLOTS = 10
# CustomAppID of a slot without an app: the Droptop stand-in app (placeholder button images, empty includes), as
# CustomAppActiveID<n>1 in Control.inc. Not empty: an empty IfMatch pattern in the skin would match every app.
EMPTY_SLOT = "..\\..\\Droptop\\@Resources\\HiddenAppSlot"
# Files with the slot number of the app (CustomAppPosition).
POSITION_FILES = ("Config/MainConfig.inc", "Folder/Config/FolderConfig.inc",
                  "Settings/Config/MainConfig.inc", "Settings/Folder/Config/FolderConfig.inc")
# The author's own tools and leftovers, and 32-bit plugins (Droptop is 64-bit only).
SKIP = re.compile(r"(^|/)(AutoCompile\.ps1|[^/]*\.old|\.git/.*|Plugins/32bit/.*)$", re.I)
VERSION = re.compile(r"\d\d\.\d{4}")


class BundleError(Exception):
    pass


def load_config(root=ROOT):
    with open(os.path.join(root, CONFIG), encoding="utf-8") as f:
        cfg = json.load(f)
    apps = cfg["apps"]
    for a in apps:
        if not isinstance(a, str) or not re.fullmatch(r"[^\\/:*?\"<>|\s]+-[^\\/:*?\"<>|\s]+", a):
            raise BundleError(f"{CONFIG}: {a!r} is not an app folder name (Name-Author, with _ for spaces)")
    twice = sorted({a for a in apps if apps.count(a) > 1})
    if twice:
        raise BundleError(f"{CONFIG}: listed twice: {', '.join(twice)}")
    if not 0 < len(apps) <= SLOTS:
        raise BundleError(f"{CONFIG}: {len(apps)} apps for {SLOTS} slots")
    return cfg


def download(url, attempts=3):
    req = urllib.request.Request(url, headers={"User-Agent": USER_AGENT})
    for n in range(attempts):
        try:
            with urllib.request.urlopen(req, timeout=120) as r:
                return r.read()
        except (urllib.error.URLError, TimeoutError, ConnectionError) as e:
            if n == attempts - 1:
                raise BundleError(f"can't download {url}: {e}")
            time.sleep(3 * (n + 1))


def decode(raw):
    if raw[:2] == b"\xff\xfe":
        return raw[2:].decode("utf-16-le"), "utf-16-le"
    return raw.decode("utf-8-sig"), "utf-8"


def encode(text, enc):
    return (b"\xff\xfe" if enc == "utf-16-le" else b"") + text.encode(enc)


def get_key(raw, key):
    m = re.search(rf"(?m)^{re.escape(key)}=([^\r\n]*)", decode(raw)[0])
    return m.group(1).strip() if m else None


def set_key(raw, key, value, label, repeated=False):
    """Change the only `key=` line of a file (or all of them) and keep its encoding and line endings."""
    text, enc = decode(raw)
    text, n = re.subn(rf"(?m)^{re.escape(key)}=[^\r\n]*", lambda _: f"{key}={value}", text)
    if n != 1 and not (repeated and n):
        raise BundleError(f"expected exactly one '{key}=' line in {label}, found {n}")
    return encode(text, enc)


def unpack(raw, folder, plugins):
    """Files and empty folders of the app, relative to its own folder."""
    if raw[-7:] != b"RMSKIN\x00":
        raise BundleError(f"{folder}: the download is not an .rmskin package")
    z = zipfile.ZipFile(io.BytesIO(raw[:-16]))
    if z.testzip():
        raise BundleError(f"{folder}: the package is damaged")
    prefix = f"{PACKAGE_APPS}{folder}/"
    files, dirs = {}, set()
    for info in z.infolist():
        name = info.filename.replace("\\", "/")
        if ":" in name or name.startswith("/") or ".." in name.split("/"):
            raise BundleError(f"{folder}: unsafe path in the package: {name}")
        if name.startswith("Plugins/") and name.lower().endswith(".dll"):
            dll = name.rsplit("/", 1)[1].lower()
            if dll not in plugins:
                raise BundleError(f"{folder} needs the plugin {dll}, which Droptop doesn't ship")
        if not name.startswith(prefix) or SKIP.search(name):
            continue
        rel = name[len(prefix):]
        if rel.endswith("/"):
            dirs.add(rel)
        elif rel:
            files[rel] = z.read(info)
    if "CustomApp.ini" not in files:
        raise BundleError(f"{folder}: the package has no {prefix}CustomApp.ini")
    dirs = {d for d in dirs if not any(f.startswith(d) for f in files)}
    return files, dirs


def prepare(files, folder, slot, api_version):
    """What the installer does for a downloaded app: default settings and slot number."""
    data = files.get("Variables/VariablesData.inc")
    default = files.get("Variables/VariablesDefault.inc")
    if default is None:
        raise BundleError(f"{folder}: VariablesDefault.inc is missing in the package")
    files["Variables/Variables.inc"] = default
    for rel in POSITION_FILES:
        if rel in files and get_key(files[rel], "CustomAppPosition") is not None:
            # Uptimer has the line twice
            files[rel] = set_key(files[rel], "CustomAppPosition", slot, f"{folder}/{rel}", repeated=True)
    # Older apps have no VariablesData.inc.
    version = (data and get_key(data, "MyAppVersion")) or api_version
    if version != api_version:
        print(f"warning: {folder}: the package says {version}, the API {api_version}")
    return version


def fetch(root=ROOT, get=download):
    """Download every listed app. Returns [{folder, slot, version, webview, url, sha256, size, files, dirs}]."""
    cfg = load_config(root)
    try:
        catalog = {f"{a['name']}-{a['author']}".replace(" ", "_"): a for a in json.loads(get(cfg["api"]))}
    except (ValueError, KeyError, TypeError) as e:
        raise BundleError(f"unexpected answer from {cfg['api']}: {e!r}")
    plugins = {f.lower() for _, _, fs in os.walk(os.path.join(root, ".rmskin/common/Plugins")) for f in fs}
    out = []
    for slot, folder in enumerate(cfg["apps"], 1):
        entry = catalog.get(folder)
        if not entry:
            near = difflib.get_close_matches(folder, catalog, 1)
            raise BundleError(f"{folder} is not in the API" + (f", did you mean {near[0]}?" if near else ""))
        url, api_version = entry["direct_download_link"], entry["version"]
        if not url.startswith(cfg["packages"]):
            raise BundleError(f"{folder}: unexpected download address {url}")
        if not VERSION.fullmatch(api_version):
            raise BundleError(f"{folder}: unexpected version '{api_version}' in the API")
        raw = get(url)
        files, dirs = unpack(raw, folder, plugins)
        version = prepare(files, folder, slot, api_version)
        webview = get_key(files["Variables/VariablesDefault.inc"], "MyAppIsWebView") or "0"
        out.append({"folder": folder, "slot": slot, "version": version, "webview": webview, "url": url,
                    "sha256": hashlib.sha256(raw).hexdigest(), "size": len(raw), "files": files, "dirs": dirs})
    return out


def stamp_settings(raw, apps):
    """Put the apps in their slots, with their versions: CheckUpdate.ini offers an app update when the
    version in the API is higher than CustomAppInstallDate<slot>."""
    for a in apps:
        n = a["slot"]
        for key, value in ((f"CustomAppID{n}", a["folder"]), (f"CustomAppIsWebView{n}", a["webview"]),
                           (f"CustomAppInstallDate{n}", a["version"])):
            raw = set_key(raw, key, value, SETTINGS_REL)
        if get_key(raw, a["folder"]) is None:   # <app folder>=<slot>, missing for a new app
            first = f"CustomAppID1={get_key(raw, 'CustomAppID1')}"
            text, enc = decode(raw)
            raw = encode(text.replace(first, f"{a['folder']}={n}\r\n{first}", 1), enc)
        else:
            raw = set_key(raw, a["folder"], n, SETTINGS_REL)
    for n in range(len(apps) + 1, SLOTS + 1):
        raw = set_key(raw, f"CustomAppID{n}", EMPTY_SLOT, SETTINGS_REL)
    return raw


def committed_apps(root=ROOT):
    names = subprocess.run(["git", "-C", root, "ls-files", "-z", "--", APPS_REL], capture_output=True, check=True)
    return {n.split("/")[3] for n in names.stdout.decode("utf-8").split("\0") if n.count("/") > 3}


def check(root=ROOT):
    apps = load_config(root)["apps"]
    committed = sorted(committed_apps(root))
    for f in committed:
        print(f"error: {f} is committed in {APPS_REL}; community apps ship from their package")
    print(f"{len(apps)} preinstalled apps, {len(committed)} problems")
    return not committed


def install(apps, root=ROOT):
    """Write the apps into this clone, where git ignores them."""
    for app in apps:
        base = os.path.join(root, *APPS_REL.split("/"), app["folder"])
        shutil.rmtree(base, ignore_errors=True)
        for d in app["dirs"]:
            os.makedirs(os.path.join(base, *d.split("/")), exist_ok=True)
        for rel, data in app["files"].items():
            path = os.path.join(base, *rel.split("/"))
            os.makedirs(os.path.dirname(path), exist_ok=True)
            with open(path, "wb") as f:
                f.write(data)


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("cmd", choices=["check", "list", "fetch"])
    cmd = ap.parse_args().cmd
    try:
        if cmd == "check":
            sys.exit(0 if check() else 1)
        apps = fetch()
        for a in apps:
            print(f"{a['folder']:32} {a['version']}  slot {a['slot']:>2}  {a['size'] / 1024:6.0f} KB  {len(a['files'])} files")
        if cmd == "fetch":
            install(apps)
            print(f"written to {APPS_REL}")
    except BundleError as e:
        sys.exit(f"error: {e}")


if __name__ == "__main__":
    main()
