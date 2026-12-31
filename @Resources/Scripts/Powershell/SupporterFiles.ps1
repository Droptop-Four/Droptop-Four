<#
.SYNOPSIS
    Puts the Supporter files back after an update, or only reports which of them are missing.

.DESCRIPTION
    Themes 5 to 22, folders 7 to 12 and the bar buttons of the app slots 6 to 10 come from the Supporter
    package, and an update moves them to @Backup\Droptop. This copies the missing ones back and never
    overwrites a file. A folder file is copied only when it includes FolderSkinBody.inc.

    The last line it prints is "<missing theme numbers>|<1 if a folder file is missing>|<files copied>|<1 if
    an app button file is missing>", for example ",5,6,|1|0|1".

.PARAMETER SkinsPath
    The Rainmeter Skins folder.

.PARAMETER Restore
    1 copies the missing files from the backup, 0 only reports which files are missing.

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
            $copy = $true
            if ($file.Kind -eq 'folder') {
                $copy = [IO.File]::ReadAllText($from).Contains('FolderSkinBody.inc')
            }
            if ($copy) {
                New-Item -ItemType Directory -Force -Path (Split-Path -Parent $to) | Out-Null
                Copy-Item -LiteralPath $from -Destination $to -ErrorAction Stop
                $copied++
            }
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
