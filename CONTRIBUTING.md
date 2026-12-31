# Contributing

The repository root is the Droptop skin. You work on a clone of it inside Rainmeter's `Skins` folder and send changes as a pull request to `main`. GitHub runs the checks and builds `Droptop_Basic_Version.rmskin` and `Droptop_Update.rmskin` for every pull request. Maintainers publish releases: a tag `v4.XXY.NN` starts the release workflow (`NN` is `00` for a stable release such as `v4.450.00`, higher for a beta such as `v4.450.01`).

More detail and explanations: <https://docs.droptopfour.com/contribute/code/>

## What do you want to change?

| I want to change | Files | Run |
| --- | --- | --- |
| A default, or add a setting | the settings `.inc` + `.rmskin/defaults.json` | `.\tools\defaults.ps1 check` |
| A plugin | `.rmskin/common/Plugins/64bit/` | `.\tools\check-plugins.ps1 -Update` |
| Built-in theme 1 to 4 | `@Resources/Themes/` | `python .github/scripts/check_themes.py` |
| Preinstalled community apps | `.rmskin/bundled-apps.json` | `python .github/scripts/bundled_apps.py list` |
| A new or re-saved `.ini`, `.inc`, `.lua` | the file | `.\tools\check-encoding.ps1 -Fix` |
| A PNG or ICO | the image | `python tools/optimize_images.py fix <file>` |
| `DroptopAHK.ahk` | `@Resources/Scripts/` | `.\tools\check-ahk.ps1 -Update` |
| Default bookmarks | `@Resources/Scripts/Powershell/bookmarks.json` | `python tools/bookmarks.py generate --prune` |
| English menu text | `@Resources/GlobalVar/Languages/en-US.inc` | `python .github/scripts/check_languages.py` |

