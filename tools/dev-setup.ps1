<#
.SYNOPSIS
  One-time setup for developing Droptop with this repo cloned into Rainmeter\Skins\Droptop.

.DESCRIPTION
  Droptop rewrites some of its own tracked files while you use it: the VariableFiles in
  .rmskin\update.RMSKIN.ini. This marks them "skip-worktree", so git ignores your local changes to them.
  It also enables the pre-commit hook in tools\hooks, which checks staged PNG/ICO files.

    .\tools\dev-setup.ps1            # hide local changes to the runtime settings files
    .\tools\dev-setup.ps1 -Undo      # stop hiding them, and turn the hook off
    .\tools\dev-setup.ps1 -List      # just show which files are affected

  To change a default value in one of these files, run with -Undo, commit, then run the script again.

  Never install an .rmskin over this folder: the installer replaces it and would remove .git. Test
  packages in a virtual machine or Windows Sandbox: even from a portable Rainmeter, the Basic setup
  wizard overwrites "Droptop Folders" and "Droptop Community Apps" in Documents\Rainmeter\Skins.
#>
[CmdletBinding()]
param(
    [switch]$Undo,
    [switch]$List
)

$ErrorActionPreference = 'Stop'
$repo = (git -C $PSScriptRoot rev-parse --show-toplevel).Trim()
if (-not $repo) { throw 'Run this from inside the Droptop git clone.' }
Set-Location $repo

$ini = Join-Path $repo '.rmskin\update.RMSKIN.ini'
$line = Get-Content -LiteralPath $ini | Where-Object { $_ -like 'VariableFiles=*' } | Select-Object -First 1
if (-not $line) { throw "No VariableFiles line found in $ini" }

# "Droptop\@Resources\GlobalVar\UserSettings.inc | Droptop\..." -> repo-relative, forward slashes
$files = ($line -replace '^VariableFiles=', '').Split('|') |
    ForEach-Object { $_.Trim() } |
    Where-Object { $_ } |
    ForEach-Object { ($_ -replace '^Droptop\\', '') -replace '\\', '/' }

$tracked = @(git ls-files -- $files)
$missing = $files | Where-Object { $_ -notin $tracked }

if ($List) {
    $tracked | ForEach-Object { "  $_" }
    if ($missing) { Write-Warning ("Not tracked in this clone: " + ($missing -join ', ')) }
    return
}

if ($tracked.Count -eq 0) { throw 'None of the VariableFiles are tracked; wrong folder?' }
$flag = if ($Undo) { '--no-skip-worktree' } else { '--skip-worktree' }
git update-index $flag -- $tracked
if ($LASTEXITCODE -ne 0) { throw 'git update-index failed' }

# Git pre-commit hook: refuses PNG/ICO files that tools\optimize_images.py can shrink losslessly
$hooksNow = (git config --local --get core.hooksPath)
if ($Undo) {
    if ($hooksNow -eq 'tools/hooks') { git config --local --unset core.hooksPath; Write-Host 'Pre-commit image hook removed.' }
} elseif ($hooksNow -and $hooksNow -ne 'tools/hooks') {
    Write-Warning "core.hooksPath is already '$hooksNow'; not changed. Call tools/hooks/pre-commit from your hook to get the image check."
} else {
    git config --local core.hooksPath tools/hooks
    Write-Host 'Pre-commit image hook enabled (git config core.hooksPath tools/hooks).'
}

$verb = if ($Undo) { 'visible to git again' } else { 'hidden from git while you test' }
Write-Host "$($tracked.Count) runtime settings files are now $verb."
if ($missing) { Write-Warning ("Not tracked in this clone (ignored): " + ($missing -join ', ')) }
if (-not $Undo) {
    Write-Host 'Undo with: .\tools\dev-setup.ps1 -Undo'
    if ($repo -notmatch '\\Rainmeter\\Skins\\Droptop$') {
        Write-Warning "This clone is not at ...\Rainmeter\Skins\Droptop ($repo); fine for tooling, but Rainmeter will not see it."
    }
}
