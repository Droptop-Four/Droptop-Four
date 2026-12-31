<#
.SYNOPSIS
    Stops the helper processes started by Droptop, not the user's own.

.DESCRIPTION
    Stops cmd, reg, regedit, robocopy, xcopy and powershell processes whose command line mentions
    Droptop, Rainmeter, ImageMagick or ImageTool. This includes the DroptopTaskHelper.ps1 watchdog,
    so Rainmeter is not started again. This script and the process that started it are left alone.

    magick.exe is matched by its own path instead, so only the copy downloaded by ImageTool is
    stopped: the user's own ImageMagick may be working on a Droptop file.

.PARAMETER Only
    'Helper' stops only the watchdog (used when the top bar reloads).

.NOTES
    Called by: DropdownBar/DropdownBar.ini (RunCommand.Close, RunCommand.KillHelper),
               Other/SettingsMenu/SettingsMenuModule/RemoveDroptop.inc
#>

[CmdletBinding()]
param(
    [ValidateSet('Helper')]
    [string]$Only
)

$self = $PID
$parent = $null

try {
    $currentProcess = Get-CimInstance -ClassName Win32_Process `
        -Filter "ProcessId = $self" -ErrorAction Stop

    if ($null -ne $currentProcess) {
        $parent = $currentProcess.ParentProcessId
    }
}
catch {}

$names = @(
    'cmd.exe'
    'reg.exe'
    'regedit.exe'
    'robocopy.exe'
    'xcopy.exe'
    'powershell.exe'
    'magick.exe'
)

$processes = Get-CimInstance -ClassName Win32_Process -ErrorAction SilentlyContinue
if ($null -eq $processes) {
    return
}

foreach ($process in $processes) {
    if ($process.ProcessId -eq $self -or
        ($null -ne $parent -and $process.ProcessId -eq $parent)) {
        continue
    }

    if ($names -notcontains $process.Name) {
        continue
    }

    if ($process.CommandLine -match 'KillDroptopProcesses') {
        continue
    }

    if ($Only -eq 'Helper') {
        $isTarget = $process.CommandLine -match 'DroptopTaskHelper'
    }
    elseif ($process.Name -eq 'magick.exe') {
        $isTarget = $process.ExecutablePath -match '(?i)(?:^|[\\/])(?:Droptop|ImageTool)(?:[\\/]|$)'
    }
    else {
        $isTarget = $process.CommandLine -match 'Droptop|Rainmeter|ImageMagick|ImageTool'
    }

    if ($isTarget) {
        Stop-Process -Id $process.ProcessId -Force -ErrorAction SilentlyContinue
    }
}
