<#
.SYNOPSIS
    Optional ImageMagick backend of ImageTool.ps1.

.DESCRIPTION
    Only defines functions. Works in Windows PowerShell 5.1 and PowerShell 7.
    The commands of every operation are in one table, $script:MagickOpTable. They run in a private
    work folder, and the results are copied to -Out only when all of them succeeded.

    Backend 2 downloads the official portable build from GitHub, or the .msixbundle when Windows
    cannot unpack the .7z (Windows 10). The SHA256 is checked before unpacking, and the version
    before the cached copy is replaced.

.NOTES
    Called by: ImageTool.ps1 (dot-sourced when present)
#>

$script:MagickUserAgent = 'Mozilla/5.0 (Windows NT 10.0; Win64; x64) AppleWebKit/537.36 (KHTML, like Gecko) Chrome/131.0.0.0 Safari/537.36'
$script:MagickReleaseApi = 'https://api.github.com/repos/ImageMagick/ImageMagick/releases/latest'
$script:MagickLastError = ''

# ---------------------------------------------------------------------------------------------
# helpers
# ---------------------------------------------------------------------------------------------

function Get-MagickRoot {
    # Read at call time, so tests can point it elsewhere
    if ($env:DROPTOP_IMAGETOOL_DIR) { return $env:DROPTOP_IMAGETOOL_DIR }
    $base = $env:LOCALAPPDATA
    if (-not $base) { $base = [Environment]::GetFolderPath('LocalApplicationData') }
    return (Join-Path $base 'Droptop\ImageTool')
}

function Write-MagickLog {
    param([string]$Message)
    $script:MagickLastError = $Message
    try {
        if (Get-Command -Name Write-ImageToolLog -CommandType Function -ErrorAction SilentlyContinue) {
            Write-ImageToolLog ('magick: ' + $Message)
        } else {
            Write-Verbose ('magick: ' + $Message)
        }
    } catch { }
}

function Remove-MagickPath {
    param([string]$Path)
    try {
        if ($Path -and (Test-Path -LiteralPath $Path)) { Remove-Item -LiteralPath $Path -Recurse -Force -ErrorAction Stop }
    } catch { }
}

