<#
.SYNOPSIS
    Adds a shortcut to a Droptop folder and refreshes it.

.DESCRIPTION
    Creates the .lnk unless it already exists (an existing one is never overwritten), then refreshes
    the Rainmeter group so the folder shows the new item.

.PARAMETER Target
    File, folder or program the shortcut points to.

.PARAMETER ShortcutPath
    Path of the .lnk to create. Its folder is created when missing.

.PARAMETER GroupName
    Rainmeter group to refresh.

.PARAMETER RainmeterExe
    Path to Rainmeter.exe.

.NOTES
    Called by: Other/Apps/Application/AppControls/Folder/Folder1.ini
#>

[CmdletBinding()]
param(
    [Parameter(Position = 0)][string]$Target,
    [Parameter(Position = 1)][string]$ShortcutPath,
    [Parameter(Position = 2)][string]$GroupName,
    [Parameter(Position = 3)][string]$RainmeterExe
)

$ErrorActionPreference = 'Stop'

if ($Target -and $ShortcutPath -and -not (Test-Path -LiteralPath $ShortcutPath)) {
    $dir = Split-Path -Parent $ShortcutPath

    if ($dir -and -not (Test-Path -LiteralPath $dir -PathType Container)) {
        New-Item -ItemType Directory -Path $dir -Force | Out-Null
    }

    $shell = New-Object -ComObject WScript.Shell
    $shortcut = $shell.CreateShortcut($ShortcutPath)

    $shortcut.TargetPath = $Target
    $shortcut.Description = ''
    $shortcut.Save()

    [System.Runtime.InteropServices.Marshal]::ReleaseComObject($shell) | Out-Null
}

if ($RainmeterExe -and $GroupName) {
    Start-Process -FilePath $RainmeterExe `
        -ArgumentList '!RefreshGroup', $GroupName `
        -WindowStyle Hidden `
        -Wait
}
