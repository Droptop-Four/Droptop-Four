<#
.SYNOPSIS
  Warn when DroptopAHK.ahk changed but DroptopAHK.exe was not rebuilt.

.DESCRIPTION
  The .exe is a committed binary compiled with Ahk2Exe. The SHA-256 of the .ahk it was
  built from is recorded in .rmskin\ahk.sha256.

    .\tools\check-ahk.ps1            # check
    .\tools\check-ahk.ps1 -Update    # record the hash after recompiling the .exe
    .\tools\check-ahk.ps1 -Strict    # exit 1 instead of only warning
#>
[CmdletBinding()]
param([switch]$Update, [switch]$Strict)

$ErrorActionPreference = 'Stop'
$repo = [IO.Path]::GetFullPath((git -C $PSScriptRoot rev-parse --show-toplevel).Trim())
$ahk = Join-Path $repo '@Resources\Scripts\DroptopAHK.ahk'
$manifest = Join-Path $repo '.rmskin\ahk.sha256'
$utf8 = New-Object System.Text.UTF8Encoding($false)
$latin1 = [Text.Encoding]::GetEncoding(28591)

$text = $latin1.GetString([IO.File]::ReadAllBytes($ahk)).Replace("`r`n", "`n")
$sha = [Security.Cryptography.SHA256]::Create()
$cur = (($sha.ComputeHash($latin1.GetBytes($text)) | ForEach-Object { $_.ToString('x2') }) -join '')

if ($Update) {
    $content = "# sha256 of DroptopAHK.ahk (LF-normalised) that DroptopAHK.exe was compiled from.`n" +
               "# Update with: .\tools\check-ahk.ps1 -Update (after recompiling with Ahk2Exe)`n$cur`n"
    [IO.File]::WriteAllText($manifest, $content, $utf8)
    Write-Host "recorded $cur"
    exit 0
}

$rec = @()
if (Test-Path -LiteralPath $manifest) {
    $rec = @([IO.File]::ReadAllLines($manifest, $utf8) | Where-Object { $_.Trim() -and -not $_.StartsWith('#') } | ForEach-Object { $_.Trim() })
}
if ($rec.Count -gt 0 -and $rec[0] -eq $cur) {
    Write-Host 'DroptopAHK.exe matches DroptopAHK.ahk (as recorded)'
    exit 0
}
Write-Warning 'DroptopAHK.ahk differs from the version DroptopAHK.exe was built from. Recompile the .exe with Ahk2Exe, then run .\tools\check-ahk.ps1 -Update'
if ($Strict) { exit 1 }
exit 0
