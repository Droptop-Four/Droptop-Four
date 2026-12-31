<#
.SYNOPSIS
    Gives the default bookmarks their coloured preset icon.

.DESCRIPTION
    Sets IconFile and IconIndex in the .url files in Droptop Folders\Bookmarks, as listed in
    bookmarks.json next to this script. Missing shortcuts and icons are skipped.

.NOTES
    Called by: Other/Startup/Prestart.inc, Other/SettingsMenu/SettingsMenuModule/Developer.inc
#>

$skins = Split-Path -Parent (
    Split-Path -Parent (
        Split-Path -Parent (
            Split-Path -Parent $PSScriptRoot
        )
    )
)

$icons = Join-Path $skins 'Droptop\@Resources\Icons\Presets\Color'
$utf8 = New-Object System.Text.UTF8Encoding($false)
$manifest = Join-Path $PSScriptRoot 'bookmarks.json'

if (-not (Test-Path -LiteralPath $manifest -PathType Leaf)) {
    return
}

if (-not (Test-Path -LiteralPath $icons -PathType Container)) {
    return
}

# ReadAllText, not Get-Content: Windows PowerShell 5.1 reads files without a BOM as ANSI.
$bookmarks = (
    [IO.File]::ReadAllText($manifest, $utf8) |
    ConvertFrom-Json
).bookmarks

$items = @(
    foreach ($bookmark in $bookmarks) {
        if ($bookmark.layout -eq 'shell') {
            continue
        }

        $folder = 'Bookmarks'

        if ($bookmark.folder) {
            $folder += '\' + $bookmark.folder.Replace('/', '\')
        }

        $icon = if ($bookmark.icon) {
            $bookmark.icon
        }
        else {
            $bookmark.name + '.ico'
        }

        , @(
            $folder,
            ($bookmark.name + '.url'),
            $icon
        )
    }
)

function Set-UrlIcon($path, $icon) {
    if (
        -not (Test-Path -LiteralPath $path -PathType Leaf) -or
        -not (Test-Path -LiteralPath $icon -PathType Leaf)
    ) {
        return
    }

    $old = [IO.File]::ReadAllLines($path)
    $new = New-Object System.Collections.Generic.List[string]
    $sectionFound = $false

    foreach ($line in $old) {
        if ($line -match '^(IconFile|IconIndex)=') {
            continue
        }

        $new.Add($line)

        if ($line -eq '[InternetShortcut]') {
            $new.Add('IconIndex=0')
            $new.Add("IconFile=$icon")
            $sectionFound = $true
        }
    }

    if (-not $sectionFound) {
        $new.Add('[InternetShortcut]')
        $new.Add('IconIndex=0')
        $new.Add("IconFile=$icon")
    }

    if (($old -join "`n") -ne ($new -join "`n")) {
        [IO.File]::WriteAllLines($path, $new, $utf8)
    }
}

foreach ($item in $items) {
    $shortcut = Join-Path $skins (
        "Droptop Folders\$($item[0])\$($item[1])"
    )
    $icon = Join-Path $icons $item[2]
    Set-UrlIcon -path $shortcut -icon $icon
}