Not here: your own community app or theme (publish it, no pull request needed: [apps](https://docs.droptopfour.com/community-apps/introduction/), [themes](https://docs.droptopfour.com/community-themes/introduction/)), translations ([Crowdin](https://docs.droptopfour.com/contribute/translate/)) and themes 5 to 22 (they come from the Supporter package).

## Set up (once)

You need Rainmeter 4.5.20+, Git, a GitHub account and, for some tools, Python 3.9+. The `.ps1` tools run in Windows PowerShell 5.1 or `pwsh` (if scripts are disabled: `powershell -ExecutionPolicy Bypass -File .\tools\<script>.ps1`).

1. Fork <https://github.com/Droptop-Four/Droptop-Four> on GitHub.
2. Quit Rainmeter and move an installed `Documents\Rainmeter\Skins\Droptop` out of `Skins`. The folder must be empty before you clone.
3. Clone your fork into it and set up:

```powershell
git clone https://github.com/<you>/Droptop-Four.git "$env:USERPROFILE\Documents\Rainmeter\Skins\Droptop"
cd "$env:USERPROFILE\Documents\Rainmeter\Skins\Droptop"
git remote add upstream https://github.com/Droptop-Four/Droptop-Four.git
.\tools\dev-setup.ps1
```

`dev-setup.ps1` hides the settings files that Droptop rewrites while you use it (the `VariableFiles` of `.rmskin/update.RMSKIN.ini`), so git ignores your test settings, and turns on the pre-commit hook in `tools/hooks` (refuses PNG/ICO files that can be shrunk losslessly). `-List` shows the hidden files, `-Undo` shows them again and turns the hook off.

The first start of Droptop from a new folder runs the setup wizard. It copies the starting folders and apps over `Droptop Folders` and `Droptop Community Apps` in `Documents\Rainmeter\Skins` (`/MIR`): back those up first.

**Never install an `.rmskin` over this folder.** The installer replaces it and removes `.git`.

If git refuses to switch branch or pull because a hidden file would be overwritten: `.\tools\dev-setup.ps1 -Undo`, `git restore <file>` for each file in `git status`, switch, then `.\tools\dev-setup.ps1` again.

## Make a change

```powershell
git fetch upstream
git switch -c fix/short-name upstream/main
# edit, refresh in Rainmeter, run the checks for your change (table above)
.\tools\check-encoding.ps1
git status
git add <the files you changed>
git commit -m "fix(scope): what changed"
git push -u origin fix/short-name
```

Then open the pull request: on your fork's GitHub page click **Compare & pull request** (base `Droptop-Four/Droptop-Four`, `main`), or:

```powershell
gh pr create --repo Droptop-Four/Droptop-Four --base main --head <you>:fix/short-name --title "fix(scope): what changed" --body "What, why, how you tested it."
```

Each check below also runs on GitHub (a red step names the fix):

| CI check | Run it yourself |
| --- | --- |
| Settings hold the defaults | `.\tools\defaults.ps1 check` |
| Skin files are UTF-16 | `.\tools\check-encoding.ps1` |
| Language files only override `en-US.inc` | `python .github/scripts/check_languages.py` |
| Themes only override `ThemeBase.inc` | `python .github/scripts/check_themes.py` |
| Plugin DLLs match the list | `.\tools\check-plugins.ps1` |
| Bookmarks match their list | `python tools/bookmarks.py check` |
| Changed images are optimized | `python tools/optimize_images.py check --changed-since upstream/main` |
| `DroptopAHK.exe` matches the `.ahk` (warning only) | `.\tools\check-ahk.ps1` |
| Preinstalled apps list is valid | `python .github/scripts/bundled_apps.py check` |

### Pull request title

`type(scope): what changed`. The release text is built from the titles of the merged pull requests:

| Title | Release notes |
| --- | --- |
| `feat(themes): add a preview for theme 3` | New: **Themes:** add a preview for theme 3 |
| `fix(settings-menu): keep the language list open` | Fixed: **Settings menu:** keep the language list open |
| `perf(images): shrink the folder icons` | Faster and smaller |
| `feat(bar)!: remove the old size scale` | Breaking changes (any type with `!`) |
| `docs: ...`, `ci:`, `chore:`, `refactor:`, `test:`, `build:`, `style:`, `revert:` | left out |
| `Add dark theme` (no type) | Other changes, as written |

### Test the packages

Open the pull request, **Checks**, the **Build** run, **Artifacts**: `droptop-rmskin-<hash>` holds both `.rmskin` files (kept 14 days, GitHub login needed, version `0.0.0-<hash>`). Don't open them in the Rainmeter that runs your clone. The Basic package's setup wizard overwrites `Droptop Folders` and `Droptop Community Apps` in `Documents\Rainmeter\Skins`, even from a portable Rainmeter: use a virtual machine or Windows Sandbox.

## Set a default or add a setting

A default lives in two places that must agree: the settings file (`@Resources/GlobalVar/UserSettings.inc`, `FolderSettings.inc`, `TopBarPos.inc`, `Control.inc`, `@Resources/Themes/1Settings.inc` to `4Settings.inc`, a few `.ini` files) and `.rmskin/defaults.json`. The settings files from `dev-setup.ps1` are hidden from git, so show them first:

```powershell
git switch -c feat/default-bar-size upstream/main
.\tools\dev-setup.ps1 -Undo
git status --short                        # lists the files Droptop changed while you tested
git restore "@Resources/GlobalVar/UserSettings.inc"   # for each one: drops your test values
# edit the value in the settings file AND in .rmskin/defaults.json (same key, same value)
.\tools\defaults.ps1 check                # 503 defaults, 0 differ, 0 files missing
git add "@Resources/GlobalVar/UserSettings.inc" .rmskin/defaults.json
git commit -m "feat(settings): set the default bar size to 6"
.\tools\dev-setup.ps1
```

- `defaults.ps1 check` reads the files in your folder, not the commit: after testing it lists your test values (`DIFF <file> [Variables] <key>: committed='x' default='y'`). `apply` writes the defaults back into your files and can strip trailing spaces in `Control.inc` (`git restore` it if you didn't change it).
- A new setting: add the line to the settings file and the key with its default to `defaults.json`. The check passes without the `defaults.json` entry, but `check`/`apply` only cover listed keys.
- Someone who updates keeps the value they have; only new installs get the new default.

## Add or update a plugin

Copy the 64-bit DLL into `.rmskin/common/Plugins/64bit/` (Droptop is 64-bit only), then:

```powershell
.\tools\check-plugins.ps1            # error: not in manifest / changed / missing
.\tools\check-plugins.ps1 -Update    # rewrites .rmskin/plugins.sha256
```

Commit the DLL and `.rmskin/plugins.sha256`. Nothing else lists plugins: the build packs the whole `.rmskin/common` folder. Say in the pull request where the DLL comes from. A preinstalled app can only use plugins that are in this folder.

## Change a built-in theme

Only themes 1 to 4 are in this repository; 5 to 22 come from the Supporter package. A theme you made in the Theme Builder is a community theme and needs no pull request here ([share it](https://docs.droptopfour.com/community-themes/compile-and-share-the-theme/)). All 22 theme numbers are taken, so a new built-in theme needs a maintainer first: open an issue.

For theme `N`:

- `@Resources/Themes/N.inc`: design values that differ from `ThemeBase.inc` (shared by themes 1 to 22: ask before changing it).
- `@Resources/Themes/NSettings.inc`: saved options, written by Droptop and hidden by `dev-setup.ps1` (four of its keys are in `defaults.json`; see above).
- `@Resources/Images/ThemePreviews/N.png` and `@Resources/Images/Setup/ThemeImageN.png`: the previews.
- `ThemeNameN` in `en-US.inc`: the name.

`python .github/scripts/check_themes.py` fails on a key twice in a theme file (`FAIL 1.inc: duplicate key <key>`), a value equal to `ThemeBase.inc` (`FAIL 1.inc: 1 values equal ThemeBase.inc (drop them): <key>`), and an `@IncludeThemeDesign` line without an `@IncludeThemeDesignBase` line before it. Delete what it names.

## Change the preinstalled community apps

`.rmskin/bundled-apps.json` lists 5 apps (`Name-Author`, `_` for spaces) in slot order; slots 6 to 10 are Supporter only and start empty. Replace a name to change an app, move a line to change its slot. Don't edit the slots in `UserSettings.inc`: the build writes them into the package.

```bash
python .github/scripts/bundled_apps.py check    # list is valid (no internet; what CI runs)
python .github/scripts/bundled_apps.py list     # asks the API: finds a wrong name
python .github/scripts/bundled_apps.py fetch    # downloads the apps into your clone (git ignores them)
```

Apps are not in git: every build downloads the published package of each app and adds it to the Basic `.rmskin`. The Update and Beta packages ship without them, because only the setup wizard installs them. The build stops if an app can't be downloaded; `bundled-apps.json` in the release lists the versions. The app itself is published through the [community apps flow](https://docs.droptopfour.com/community-apps/compile-and-share-the-app/), not in this repository. Run `fetch` before you test the setup wizard from a clone. It does not change `UserSettings.inc`: to see a changed list, install a built package.

## Other files

- **`.ini`, `.inc`, `.lua` are UTF-16 LE with BOM and CRLF**, as Rainmeter writes them. `.gitattributes` stores them as UTF-8 in git, so diffs and blame are readable, and checks out the UTF-16 bytes. Git does not reject a file saved as ASCII or UTF-8 under that rule, it stores garbage. For a new file: `git add <file>`, `.\tools\check-encoding.ps1 -Fix`, then `git add <file>` again (the check only sees files git knows, and the first `add` stored the old bytes). Not covered: `*RMSKIN.ini`; every other file is stored byte for byte (`* -text`). `.ps1` files must be plain ASCII.
- **Images:** `python tools/optimize_images.py check|fix|report <files>`. Lossless; `fix` also updates `tools/image-optimized.json`: commit it.
- **`DroptopAHK.ahk`:** compile it with Ahk2Exe into `DroptopAHK.exe`, run `.\tools\check-ahk.ps1 -Update`, commit the `.ahk`, the `.exe` and `.rmskin/ahk.sha256`. A pull request only gets a warning; the release build fails on a mismatch.
- **Default bookmarks:** edit `@Resources/Scripts/Powershell/bookmarks.json` (`folder`, `name`, `url`; optional `icon`, `"layout": "shell"` for no icon; icons are in `@Resources/Icons/Presets/Color`), run `python tools/bookmarks.py generate --prune`, then `check`. Commit the list and the `.url` files.
- **Text:** add or change strings only in `@Resources/GlobalVar/Languages/en-US.inc`. Translations come from [Crowdin](https://docs.droptopfour.com/contribute/translate/); the check refuses a key that is not in `en-US.inc`, a key twice, or a line equal to English.
- **Update is Basic without the preinstalled apps**, plus two lines patched by the build: `Page=0` to `100` in `Other/Startup/Start.ini` and `DroptopIsUpdate=0` to `1` in `@Resources/GlobalVar/Control.inc`. Commit the *Basic* values.
- **`.rmskin/`** holds the `RMSKIN.ini` templates (`@VERSION@` is filled in by the build), the header image, the package layout (`variants.json`) and the plugin DLLs shipped in the package.

## Build a package locally (optional)

GitHub does this for you. Locally you need Python 3.9+ and an internet connection, no Rainmeter:

```bash
python .github/scripts/build_rmskin.py all --version 0.0.0-test --out dist
python .github/scripts/check_rmskin.py dist/Droptop_Update.rmskin
```

The build packs the files in your folder as they are, including your test settings, and downloads the preinstalled apps. For a clean package use the one from the pull request.
