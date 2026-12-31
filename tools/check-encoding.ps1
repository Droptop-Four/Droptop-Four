<#
.SYNOPSIS
  Check (or fix) that skin files are UTF-16LE + BOM + CRLF, as .gitattributes expects.

.DESCRIPTION
  Git does not reject a skin file saved in another encoding, it stores it as garbage. Run this before
  committing new or re-saved skin files.

    .\tools\check-encoding.ps1          # list files that are not UTF-16LE + BOM + CRLF
    .\tools\check-encoding.ps1 -Fix     # convert them, then git add

  -Fix changes only the encoding and the line endings. A file that is neither UTF-16 nor valid UTF-8 is
  reported and left alone.
#>
[CmdletBinding()]
param([switch]$Fix)

$ErrorActionPreference = 'Stop'
$repo = (git -C $PSScriptRoot rev-parse --show-toplevel).Trim()
if (-not $repo) { throw 'Run this from inside the Droptop git clone.' }
$repo = [IO.Path]::GetFullPath($repo)

$utf8 = New-Object System.Text.UTF8Encoding($false)
$strictUtf8 = New-Object System.Text.UTF8Encoding($false, $true)            # throw on invalid
$strict16 = New-Object System.Text.UnicodeEncoding($false, $false, $true)   # little endian, no BOM, throw on invalid

function Invoke-Git([string]$arguments, [string]$stdin) {
    $psi = New-Object System.Diagnostics.ProcessStartInfo
    $psi.FileName = 'git'
    $psi.Arguments = $arguments
    $psi.WorkingDirectory = $repo
    $psi.RedirectStandardOutput = $true
    $psi.RedirectStandardInput = $true
    $psi.UseShellExecute = $false
    $psi.StandardOutputEncoding = $utf8
    $p = [Diagnostics.Process]::Start($psi)
    # read stdout while writing stdin, or a full output pipe blocks git
    $reader = $p.StandardOutput.ReadToEndAsync()
    # write raw UTF-8 bytes: StandardInput's own encoding would add a BOM on Windows PowerShell
    $bytes = $utf8.GetBytes($stdin)
    $p.StandardInput.BaseStream.Write($bytes, 0, $bytes.Length)
    $p.StandardInput.Close()
    $out = $reader.Result
    $p.WaitForExit()
    if ($p.ExitCode -ne 0) { throw "git $arguments failed" }
    return $out.Split([char]0)
}

function Get-CoveredFiles {
    $files = @(Invoke-Git '-c core.quotepath=off ls-files -z' '' | Where-Object { $_ })
    $out = Invoke-Git 'check-attr -z --stdin working-tree-encoding' (($files -join [char]0) + [char]0)
    for ($i = 0; $i + 2 -lt $out.Length; $i += 3) {
        if ($out[$i + 2] -eq 'UTF-16LE-BOM') { $out[$i] }
    }
}

# Returns the problem as text, or $null when the file is fine.
function Get-Problem([byte[]]$raw) {
    if ($raw.Length -lt 2 -or $raw[0] -ne 0xFF -or $raw[1] -ne 0xFE) { return 'no UTF-16LE BOM' }
    if (($raw.Length % 2) -ne 0) { return 'odd number of bytes' }
    try { $text = $strict16.GetString($raw, 2, $raw.Length - 2) } catch { return 'not valid UTF-16LE' }
    $crlf = ([regex]::Matches($text, "`r`n")).Count
    if (([regex]::Matches($text, "`n")).Count -ne $crlf -or ([regex]::Matches($text, "`r")).Count -ne $crlf) {
        return 'line endings are not all CRLF'
    }
    # ASCII/UTF-8 read as UTF-16 has no code unit below U+0100
    if ($text.Length -and -not [regex]::IsMatch($text, '[\x00-\x7F]')) { return 'no ASCII character at all: saved as ASCII/UTF-8, not UTF-16?' }
    return $null
}

# Decodes the file (UTF-16LE with BOM, else UTF-8 with or without BOM); $null if neither.
function Get-Text([byte[]]$raw) {
    if ($raw.Length -ge 2 -and $raw[0] -eq 0xFF -and $raw[1] -eq 0xFE) {
        try { return $strict16.GetString($raw, 2, $raw.Length - 2) } catch { return $null }
    }
    $start = 0
    if ($raw.Length -ge 3 -and $raw[0] -eq 0xEF -and $raw[1] -eq 0xBB -and $raw[2] -eq 0xBF) { $start = 3 }
    try { return $strictUtf8.GetString($raw, $start, $raw.Length - $start) } catch { return $null }
}

$files = @(Get-CoveredFiles)
$bad = 0
foreach ($f in $files) {
    $full = Join-Path $repo $f
    if (-not (Test-Path -LiteralPath $full -PathType Leaf)) { continue }
    $raw = [IO.File]::ReadAllBytes($full)
    $why = Get-Problem $raw
    if (-not $why) { continue }
    if (-not $Fix) {
        Write-Host "$f`: $why"
        $bad++
        continue
    }
    $text = Get-Text $raw
    if ($null -eq $text) {
        Write-Host "$f`: $why; not UTF-16 or UTF-8, convert it by hand"
        $bad++
        continue
    }
    $text = $text.Replace("`r`n", "`n").Replace("`r", "`n").Replace("`n", "`r`n")
    $bom = [byte[]](0xFF, 0xFE)
    [IO.File]::WriteAllBytes($full, $bom + $strict16.GetBytes($text))
    Write-Host "fixed $f ($why)"
}

if ($bad) {
    $hint = ''
    if (-not $Fix) { $hint = ', run .\tools\check-encoding.ps1 -Fix' }
    [Console]::Error.WriteLine("$bad file(s) are not UTF-16LE + BOM + CRLF$hint")
    exit 1
}
Write-Host "$($files.Count) UTF-16 files OK"
exit 0
