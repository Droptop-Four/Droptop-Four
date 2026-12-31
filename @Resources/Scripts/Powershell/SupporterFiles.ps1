<#
.SYNOPSIS
    Puts the Supporter files back after an update, or only reports which of them are missing.

.DESCRIPTION
    Themes 5 to 22, folders 7 to 12 and the bar buttons of the app slots 6 to 10 come from the Supporter
    package, and an update moves them to @Backup\Droptop. This copies the missing ones back and never
    overwrites a file. A folder file without FolderSkinBody.inc can't be copied, so a new one is made from
    Folder6.ini instead.

    The last line it prints is "<missing theme numbers>|<1 if a folder file is missing>|<files copied>|<1 if
    an app button file is missing>", for example ",5,6,|1|0|1".

.PARAMETER SkinsPath
    The Rainmeter Skins folder.

.PARAMETER Restore
    1 puts back the missing files that are in the backup, 0 only reports which files are missing.

.NOTES
    Called by: DropdownBar/DropdownBar.ini (RunCommand.SupporterFiles),
               Other/Startup/UpdateInstalled.inc (RunCommand.RestoreSupporter)
#>

[CmdletBinding()]
param(
    [Parameter(Mandatory = $true)]
    [string]$SkinsPath,

    [int]$Restore = 0
)

$skins = [IO.Path]::GetFullPath($SkinsPath)
$droptop = Join-Path $skins 'Droptop'
$backup = Join-Path $skins '@Backup\Droptop'

$files = @()
foreach ($n in 5..22) {
    $files += [pscustomobject]@{ Kind = 'theme'; Num = $n; Path = "@Resources\Themes\$n.inc" }
}
foreach ($n in 7..12) {
    $files += [pscustomobject]@{ Kind = 'folder'; Num = $n; Path = "Other\Folders\Folder$n\Folder$n.ini" }
}
foreach ($n in 6..10) {
    $files += [pscustomobject]@{ Kind = 'app'; Num = $n; Path = "@Resources\Meters\AppButtons\CustomApp$n.ini" }
}

# The folder files differ only in their slot number.
function New-FolderFile([int]$Number, [string]$Path) {
    $source = Join-Path $droptop 'Other\Folders\Folder6\Folder6.ini'
    $text = [IO.File]::ReadAllText($source)
    if (-not $text.Contains('FolderSkinBody.inc')) { throw "Unexpected content in $source" }

    $text = $text.Replace('folder slot 6 (default folder: custom folder 1)',
        "folder slot $Number (default folder: custom folder $($Number - 5))")
    $text = $text.Replace("| $Number |", '| 6 |').Replace('| Folder6 |', "| Folder$Number |")
    $text = $text.Replace('#FolderListView6#', "#FolderListView$Number#")
    $text = $text.Replace('#FolderLoc6#', "#FolderLoc$Number#").Replace('#Folder6X#', "#Folder${Number}X#")
    $text = $text -replace '(?m)^CurrentFolder=6', "CurrentFolder=$Number"
    $text = $text -replace '(?m)^NumberOfItems=\d+', 'NumberOfItems=1' -replace '(?m)^AboveTotal=\d+', 'AboveTotal=0'
    [IO.File]::WriteAllText($Path, $text, [Text.Encoding]::Unicode)
}

$themes = ','
$folders = 0
$apps = 0
$copied = 0

foreach ($file in $files) {
    $to = Join-Path $droptop $file.Path
    $from = Join-Path $backup $file.Path

    if ($Restore -eq 1 -and
        -not (Test-Path -LiteralPath $to) -and
        (Test-Path -LiteralPath $from -PathType Leaf)) {
        try {
            New-Item -ItemType Directory -Force -Path (Split-Path -Parent $to) | Out-Null
            if ($file.Kind -eq 'folder' -and -not [IO.File]::ReadAllText($from).Contains('FolderSkinBody.inc')) {
                New-FolderFile $file.Num $to
            }
            else {
                Copy-Item -LiteralPath $from -Destination $to -ErrorAction Stop
            }
            $copied++
        }
        catch {}
    }

    if (-not (Test-Path -LiteralPath $to)) {
        switch ($file.Kind) {
            'folder' { $folders = 1 }
            'app' { $apps = 1 }
            default { $themes += "$($file.Num)," }
        }
    }
}

Write-Output "$themes|$folders|$copied|$apps"