function ConvertTo-MagickCommandLine {
    # Quote an argument array for CreateProcess the way CommandLineToArgvW splits it back.
    param([string[]]$ArgList)
    $sb = New-Object System.Text.StringBuilder
    foreach ($a in $ArgList) {
        if ($sb.Length -gt 0) { [void]$sb.Append(' ') }
        if ($a.Length -gt 0 -and $a -notmatch '[\s"]') { [void]$sb.Append($a); continue }
        [void]$sb.Append('"')
        $bs = 0
        foreach ($ch in $a.ToCharArray()) {
            if ($ch -eq [char]'\') { $bs++; continue }
            if ($ch -eq [char]'"') {
                [void]$sb.Append([char]'\', 2 * $bs + 1); [void]$sb.Append([char]'"')
            } else {
                if ($bs -gt 0) { [void]$sb.Append([char]'\', $bs) }
                [void]$sb.Append($ch)
            }
            $bs = 0
        }
        if ($bs -gt 0) { [void]$sb.Append([char]'\', 2 * $bs) }
        [void]$sb.Append('"')
    }
    return $sb.ToString()
}

function Invoke-MagickProcess {
    # Start an exe with an argument array (no shell), with a timeout. Never throws.
    param([string]$Exe, [string[]]$ArgList, [string]$WorkDir, [int]$TimeoutSec = 120, [hashtable]$Environment)
    $r = [pscustomobject]@{ ExitCode = -1; StdOut = ''; StdErr = ''; TimedOut = $false }
    $p = $null
    try {
        $psi = New-Object System.Diagnostics.ProcessStartInfo
        $psi.FileName = $Exe
        if ($psi.PSObject.Properties['ArgumentList']) {
            foreach ($a in $ArgList) { $psi.ArgumentList.Add($a) }        # PowerShell 7 (.NET Core)
        } else {
            $psi.Arguments = ConvertTo-MagickCommandLine $ArgList          # Windows PowerShell 5.1
        }
        $psi.UseShellExecute = $false
        $psi.CreateNoWindow = $true
        $psi.RedirectStandardOutput = $true
        $psi.RedirectStandardError = $true
        $psi.StandardOutputEncoding = [Text.Encoding]::UTF8
        $psi.StandardErrorEncoding = [Text.Encoding]::UTF8
        if ($WorkDir) { $psi.WorkingDirectory = $WorkDir }
        if ($Environment) { foreach ($k in $Environment.Keys) { $psi.EnvironmentVariables[$k] = [string]$Environment[$k] } }
        $p = [System.Diagnostics.Process]::Start($psi)
        $o = $p.StandardOutput.ReadToEndAsync()
        $e = $p.StandardError.ReadToEndAsync()
        if (-not $p.WaitForExit([Math]::Max(1, $TimeoutSec) * 1000)) {
            $r.TimedOut = $true
            try { $p.Kill() } catch { }
            [void]$p.WaitForExit(5000)
            $r.StdErr = "timed out after $TimeoutSec s"
            return $r
        }
        $p.WaitForExit()
        $r.ExitCode = $p.ExitCode
        $r.StdOut = $o.Result
        $r.StdErr = $e.Result
    } catch {
        $r.StdErr = $_.Exception.Message
    } finally {
        if ($p) { $p.Dispose() }
    }
    return $r
}

# ---------------------------------------------------------------------------------------------
# validation
# ---------------------------------------------------------------------------------------------

$script:MagickLegacyNames = @('convert', 'mogrify', 'identify', 'composite', 'compare', 'montage', 'stream', 'conjure', 'animate', 'display', 'import')

function Find-MagickExe {
    # A folder or an exe path (quotes, %VARS% allowed) -> candidate exe path or $null. Runs nothing.
    param([string]$MagickPath)
    try {
        if (-not $MagickPath) { return $null }
        $p = [Environment]::ExpandEnvironmentVariables($MagickPath.Trim().Trim('"').Trim())
        if (-not $p) { return $null }
        if (Test-Path -LiteralPath $p -PathType Container) { $p = Join-Path $p 'magick.exe' }
        if (-not (Test-Path -LiteralPath $p -PathType Leaf)) { return $null }
        $full = [IO.Path]::GetFullPath($p)
        if ([IO.Path]::GetExtension($full) -ne '.exe') { return $null }
        # Never run anything from the Windows folder (System32\convert.exe is the FAT->NTFS tool).
        $win = $env:SystemRoot
        if (-not $win) { $win = [Environment]::GetFolderPath('Windows') }
        if ($win -and $full.StartsWith($win.TrimEnd('\') + '\', [StringComparison]::OrdinalIgnoreCase)) { return $null }
        # convert.exe and the like use the old syntax: take the magick.exe next to them
        $stem = [IO.Path]::GetFileNameWithoutExtension($full).ToLowerInvariant()
        if ($script:MagickLegacyNames -contains $stem) {
            $sib = Join-Path ([IO.Path]::GetDirectoryName($full)) 'magick.exe'
            if (Test-Path -LiteralPath $sib -PathType Leaf) { return $sib }
            return $null
        }
        return $full
    } catch { return $null }
}

function Get-MagickVersion {
    # Run "<exe> -version" (10 s timeout); return the "Version: ImageMagick 7..." line or $null.
    param([string]$Exe, [int]$TimeoutSec = 10)
    try {
        $c = Find-MagickExe $Exe
        if (-not $c) { return $null }
        $r = Invoke-MagickProcess -Exe $c -ArgList @('-version') -TimeoutSec $TimeoutSec
        if ($r.TimedOut -or $r.ExitCode -ne 0) { return $null }
        foreach ($line in ($r.StdOut -split "`r?`n")) {
            if ($line -match '^Version:\s+ImageMagick\s+(\d+)\.\d+\.\d+-\d+') {
                if ([int]$Matches[1] -ge 7) { return $line.Trim() }
            }
        }
        return $null
    } catch { return $null }
}

function Test-MagickExe {
    # Validated full exe path or $null.
    param([string]$MagickPath)
    $c = Find-MagickExe $MagickPath
    if (-not $c) { Write-MagickLog "not an ImageMagick exe: '$MagickPath'"; return $null }
    if (-not (Get-MagickVersion $c)) { Write-MagickLog "'$c' -version did not report ImageMagick 7"; return $null }
    return $c
}

function Get-MagickCachedExe { return (Join-Path (Join-Path (Get-MagickRoot) 'magick') 'magick.exe') }

function Resolve-Magick {
    # Backend 1: the validated MagickPath. Backend 2: the cached copy, downloaded when missing. Or $null.
    param([int]$Backend, [string]$MagickPath)
    try {
        if ($Backend -eq 1) { return (Test-MagickExe $MagickPath) }
        if ($Backend -ne 2) { return $null }
        $cached = Get-MagickCachedExe
        if (Test-Path -LiteralPath $cached -PathType Leaf) {
            $ok = Test-MagickExe $cached
            if ($ok) { return $ok }
        }
        # Wait 15 minutes after a failed download, so an offline machine is not slowed down on every image
        $marker = Join-Path (Get-MagickRoot) 'magick-install-failed.txt'
        if ((Test-Path -LiteralPath $marker) -and ((Get-Item -LiteralPath $marker).LastWriteTime -gt (Get-Date).AddMinutes(-15))) {
            Write-MagickLog 'skipping download: the last one failed less than 15 minutes ago'
            return $null
        }
        if (Install-Magick -Quiet -MutexWaitSec 2) { return (Test-MagickExe $cached) }
        return $null
    } catch {
        Write-MagickLog ('Resolve-Magick: ' + $_.Exception.Message)
        return $null
    }
}

# ---------------------------------------------------------------------------------------------
# download / install (backend 2)
# ---------------------------------------------------------------------------------------------

function Get-MagickHttp {
    # GET a URL into a string (small JSON). Throws on error (callers catch).
    param([string]$Url, [int]$TimeoutSec = 30)
    $req = [System.Net.HttpWebRequest]::Create($Url)
    $req.UserAgent = $script:MagickUserAgent
    $req.Accept = 'application/vnd.github+json'
    $req.Timeout = $TimeoutSec * 1000
    $req.ReadWriteTimeout = $TimeoutSec * 1000
    $resp = $req.GetResponse()
    try {
        $sr = New-Object System.IO.StreamReader($resp.GetResponseStream(), [Text.Encoding]::UTF8)
        try { return $sr.ReadToEnd() } finally { $sr.Dispose() }
    } finally { $resp.Close() }
}

function Save-MagickDownload {
    # Stream a URL to $Dest (must not exist). Throws on error, timeout or a size other than $Size.
    param([string]$Url, [string]$Dest, [long]$Size, [int]$TimeoutSec = 300, [switch]$AllowHttpLocalhost)
    $deadline = [Diagnostics.Stopwatch]::StartNew()
    $req = [System.Net.HttpWebRequest]::Create($Url)
    $req.UserAgent = $script:MagickUserAgent
    $req.Accept = 'application/octet-stream'
    $req.Timeout = 30000
    $req.ReadWriteTimeout = 30000
    $req.AllowAutoRedirect = $true
    $resp = $req.GetResponse()
    try {
        if (-not (Test-MagickUrl $resp.ResponseUri.AbsoluteUri -AllowHttpLocalhost:$AllowHttpLocalhost)) { throw "redirected to a non-HTTPS URL: $($resp.ResponseUri)" }
        $in = $resp.GetResponseStream()
        $fs = New-Object System.IO.FileStream($Dest, [IO.FileMode]::CreateNew, [IO.FileAccess]::Write, [IO.FileShare]::None)
        try {
            $buf = New-Object byte[] 65536
            [long]$total = 0
            while (($n = $in.Read($buf, 0, $buf.Length)) -gt 0) {
                $fs.Write($buf, 0, $n)
                $total += $n
                if ($total -gt $Size) { throw "download larger than the published size ($Size bytes)" }
                if ($deadline.Elapsed.TotalSeconds -gt $TimeoutSec) { throw "download took longer than $TimeoutSec s" }
            }
        } finally { $fs.Dispose(); $in.Dispose() }
        if ($total -ne $Size) { throw "download size $total differs from the published size $Size" }
    } finally { $resp.Close() }
}

function Get-MagickSha256 {
    # .NET instead of Get-FileHash: a powershell.exe started from PS7 can lose Get-FileHash.
    param([string]$Path)
    $sha = [Security.Cryptography.SHA256]::Create()
    $fs = [IO.File]::OpenRead($Path)
    try { $h = $sha.ComputeHash($fs) } finally { $fs.Dispose(); $sha.Dispose() }
    return (-join ($h | ForEach-Object { $_.ToString('x2') }))
}

function Test-MagickUrl {
    param([string]$Url, [switch]$AllowHttpLocalhost)
    try { $u = [Uri]$Url } catch { return $false }
    if (-not $u.IsAbsoluteUri) { return $false }
    if ($u.Scheme -eq 'https') { return $true }
    return ($AllowHttpLocalhost -and $u.Scheme -eq 'http' -and ($u.Host -eq '127.0.0.1' -or $u.Host -eq 'localhost'))
}

function Test-MagickTar7z {
    # Windows 11's tar.exe (libarchive with liblzma) unpacks .7z; Windows 10's does not.
    $tar = Join-Path $env:SystemRoot 'System32\tar.exe'
    if (-not (Test-Path -LiteralPath $tar -PathType Leaf)) { return $false }
    $r = Invoke-MagickProcess -Exe $tar -ArgList @('--version') -TimeoutSec 10
    return ($r.ExitCode -eq 0 -and $r.StdOut -match 'liblzma')
}

function Select-MagickAsset {
    # Pick the asset to download from a GitHub release object. Returns $null if none fits.
    param($Release, [string]$Format)
    $want = @()
    if ($Format -eq '7z') { $want = @('^ImageMagick-7\.\d+\.\d+-\d+-portable-Q16-HDRI-x64\.7z$') }
    elseif ($Format -eq 'msix') { $want = @('^ImageMagick\.Q16-HDRI\.msixbundle$') }
    elseif ($Format -eq 'zip') { $want = @('^ImageMagick-7\.\d+\.\d+-\d+-portable-Q16-HDRI-x64\.zip$') }
    foreach ($re in $want) {
        foreach ($a in @($Release.assets)) {
            if ([string]$a.name -match $re) { return $a }
        }
    }
    return $null
}

function Expand-MagickArchive {
    # Unpack magick.exe (+ licence files) from a verified archive into $Dest. Throws on error.
    param([string]$Archive, [string]$Kind, [string]$Dest)
    if ($Kind -eq '7z') {
        $tar = Join-Path $env:SystemRoot 'System32\tar.exe'
        $l = Invoke-MagickProcess -Exe $tar -ArgList @('-tf', $Archive) -TimeoutSec 60
        if ($l.ExitCode -ne 0) { throw "tar could not list the archive: $($l.StdErr.Trim())" }
        $names = @($l.StdOut -split "`r?`n" | Where-Object { $_ })
        if ($names -notcontains 'magick.exe') { throw 'magick.exe is not at the root of the archive' }
        $take = @('magick.exe') + @(@('LICENSE.txt', 'NOTICE.txt') | Where-Object { $names -contains $_ })
        $xargs = @('-xf', $Archive, '-C', $Dest)
        foreach ($t in $take) { $xargs += @('--include', $t) }
        $x = Invoke-MagickProcess -Exe $tar -ArgList $xargs -TimeoutSec 180
        if ($x.ExitCode -ne 0) { throw "tar could not unpack the archive: $($x.StdErr.Trim())" }
        return
    }
    Add-Type -AssemblyName System.IO.Compression
    Add-Type -AssemblyName System.IO.Compression.FileSystem
    $zip = [IO.Compression.ZipFile]::OpenRead($Archive)
    try {
        if ($Kind -eq 'msix') {
            # msixbundle (zip) -> main-x64.appx (zip) -> magick.exe
            $inner = $zip.Entries | Where-Object { $_.FullName -match '^[^/\\]*x64[^/\\]*\.(appx|msix)$' } | Select-Object -First 1
            if (-not $inner) { throw 'no x64 package in the msixbundle' }
            $innerPath = Join-Path $Dest 'pkg.appx.tmp'
            [IO.Compression.ZipFileExtensions]::ExtractToFile($inner, $innerPath, $true)
            $z2 = [IO.Compression.ZipFile]::OpenRead($innerPath)
            try {
                $e = $z2.Entries | Where-Object { $_.FullName -eq 'magick.exe' } | Select-Object -First 1
                if (-not $e) { throw 'magick.exe is not in the x64 package' }
                [IO.Compression.ZipFileExtensions]::ExtractToFile($e, (Join-Path $Dest 'magick.exe'), $true)
            } finally { $z2.Dispose(); Remove-Item -LiteralPath $innerPath -Force -ErrorAction SilentlyContinue }
        } else {
            # plain zip: magick.exe at the root or in one top folder
            $e = $zip.Entries | Where-Object { $_.FullName -match '^([^/\\]+[/\\])?magick\.exe$' } | Select-Object -First 1
            if (-not $e) { throw 'magick.exe is not in the zip' }
            [IO.Compression.ZipFileExtensions]::ExtractToFile($e, (Join-Path $Dest 'magick.exe'), $true)
            $dir = $e.FullName.Substring(0, $e.FullName.Length - 'magick.exe'.Length)
            foreach ($lic in @('LICENSE.txt', 'NOTICE.txt')) {
                $le = $zip.Entries | Where-Object { $_.FullName -eq ($dir + $lic) } | Select-Object -First 1
                if ($le) { [IO.Compression.ZipFileExtensions]::ExtractToFile($le, (Join-Path $Dest $lic), $true) }
            }
        }
    } finally { $zip.Dispose() }
}

function Install-Magick {
    # Download (or update to) the latest ImageMagick into %LOCALAPPDATA%\Droptop\ImageTool\magick.
    # Prints the version line on success; returns $true/$false. Never throws.
    param(
        [switch]$Force,
        [switch]$Quiet,
        [ValidateSet('auto', '7z', 'msix', 'zip')][string]$Format = 'auto',
        [string]$ReleaseApiUrl = $script:MagickReleaseApi,
        [switch]$AllowHttpLocalhost,     # tests only: a local fake server
        [int]$TimeoutSec = 300,
        [int]$MutexWaitSec = 300
    )
    $root = Get-MagickRoot
    $mutex = $null; $owned = $false
    $dl = $null; $stage = $null; $old = $null
    try {
        $ErrorActionPreference = 'Stop'
        [void](New-Item -ItemType Directory -Force -Path $root)
        $mutex = New-Object System.Threading.Mutex($false, 'Local\DroptopImageToolMagickInstall')
        try { $owned = $mutex.WaitOne($MutexWaitSec * 1000) } catch {
            # a previous holder died without releasing it: we own it now
            if ($_.Exception -is [Threading.AbandonedMutexException] -or $_.Exception.InnerException -is [Threading.AbandonedMutexException]) { $owned = $true } else { throw }
        }
        if (-not $owned) { throw 'another ImageMagick download is running' }

        # leftovers of an interrupted run
        Get-ChildItem -LiteralPath $root -Force -ErrorAction SilentlyContinue |
            Where-Object { $_.Name -like 'magick.new-*' -or $_.Name -like 'magick.old-*' -or $_.Name -like 'magick-dl-*' } |
            ForEach-Object { Remove-MagickPath $_.FullName }

        if (-not (Test-MagickUrl $ReleaseApiUrl -AllowHttpLocalhost:$AllowHttpLocalhost)) { throw "release API URL must be HTTPS: $ReleaseApiUrl" }
        [Net.ServicePointManager]::SecurityProtocol = [Net.ServicePointManager]::SecurityProtocol -bor [Net.SecurityProtocolType]::Tls12
        $release = (Get-MagickHttp -Url $ReleaseApiUrl) | ConvertFrom-Json
        $tag = [string]$release.tag_name
        if ($tag -notmatch '^7\.\d+\.\d+-\d+$') { throw "unexpected release tag '$tag'" }

        $cached = Get-MagickCachedExe
        if (-not $Force -and (Test-Path -LiteralPath $cached -PathType Leaf)) {
            $v = Get-MagickVersion $cached
            if ($v -and $v -match ('ImageMagick\s+' + [regex]::Escape($tag) + '(\s|$)')) {
                if (-not $Quiet) { Write-Host $v }
                return $true
            }
        }

        $kind = $Format
        if ($kind -eq 'auto') { if (Test-MagickTar7z) { $kind = '7z' } else { $kind = 'msix' } }
        $asset = Select-MagickAsset $release $kind
        if (-not $asset -and $Format -eq 'auto' -and $kind -eq '7z') { $kind = 'msix'; $asset = Select-MagickAsset $release $kind }
        if (-not $asset) { throw "release $tag has no $kind asset for Windows x64" }
        $digest = [string]$asset.digest
        if ($digest -notmatch '^sha256:([0-9a-fA-F]{64})$') { throw "release $tag publishes no SHA256 for $($asset.name); refusing to download" }
        $want = $Matches[1].ToLowerInvariant()
        $size = [long]$asset.size
        if ($size -le 0 -or $size -gt 300MB) { throw "unexpected asset size $size" }
        $url = [string]$asset.browser_download_url
        if (-not (Test-MagickUrl $url -AllowHttpLocalhost:$AllowHttpLocalhost)) { throw "asset URL must be HTTPS: $url" }

        $id = [guid]::NewGuid().ToString('N').Substring(0, 12)
        $part = Join-Path $root "magick-dl-$id.part"
        $dl = $part
        Save-MagickDownload -Url $url -Dest $part -Size $size -TimeoutSec $TimeoutSec -AllowHttpLocalhost:$AllowHttpLocalhost
        $got = Get-MagickSha256 $part
        if ($got -ne $want) { throw "SHA256 mismatch for $($asset.name): got $got, expected $want" }
        $ext = @{ '7z' = '.7z'; 'msix' = '.msixbundle'; 'zip' = '.zip' }[$kind]
        $verified = Join-Path $root "magick-dl-$id$ext"
        [IO.File]::Move($part, $verified)
        $dl = $verified

        $stage = Join-Path $root "magick.new-$id"
        [void](New-Item -ItemType Directory -Force -Path $stage)
        Expand-MagickArchive -Archive $verified -Kind $kind -Dest $stage
        Remove-MagickPath $verified; $dl = $null
        $newExe = Join-Path $stage 'magick.exe'
        $v = Get-MagickVersion $newExe
        if (-not $v) { throw 'the downloaded magick.exe did not report an ImageMagick 7 version' }
        if ($v -notmatch ('ImageMagick\s+' + [regex]::Escape($tag) + '(\s|$)')) { throw "the downloaded magick.exe reports '$v', expected $tag" }
        $info = [ordered]@{ tag = $tag; asset = [string]$asset.name; sha256 = $want; size = $size; installed = (Get-Date).ToString('s') }
        [IO.File]::WriteAllText((Join-Path $stage 'install.json'), ($info | ConvertTo-Json), (New-Object Text.UTF8Encoding($false)))

        # swap in: magick -> magick.old-<id>, magick.new-<id> -> magick
        $final = Join-Path $root 'magick'
        if (Test-Path -LiteralPath $final) {
            $old = Join-Path $root "magick.old-$id"
            [IO.Directory]::Move($final, $old)
        }
        try { [IO.Directory]::Move($stage, $final); $stage = $null }
        catch { if ($old) { [IO.Directory]::Move($old, $final); $old = $null }; throw }
        Remove-MagickPath (Join-Path $root 'magick-install-failed.txt')
        if (-not $Quiet) { Write-Host $v }
        Write-MagickLog "installed $v ($($asset.name), sha256 $want)"
        return $true
    } catch {
        Write-MagickLog ('Install-Magick: ' + $_.Exception.Message)
        try { [IO.File]::WriteAllText((Join-Path $root 'magick-install-failed.txt'), (Get-Date).ToString('s') + ' ' + $_.Exception.Message) } catch { }
        return $false
    } finally {
        if ($dl) { Remove-MagickPath $dl }
        if ($stage) { Remove-MagickPath $stage }
        if ($old) { Remove-MagickPath $old }
        if ($mutex) { if ($owned) { try { $mutex.ReleaseMutex() } catch { } }; $mutex.Dispose() }
    }
}

# ---------------------------------------------------------------------------------------------
# ops: one table, op + params -> list of magick argument arrays
# ---------------------------------------------------------------------------------------------

# "( +clone -background black -shadow 80x4+0+2 ) +swap -background none -layers merge +repage"
$script:MagickShadow = @('(', '+clone', '-background', 'black', '-shadow', '80x4+0+2', ')', '+swap', '-background', 'none', '-layers', 'merge', '+repage')

function Get-MagickParam {
    param([hashtable]$Params, [string]$Name, $Default)
    if ($Params -and $Params.ContainsKey($Name) -and $null -ne $Params[$Name] -and "$($Params[$Name])" -ne '') {
        $v = $Params[$Name]
        if ($v -is [System.Management.Automation.SwitchParameter]) { return [bool]$v }
        return $v
    }
    return $Default
}

function ConvertTo-MagickList {
    # string[] or one comma-separated string -> trimmed strings (empty entries kept; wrap in @())
    param($Value)
    foreach ($v in @($Value)) { foreach ($s in ("$v" -split ',')) { [string]$s.Trim() } }
}

function ConvertTo-MagickBool {
    param($Value)
    if ($Value -is [bool]) { return $Value }
    return ("$Value" -match '^(1|true|yes|on|\$true)$')
}

function Get-MagickGeometry {
    # "WxH" -> "WxH" (validated) or '' when empty; throws on garbage.
    param($Value, [string]$What)
    $s = "$Value".Trim()
    if (-not $s) { return '' }
    if ($s -notmatch '^(\d{1,5})x(\d{1,5})$' -or [int]$Matches[1] -lt 1 -or [int]$Matches[2] -lt 1) { throw "$What must be WxH, got '$s'" }
    return $s
}

# Each entry: param($P, $In) -> @{ Steps = @(,[string[]]...); Outputs = @(names); Temp = @(names) }
# $In is the input as magick should read it (a copy in the work folder, first frame only).
# Use "magick ...", not "magick convert ...": ImageMagick 7.1.2 refuses the old form.
$script:MagickOpTable = [ordered]@{

    # Extra: entry 1 = copy of the white variant, entry 2 = of the colour one, after trim/resize,
    # without canvas or shadow; '' skips one.
    Buttons = {
        param($P, $In)
        $size = [int](Get-MagickParam $P 'Size' 0)
        if ($size -lt 0 -or $size -gt 4096) { throw "Size out of range: $size" }
        $trim = ConvertTo-MagickBool (Get-MagickParam $P 'Trim' $false)
        $canvas = Get-MagickGeometry (Get-MagickParam $P 'Canvas' '') 'Canvas'
        $roll = [int](Get-MagickParam $P 'Roll' 2)
        $extra = @(ConvertTo-MagickList (Get-MagickParam $P 'Extra' @()))
        if ($extra.Count -gt 2) { throw 'Extra must hold at most two names' }
        foreach ($n in $extra) { if ($n -and $n -notmatch '^[A-Za-z0-9_-]{1,64}$') { throw "bad name '$n'" } }
        $fromShadow = ConvertTo-MagickBool (Get-MagickParam $P 'ColorFromShadow' $false)
        $names = @(ConvertTo-MagickList (Get-MagickParam $P 'Names' 'Button,ButtonColor') | Where-Object { $_ })
        if ($names.Count -lt 1 -or $names.Count -gt 2) { throw 'Names must hold one or two names' }
        foreach ($n in $names) { if ($n -notmatch '^[A-Za-z0-9_-]{1,64}$') { throw "bad name '$n'" } }

        $white = @('-fill', 'white', '-colorize', '255,255,255')
        $color = @('-fill', 'white')
        $trimA = @(); if ($trim) { $trimA = @('-trim', '+repage') }
        $steps = New-Object System.Collections.ArrayList
        $outs = New-Object System.Collections.ArrayList
        $make = {
            param($variant, $file)
            [void]$steps.Add([string[]](@($In) + $variant + $trimA + @($file)))
            if ($size -gt 0) { [void]$steps.Add([string[]]@('mogrify', '-resize', "${size}x${size}!", $file)) }
            [void]$outs.Add($file)
        }
        if ($extra.Count -ge 1 -and $extra[0]) { & $make $white "$($extra[0]).png" }
        if ($extra.Count -ge 2 -and $extra[1]) { & $make $color "$($extra[1]).png" }
        for ($i = 0; $i -lt $names.Count; $i++) {
            $n = $names[$i]
            if ($i -eq 0) { & $make $white "$n.png" } else { & $make $color "$n.png" }
            [void]$steps.Add([string[]](@("$n.png") + $script:MagickShadow + $trimA + @("${n}S.png")))
            [void]$outs.Add("${n}S.png")
        }
        if ($canvas) {
            $r = if ($roll -ge 0) { "+0+$roll" } else { "+0$roll" }
            foreach ($n in $names) { [void]$steps.Add([string[]]@('mogrify', '-background', 'none', '-gravity', 'Center', '-extent', $canvas, '-roll', '+0+0', "$n.png")) }
            foreach ($n in $names) { [void]$steps.Add([string[]]@('mogrify', '-background', 'none', '-gravity', 'Center', '-extent', $canvas, '-roll', $r, "${n}S.png")) }
        }
        if ($fromShadow -and $names.Count -eq 2) {
            [void]$steps.Add([string[]]@("$($names[1])S.png", "$($names[1]).png"))
        }
        @{ Steps = $steps.ToArray(); Outputs = $outs.ToArray(); Temp = @() }
    }

    # 400x60 BMP3, white background
    Banner = {
        param($P, $In)
        $w = [int](Get-MagickParam $P 'Width' 400); $h = [int](Get-MagickParam $P 'Height' 60)
        $canvas = Get-MagickGeometry "${w}x${h}" 'Width/Height'
        @{ Steps = @(
                [string[]]@($In, '-background', 'white', '-alpha', 'remove', '-alpha', 'off', '-fill', 'white', 'RMSKIN.bmp'),
                [string[]]@('mogrify', '-resize', "$canvas!", 'RMSKIN.bmp'),
                [string[]]@('mogrify', '-format', 'bmp', '-define', 'bmp:format=bmp3', 'RMSKIN.bmp'))
            Outputs = @('RMSKIN.bmp'); Temp = @() }
    }

    # Blurred album cover, resized to the meter size
    Cover = {
        param($P, $In)
        # No single magick geometry when only one of them is 0: ImageTool.ps1 then makes the image
        $w = [int](Get-MagickParam $P 'Width' 0); $h = [int](Get-MagickParam $P 'Height' 0)
        if ($w -lt 0 -or $h -lt 0 -or (($w -eq 0) -ne ($h -eq 0))) { throw "Cover needs both Width and Height (or neither), got ${w}x${h}" }
        $canvas = ''
        if ($w -gt 0) { $canvas = "${w}x${h}" }
        $steps = @(, [string[]]@($In, '-blur', '0x2', 'CoverBlur.png'))
        if ($canvas) { $steps += , [string[]]@('mogrify', '-resize', "$canvas!", 'CoverBlur.png') }
        @{ Steps = $steps; Outputs = @('CoverBlur.png'); Temp = @() }
    }

    # Wallpaper copy plus two blurred 200 px strips
    Theme = {
        param($P, $In)
        @{ Steps = @(
                [string[]]@($In, 'Wallpaper1.png'),
                [string[]]@($In, '-crop', 'x200+0+0', 'WallpaperCropped.png'),
                [string[]]@('WallpaperCropped.png', '-blur', '0x3', 'Wallpaper1.0.png'),
                [string[]]@('WallpaperCropped.png', '-blur', '0x8', 'Wallpaper1.1.png'))
            Outputs = @('Wallpaper1.png', 'Wallpaper1.0.png', 'Wallpaper1.1.png'); Temp = @('WallpaperCropped.png') }
    }

    # Re-encode to PNG, optionally capped to MaxSide
    Preview = {
        param($P, $In)
        $name = [string](Get-MagickParam $P 'Name' 'PreviewImage.png')
        if ($name -notmatch '\.png$') { $name += '.png' }
        if ($name -notmatch '^[A-Za-z0-9_-]{1,64}\.png$') { throw "bad preview name '$name'" }
        $max = [int](Get-MagickParam $P 'MaxSide' 0)
        if ($max -lt 0) { throw "MaxSide out of range: $max" }
        $a = @($In, '-fill', 'white')
        if ($max -gt 0) { $a += @('-resize', "${max}x${max}>") }
        @{ Steps = @(, [string[]]($a + @($name))); Outputs = @($name); Temp = @() }
    }
}

function Get-MagickOpName {
    param([string]$Op)
    foreach ($k in $script:MagickOpTable.Keys) { if ($k -ieq $Op) { return $k } }
    return $null
}

function Get-MagickOpPlan {
    # The command plan for an op; throws on unknown ops or bad params.
    param([string]$Op, [hashtable]$Params, [string]$InName = 'in.png[0]')
    $k = Get-MagickOpName $Op
    if (-not $k) { throw "unknown op '$Op'" }
    if (-not $Params) { $Params = @{} }
    return (& $script:MagickOpTable[$k] $Params $InName)
}

$script:MagickInputExt = @('.png', '.jpg', '.jpeg', '.jfif', '.jpe', '.gif', '.bmp', '.dib', '.ico', '.cur', '.webp', '.tif', '.tiff', '.avif', '.heic', '.heif', '.jxl', '.svg', '.tga', '.psd', '.jp2')

function Invoke-MagickOp {
    # Run one op with magick. Outputs land in -Out only if every command succeeded. Never throws.
    param([string]$Exe, [string]$Op, [hashtable]$Params, [string]$In, [string]$Out)
    $work = $null
    try {
        $ErrorActionPreference = 'Stop'
        if (-not $Params) { $Params = @{} }
        if (-not $Exe -or -not (Test-Path -LiteralPath $Exe -PathType Leaf)) { throw "magick.exe not found: '$Exe'" }
        if (-not $In -or -not (Test-Path -LiteralPath $In -PathType Leaf)) { throw "input not found: '$In'" }
        if (-not $Out) { throw 'no output folder' }
        $timeout = [int](Get-MagickParam $Params 'TimeoutSec' 180)

        # Private folder: the input gets an ASCII name, so its name can't break the command
        $root = Get-MagickRoot
        $work = Join-Path $root ('work\m-' + [guid]::NewGuid().ToString('N').Substring(0, 12))
        [void](New-Item -ItemType Directory -Force -Path $work)
        $ext = [IO.Path]::GetExtension($In).ToLowerInvariant()
        if ($script:MagickInputExt -notcontains $ext) { $ext = '' }
        $inName = "in$ext"
        Copy-Item -LiteralPath $In -Destination (Join-Path $work $inName) -Force

        $plan = Get-MagickOpPlan -Op $Op -Params $Params -InName ($inName + '[0]')
        $childEnv = @{ MAGICK_TEMPORARY_PATH = $work }
        $i = 0
        foreach ($step in $plan.Steps) {
            $i++
            $r = Invoke-MagickProcess -Exe $Exe -ArgList $step -WorkDir $work -TimeoutSec $timeout -Environment $childEnv
            if ($r.TimedOut -or $r.ExitCode -ne 0) {
                $msg = ($r.StdErr -replace '\s+', ' ').Trim()
                if ($msg.Length -gt 300) { $msg = $msg.Substring(0, 300) }
                throw "magick step $i of $($plan.Steps.Count) failed (exit $($r.ExitCode)): $msg"
            }
        }
        foreach ($o in $plan.Outputs) {
            if (-not (Test-Path -LiteralPath (Join-Path $work $o) -PathType Leaf)) { throw "magick did not write $o" }
        }
        # Copy under a temp name, then rename, so a reader never sees half a file
        [void](New-Item -ItemType Directory -Force -Path $Out)
        foreach ($o in $plan.Outputs) {
            $dst = Join-Path $Out $o
            $tmp = Join-Path $Out ('.' + $o + '.' + [guid]::NewGuid().ToString('N').Substring(0, 8) + '.tmp')
            try {
                [IO.File]::Copy((Join-Path $work $o), $tmp, $true)
                if ([IO.File]::Exists($dst)) { [IO.File]::Replace($tmp, $dst, $null) } else { [IO.File]::Move($tmp, $dst) }
            } finally {
                if ([IO.File]::Exists($tmp)) { Remove-Item -LiteralPath $tmp -Force -ErrorAction SilentlyContinue }
            }
        }
        return $true
    } catch {
        Write-MagickLog ("Invoke-MagickOp $Op" + ': ' + $_.Exception.Message)
        return $false
    } finally {
        if ($work) { Remove-MagickPath $work }
    }
}
