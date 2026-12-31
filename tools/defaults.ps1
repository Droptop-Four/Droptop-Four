<#
.SYNOPSIS
  Check or restore Droptop's default settings in a skin folder.

.DESCRIPTION
  The defaults are in .rmskin\defaults.json.

    .\tools\defaults.ps1 check    # do the files hold the defaults?
    .\tools\defaults.ps1 apply    # write the defaults back, after testing in Rainmeter
    .\tools\defaults.ps1 apply -SkinDir C:\path\to\Skins\Droptop

  -SkinDir defaults to the repository root.
#>
[CmdletBinding()]
param(
    [Parameter(Mandatory, Position = 0)][ValidateSet('check', 'apply')][string]$Command,
    [string]$SkinDir
)

$ErrorActionPreference = 'Stop'
$repo = [IO.Path]::GetFullPath((git -C $PSScriptRoot rev-parse --show-toplevel).Trim())
if (-not $SkinDir) { $SkinDir = $repo }
$SkinDir = [IO.Path]::GetFullPath($SkinDir)
$utf8 = New-Object System.Text.UTF8Encoding($false)

function Read-Text([string]$path) {
    $raw = [IO.File]::ReadAllBytes($path)
    if ($raw.Length -ge 2 -and $raw[0] -eq 0xFF -and $raw[1] -eq 0xFE) {
        return @{ Text = [Text.Encoding]::Unicode.GetString($raw, 2, $raw.Length - 2); Enc = 'utf16' }
    }
    if ($raw.Length -ge 3 -and $raw[0] -eq 0xEF -and $raw[1] -eq 0xBB -and $raw[2] -eq 0xBF) {
        return @{ Text = $utf8.GetString($raw, 3, $raw.Length - 3); Enc = 'utf8bom' }
    }
    return @{ Text = $utf8.GetString($raw); Enc = 'utf8' }
}

function Write-Text([string]$path, [string]$text, [string]$enc) {
    switch ($enc) {
        'utf16'   { $b = [byte[]](0xFF, 0xFE) + [Text.Encoding]::Unicode.GetBytes($text) }
        'utf8bom' { $b = [byte[]](0xEF, 0xBB, 0xBF) + $utf8.GetBytes($text) }
        default   { $b = $utf8.GetBytes($text) }
    }
    [IO.File]::WriteAllBytes($path, $b)
}

# file -> section -> key -> value, with ordinal (case-sensitive) comparison like the CI check
function Read-Defaults {
    $json = Get-Content -LiteralPath (Join-Path $repo '.rmskin\defaults.json') -Raw -Encoding UTF8 | ConvertFrom-Json
    $out = [ordered]@{}
    foreach ($f in $json.PSObject.Properties) {
        $secs = [ordered]@{}
        foreach ($s in $f.Value.PSObject.Properties) {
            $kv = [ordered]@{}
            foreach ($k in $s.Value.PSObject.Properties) { $kv[$k.Name] = [string]$k.Value }
            $secs[$s.Name] = $kv
        }
        $out[$f.Name] = $secs
    }
    return $out
}

$defaults = Read-Defaults
$sectionRx = New-Object Text.RegularExpressions.Regex('^\[(.+)\]\s*$')

if ($Command -eq 'check') {
    $bad = 0; $missing = 0; $total = 0
    foreach ($rel in $defaults.Keys) {
        $path = Join-Path $SkinDir ($rel -replace '/', '\')
        if (-not (Test-Path -LiteralPath $path)) { Write-Host "MISSING FILE $rel"; $missing++; continue }
        $have = @{}; $sec = $null
        foreach ($l in ((Read-Text $path).Text -split "\r\n|\n|\r")) {
            $m = $sectionRx.Match($l)
            if ($m.Success) { $sec = $m.Groups[1].Value; continue }
            $i = $l.IndexOf('=')
            if ($i -ge 0 -and $sec) {
                $k = $l.Substring(0, $i).Trim()
                $key = "$sec`0$k"
                if (-not $have.ContainsKey($key)) { $have[$key] = $l.Substring($i + 1).Trim() }
            }
        }
        foreach ($sname in $defaults[$rel].Keys) {
            foreach ($k in $defaults[$rel][$sname].Keys) {
                $total++
                $want = $defaults[$rel][$sname][$k]
                $got = $have["$sname`0$k"]
                if ($null -eq $got -or -not [string]::Equals($got, $want, 'Ordinal')) {
                    $bad++
                    Write-Host "DIFF $rel [$sname] ${k}: committed='$got' default='$want'"
                }
            }
        }
    }
    Write-Host "$total defaults, $bad differ, $missing files missing"
    if ($bad -or $missing) { exit 1 }
    exit 0
}

# apply
$changed = 0
foreach ($rel in $defaults.Keys) {
    $path = Join-Path $SkinDir ($rel -replace '/', '\')
    if (-not (Test-Path -LiteralPath $path)) { Write-Host "skip (missing) $rel"; continue }
    $r = Read-Text $path
    $eol = if ($r.Text.Contains("`r`n")) { "`r`n" } else { "`n" }
    $secs = $defaults[$rel]
    $sec = $null
    $new = New-Object System.Collections.Generic.List[string]
    foreach ($l in $r.Text.Split([string[]]@($eol), [StringSplitOptions]::None)) {
        $m = $sectionRx.Match($l)
        if ($m.Success) { $sec = $m.Groups[1].Value }
        else {
            $i = $l.IndexOf('=')
            if ($i -ge 0 -and $sec -and $secs.Contains($sec)) {
                $k = $l.Substring(0, $i).Trim()
                if ($secs[$sec].Contains($k) -and -not [string]::Equals($l.Substring($i + 1), $secs[$sec][$k], 'Ordinal')) {
                    $l = $l.Substring(0, $i) + '=' + $secs[$sec][$k]
                    $changed++
                }
            }
        }
        $new.Add($l)
    }
    Write-Text $path ($new -join $eol) $r.Enc
}
Write-Host "applied: $changed value(s) changed"
