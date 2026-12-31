<#
.SYNOPSIS
    Watchdog: starts Rainmeter again after a crash.

.DESCRIPTION
    The first call starts the watchdog as its own hidden process and returns. The watchdog waits
    for Rainmeter to end and reads its exit code. Only a crash gives a negative one: Rainmeter is started
    again after 10 seconds. After a normal quit (0) or End task in Task Manager (1) the watchdog ends too.

    Rainmeter deletes its log on start, so before a restart Rainmeter.log is copied to a CrashLogs folder
    next to it. The newest 10 are kept.

.PARAMETER Program
    Path to Rainmeter.exe.

.PARAMETER Watch
    Set by the script itself: run the watchdog loop in this process.

.NOTES
    Called by: DropdownBar/DropdownBar.ini (RunCommand.TaskHelper)
#>

[CmdletBinding()]
param(
    [Parameter(Position = 0)]
    [string]$Program,

    [switch]$Watch
)

$ErrorActionPreference = 'Stop'

if (
    [string]::IsNullOrWhiteSpace($Program) -or
    -not (Test-Path -LiteralPath $Program -PathType Leaf)
) {
    exit
}

if (-not $Watch) {
    # After a crash restart the new top bar calls this again while the watchdog is still running.
    $scriptPath = [IO.Path]::GetFullPath($PSCommandPath)
    $running = Get-CimInstance Win32_Process `
        -Filter "Name='powershell.exe'" `
        -ErrorAction SilentlyContinue |

    Where-Object {
        $_.CommandLine -and
        $_.CommandLine.IndexOf(
            $scriptPath,
            [StringComparison]::OrdinalIgnoreCase
        ) -ge 0 -and
        $_.CommandLine -match '(?i)(?:^|\s)-Watch(?:\s|$)'
    }

    if ($running) {
        exit
    }

    Start-Process -FilePath 'powershell.exe' -WindowStyle Hidden -ArgumentList @(
        '-NoProfile',
        '-ExecutionPolicy', 'Bypass',
        '-File', "`"$scriptPath`"",
        "`"$Program`"",
        '-Watch'
    )
    exit
}

try {
    $Host.UI.RawUI.WindowTitle = 'Droptop_Task_Helper'
}
catch { }

$name = [IO.Path]::GetFileNameWithoutExtension($Program)

function Save-CrashLog {
    $logs = @(
        (Join-Path (Split-Path $Program) 'Rainmeter.log'),
        (Join-Path $env:APPDATA 'Rainmeter\Rainmeter.log')
    ) |
    Where-Object {
        Test-Path -LiteralPath $_ -PathType Leaf
    } |
    ForEach-Object {
        Get-Item -LiteralPath $_
    } |
    Sort-Object LastWriteTime -Descending

    $log = $logs | Select-Object -First 1

    if (-not $log) {
        return
    }

    try {
        $dir = Join-Path $log.DirectoryName 'CrashLogs'

        New-Item -ItemType Directory -Force -Path $dir |
        Out-Null

        $stamp = $log.LastWriteTime.ToString('yyyyMMdd-HHmmss')

        Copy-Item -LiteralPath $log.FullName `
            -Destination (Join-Path $dir "Rainmeter-$stamp.log") `
            -Force

        Get-ChildItem -LiteralPath $dir -Filter 'Rainmeter-*.log' -File |
        Sort-Object LastWriteTime -Descending |
        Select-Object -Skip 10 |
        Remove-Item -Force
    }
    catch {
    }
}

function Get-Rainmeter {
    # A bang sent from the command line is a second, short-lived Rainmeter.exe: take the oldest.
    Get-Process -Name $name -ErrorAction SilentlyContinue |
    Sort-Object StartTime |
    Select-Object -First 1
}

$process = Get-Rainmeter

while ($process) {
    # The exit code can only be read later if the handle was opened while the process was running.
    $null = $process.Handle
    $process.WaitForExit()

    if ($process.ExitCode -ge 0) {
        exit
    }

    Save-CrashLog
    $process = $null

    while (-not $process) {
        Start-Sleep -Seconds 10
        $process = Get-Rainmeter

        if (-not $process) {
            try {
                $process = Start-Process -FilePath $Program -PassThru
            }
            catch {
                # Try again in 10 seconds.
            }
        }
    }
}
