<#
.SYNOPSIS
    Starts Rainmeter again once it has closed.

.DESCRIPTION
    The first call starts the script again as its own hidden process and returns, because RunCommand stops
    its child when the skin closes. That process waits for Rainmeter to close, however long it takes, and
    starts it. The caller quits Rainmeter after the first call has returned.

.PARAMETER Program
    Path to Rainmeter.exe.

.PARAMETER WaitFor
    Set by the script itself: ID of the Rainmeter process to wait for.

.NOTES
    Called by: Other/WindowMenu/RestartDroptop.ini (RunCommand.Restart)
#>

[CmdletBinding()]
param(
    [Parameter(Mandatory, Position = 0)]
    [string]$Program,

    [int]$WaitFor
)

$ErrorActionPreference = 'Stop'

if (-not $WaitFor) {
    # A bang sent from the command line is a second, short-lived Rainmeter.exe: take the oldest.
    $process = Get-Process -Name ([IO.Path]::GetFileNameWithoutExtension($Program)) |
    Sort-Object StartTime |
    Select-Object -First 1

    Start-Process -FilePath 'powershell.exe' -WindowStyle Hidden -ArgumentList @(
        '-NoProfile',
        '-ExecutionPolicy', 'Bypass',
        '-File', "`"$PSCommandPath`"",
        "`"$Program`"",
        '-WaitFor', $process.Id
    )
    exit
}

Wait-Process -Id $WaitFor -ErrorAction SilentlyContinue
Start-Process -FilePath $Program
