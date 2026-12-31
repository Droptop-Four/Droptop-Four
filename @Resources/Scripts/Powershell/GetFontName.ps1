<#
.SYNOPSIS
    Sets the font picked by the user as the font of the current theme.

.DESCRIPTION
    Copies the font to the Fonts folders of Droptop and Droptop Community Apps and to the themes
    folder of Droptop Folders (which holds only the current font), then writes its name to the theme
    settings and refreshes Droptop. The font is not installed in Windows.

    The file is stored under the font's name, because the font menu uses file names as font names. A
    variable font keeps the name of its weight (Urbanist Thin.ttf). Bold and Italic files replace the
    regular font.

.PARAMETER FilePath
    Folder of the picked font.

.PARAMETER FileName
    File name of the picked font, without extension.

.PARAMETER Extension
    File extension with the dot: .ttf or .otf.

.PARAMETER SkinsPath
    Skins folder.

.PARAMETER ProgramPath
    Path to Rainmeter.exe.

.PARAMETER ThemeNum
    Number of the current theme.

.NOTES
    Called by: DropdownBar/DropdownBar.ini (PSRM.GetFontName)
#>

[CmdletBinding()]
param(
    [Parameter(Position = 0)]
    [string]$FilePath,

    [Parameter(Position = 1)]
    [string]$FileName,

    [Parameter(Position = 2)]
    [string]$Extension,

    [Parameter(Position = 3)]
    [string]$SkinsPath,

    [Parameter(Position = 4)]
    [string]$ProgramPath,

    [Parameter(Position = 5)]
    [string]$ThemeNum
)

$ErrorActionPreference = 'Stop'

# The caller ends both folders with "\.": a bare trailing backslash would escape the closing quote.
$FilePath = [IO.Path]::GetFullPath($FilePath)
$SkinsPath = [IO.Path]::GetFullPath($SkinsPath)

$path = Join-Path $FilePath ($FileName + $Extension)
if (-not (Test-Path -LiteralPath $path -PathType Leaf)) {
    throw "Font file not found: $path"
}

Add-Type -AssemblyName PresentationCore
$glyphTypeface = [System.Windows.Media.GlyphTypeface]::new([Uri]$path)
$fontName = $glyphTypeface.Win32FamilyNames.Values | Select-Object -First 1
if (-not $fontName) {
    throw "No family name in $path"
}

Add-Type -AssemblyName System.Drawing
$collection = New-Object System.Drawing.Text.PrivateFontCollection
try {
    $collection.AddFontFile($path)
    $ownName = $collection.Families | Where-Object { $_.Name -eq $FileName } | Select-Object -First 1
    if ($ownName) { $fontName = $ownName.Name }
}
catch {
    # GDI+ cannot read some OpenType fonts: keep the family name.
}
finally {
    $collection.Dispose()
}
$fontFile = "$fontName$Extension"

$fontDirectories = @(
    (Join-Path $SkinsPath 'Droptop\@Resources\Fonts'),
    (Join-Path $SkinsPath 'Droptop Community Apps\@Resources\Fonts')
)
$themesPath = Join-Path $SkinsPath 'Droptop Folders\Other files\Themes'

foreach ($directory in ($fontDirectories + $themesPath)) {
    New-Item -ItemType Directory -Path $directory -Force | Out-Null
}

foreach ($directory in $fontDirectories) {
    $destination = Join-Path $directory $fontFile
    try {
        Copy-Item -LiteralPath $path -Destination $destination -Force
    }
    catch {
        # Fine when the font is already there (picked again, or in use by Rainmeter).
        if (-not (Test-Path -LiteralPath $destination -PathType Leaf)) { throw }
    }
}

# Copy from the skin's Fonts folder, because the picked file may be one of the files removed here.
Get-ChildItem -LiteralPath $themesPath -File |
    Where-Object { $_.Extension -in '.ttf', '.otf' } |
    Remove-Item -Force
Copy-Item -LiteralPath (Join-Path $fontDirectories[0] $fontFile) -Destination $themesPath -Force

$settingsPath = Join-Path $SkinsPath "Droptop\@Resources\Themes\${ThemeNum}Settings.inc"

Start-Process -FilePath $ProgramPath -ArgumentList @(
    '!WriteKeyValue',
    'Variables',
    'FontName0',
    "`"$fontName`"",
    "`"$settingsPath`""
)

Start-Process -FilePath $ProgramPath -ArgumentList @(
    '!RefreshGroup',
    'DroptopSuite'
)
