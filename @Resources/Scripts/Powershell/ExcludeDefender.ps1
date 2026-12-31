<#
.SYNOPSIS
    Adds Windows Defender exclusions for the three Droptop folders.

.DESCRIPTION
    Excludes only Droptop, Droptop Community Apps and Droptop Folders in the Skins folder. A
    hidden helper asks for administrator rights (UAC), so the skin does not wait for the answer. It
    sets DefenderExcluded=1 only when the exclusion worked.

    Piped to iex, so it has no param block: the caller sets the variables below first.

.NOTES
    Called by: Other/Startup/Defender.inc, Other/SettingsMenu/SettingsMenuModule/Advanced.inc

    Variables set by the caller:
        $skinsPath    Skins folder
        $programPath  Full path of Rainmeter.exe (used to report the result)
        $settingsFile UserSettings.inc to write DefenderExcluded=1 into (optional: without it nothing is recorded)
        $configName   Config to update after the write (optional)

    Environment:
        DROPTOP_DEFENDER_DRYRUN=1    only print the three paths (used by the tests)
        DROPTOP_DEFENDER_DRYRUN=2    only print the helper script that would run (used by the tests)
#>

if ([string]::IsNullOrWhiteSpace($skinsPath)) {
    throw 'The skinsPath variable was not supplied by Rainmeter.'
}

if (-not (Test-Path -LiteralPath $skinsPath -PathType Container)) {
    throw "The specified skins directory does not exist: $skinsPath"
}

$skinsRoot = [System.IO.Path]::GetFullPath($skinsPath)
$excludePaths = @(
    (Join-Path $skinsRoot 'Droptop'),
    (Join-Path $skinsRoot 'Droptop Community Apps'),
    (Join-Path $skinsRoot 'Droptop Folders')
)

if ($env:DROPTOP_DEFENDER_DRYRUN -eq '1') {
    $excludePaths | ForEach-Object {
        Write-Output $_
    }
    return
}

function ConvertTo-DroptopPsLiteral([string]$Text) {
    "'" + ($Text -replace "'", "''") + "'"
}

$quotedPaths = $excludePaths | ForEach-Object { ConvertTo-DroptopPsLiteral $_ }
$addCommand = "Add-MpPreference -ExclusionPath $($quotedPaths -join ',') -ErrorAction Stop"
$encodedCommand = [Convert]::ToBase64String(
    [Text.Encoding]::Unicode.GetBytes($addCommand)
)

# Rainmeter.exe command lines that record the result, run by the helper only after success.
$doneArgs = @()
if (-not [string]::IsNullOrWhiteSpace($settingsFile) -and -not [string]::IsNullOrWhiteSpace($programPath)) {
    $doneArgs += "!WriteKeyValue Variables DefenderExcluded 1 `"$settingsFile`""
    if (-not [string]::IsNullOrWhiteSpace($configName)) {
        $doneArgs += "!SetVariable DefenderExcluded 1 `"$configName`""
        $doneArgs += "!UpdateMeter * `"$configName`""
        $doneArgs += "!Redraw `"$configName`""
    }
}
$doneList = ($doneArgs | ForEach-Object { ConvertTo-DroptopPsLiteral $_ }) -join ','

# Runs hidden and not elevated: waits for the elevated step (UAC) without blocking the skin.
# A declined UAC prompt throws in Start-Process, so it ends before anything is recorded.
$helperTemplate = @'
$ErrorActionPreference = 'Stop'
try {
    $p = Start-Process -FilePath 'powershell.exe' -Verb RunAs -WindowStyle Hidden -Wait -PassThru -ArgumentList '-NoProfile -EncodedCommand {ENCODED}'
}
catch {
    exit 1
}
if ($p.ExitCode -ne 0) {
    exit 1
}
foreach ($a in @({DONE})) {
    Start-Process -FilePath {PROGRAM} -ArgumentList $a -WindowStyle Hidden -Wait
}
'@
$helper = $helperTemplate.Replace('{ENCODED}', $encodedCommand).Replace(
    '{DONE}', $doneList).Replace('{PROGRAM}', (ConvertTo-DroptopPsLiteral $programPath))

if ($env:DROPTOP_DEFENDER_DRYRUN -eq '2') {
    Write-Output $helper
    return
}

$encodedHelper = [Convert]::ToBase64String(
    [Text.Encoding]::Unicode.GetBytes($helper)
)
Start-Process -FilePath 'powershell.exe' `
    -WindowStyle Hidden `
    -ArgumentList "-NoProfile -EncodedCommand $encodedHelper"
