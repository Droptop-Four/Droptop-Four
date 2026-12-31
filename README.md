<link rel="stylesheet" href="https://cdnjs.cloudflare.com/ajax/libs/font-awesome/4.7.0/css/font-awesome.min.css">

<!-- PROJECT LOGO -->
<br />
<p align="center">
    <a href="https://droptopfour.com">
        <img src="https://user-images.githubusercontent.com/66331265/229708672-c7d87ba1-5493-4269-8740-0cee867dd1ab.png"
            alt="Logo"  style='height: 100%; width: 100%; object-fit: contain'>
    </a>
</p>

<!-- TITLE -->
<h1 align="center">DROPTOP FOUR</h1>

<!-- DROPTOP SITE -->
<p align="center">
    <a href="https://droptopfour.com"><img
            src="https://img.shields.io/static/v1?label=Droptop+Four&message=Website&color=50AE5C&style=for-the-badge" alt="Droptop Four Website"></a>
</p>

<!-- INTRO -->
<p align="center">
    Droptop Four is the fourth iteration of the popular dropdown app launcher for Windows & Rainmeter. Droptop Four brings new features, plugins, themes, and improved compatibility with Windows 10 and Windows 11.<br><br>
    Droptop allows you to catalog your applications into scrollable groups by taking directory, filename, and icon information directly from any specified folder, allowing easy adding and removing shortcuts, renaming, and icon support through Windows. Easily drag & drop your shortcuts into Droptop's folders to add shortcuts, or rename, delete, or change a shortcut's icon all through the standard Windows interface.<br><br>
    Feature and option-rich settings menu allow you full control over the appearance and functionality of your dropdown menus.<br><br>
</p>

<!-- DROPTOPFOUR DOWNLOAD -->
<p align="center">
    <a href="https://github.com/Droptop-Four/Droptop-Four/releases/latest"><img
            src="https://img.shields.io/static/v1?label=Download&message=Droptop+Four&color=50AE5C&style=for-the-badge" alt="Download Droptop Four"></a>
</p>

<!-- INSTALL -->
<h2 align="center">INSTALL</h2>

<p>
    Download <code>Droptop_Basic_Version.rmskin</code> (new install) or <code>Droptop_Update.rmskin</code> (upgrade an existing install) from the <a href="https://github.com/Droptop-Four/Droptop-Four/releases/latest">latest release</a> and open it with <a href="https://rainmeter.net">Rainmeter</a> (64-bit, 4.5.20 or newer, Windows 10 or newer).<br><br>
    Pre-releases (tags like <code>v4.450.01</code>) publish <code>Droptop_Beta_Update.rmskin</code>.<br><br>
</p>

<!-- REPO LAYOUT -->
<h2 align="center">REPOSITORY</h2>

<p>
    The repository root <b>is</b> the skin, so it can be cloned straight into <code>Documents\Rainmeter\Skins\Droptop</code>, but it's not recommended. Packaging lives next to it and is never shipped:<br><br>
</p>

| Path | What it is |
| --- | --- |
| `@Resources/`, `DropdownBar/`, `Other/` | The skin itself, exactly as installed |
| `.rmskin/` | Variants config (`variants.json`), `RMSKIN.ini` templates, header image, layout, plugin DLLs and their checksums, the list of preinstalled community apps (`bundled-apps.json`) |
| `tools/*.ps1` | Contributor helpers (PowerShell): `dev-setup`, `defaults`, `check-encoding`, `check-plugins`, `check-ahk` |
| `.github/workflows/` | `build.yml` (every push/PR) and `release.yml` (tag `v*`) |
| `.github/scripts/` | Python used only by CI: package builder and validator, release text, pinned-file checks |

<p>
    <br>Releases are built by CI: push a tag like <code>v4.450.00</code> for the Basic and Update packages, or <code>v4.450.01</code> (last part above 00) for a pre-release with the Beta package. The release text lists the titles of the pull requests merged since the previous release, so write them for users. See <a href="CONTRIBUTING.md">CONTRIBUTING.md</a> for the local setup and the full workflow.<br><br>
</p>

<!-- DROPTOPFOUR DISCORD -->
<p><h2 align="center">Join the Community Now!!</h2></p>

<!-- DISCORD BANNER -->
<p align="center">
  <a href="https://discord.gg/aGQ6uE4Fgp" target="_blank">
    <img src="https://discordapp.com/api/guilds/800124057923485728/widget.png?style=banner3" alt="Discord Community Invite"/>
  </a>
</p>

<!-- DROPTOPFOUR CONTACTS -->
<p><h2 align="center">Contacts</h2></p>

<!-- CONTACTS -->
<p align="center">
    <a href="https://www.deviantart.com/cariboudjan/art/droptop-four-762812007">
      <img src="https://img.shields.io/badge/DeviantArt-05CC47?style=for-the-badge&logo=deviantart&logoColor=white" alt="deviantArt"></a>
    <a href="https://github.com/Droptop-Four">
      <img src="https://img.shields.io/badge/GitHub-100000?style=for-the-badge&logo=github&logoColor=white" alt="Github"></a>
    <a href="https://cariboudjan.gumroad.com/l/droptop">
      <img src="https://img.shields.io/badge/Gumroad-36A9AE?style=for-the-badge&logo=gumroad&logoColor=white" alt="Gumroad"></a>
    <a href="https://discord.gg/aGQ6uE4Fgp">
      <img src="https://img.shields.io/badge/Discord-5865F2?style=for-the-badge&logo=discord&logoColor=white" alt="Discord"></a>
</p>
