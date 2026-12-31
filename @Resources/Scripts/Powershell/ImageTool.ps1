<#
.SYNOPSIS
    Makes the images Droptop needs: buttons, banner, blurred cover, theme wallpapers, previews.

.DESCRIPTION
    Operations and the files they write:
      Buttons        <white>.png, <white>S.png, <colour>.png, <colour>S.png and the -Extra copies
      Banner         RMSKIN.bmp
      Cover          CoverBlur.png
      Theme          Wallpaper1.png, Wallpaper1.0.png, Wallpaper1.1.png
      Preview        the file in -Name
      CheckMagick    checks the ImageMagick at -MagickPath and prints its version
      InstallMagick  downloads or updates the ImageMagick of backend 2 and prints its version

    Calling it with -File: lists (-Names, -Extra) are one comma-separated string. Quote every value,
    and never end a quoted path with a backslash, because it escapes the quote.

    When ImageMagick (backend 1 or 2) fails, the error is logged and this script makes the image.
    Exit codes: 0 = ok, 1 = wrong usage or failed, 2 = the input file cannot be read.
    The log and the compiled ImageToolFx.cs are in %LOCALAPPDATA%\Droptop\ImageTool, or in the folder
    set in DROPTOP_IMAGETOOL_DIR.

.PARAMETER Op
    Buttons, Banner, Cover, Theme, Preview, CheckMagick or InstallMagick.

.PARAMETER In
    Source image.

.PARAMETER Out
    Output folder, created when missing.

.PARAMETER Size
    Buttons: square size in pixels, 0 keeps the source size.

.PARAMETER Trim
    Buttons: trim transparent borders first.

.PARAMETER Canvas
    Buttons: canvas as WxH, for example 156x104. Required.

.PARAMETER Roll
    Buttons: vertical offset of the shadow image.

.PARAMETER Names
    Buttons: names of the white and the colour button.

.PARAMETER Extra
    Buttons: names for extra copies (white, colour) without canvas and shadow.

.PARAMETER ColorFromShadow
    Buttons: save the colour button with its shadow.

.PARAMETER Width
    Banner and Cover: output width. Default 400 for Banner, the source width for Cover.

.PARAMETER Height
    Banner and Cover: output height. Default 60 for Banner, the source height for Cover.

.PARAMETER Name
    Preview: output file name.

.PARAMETER MaxSide
    Preview: longest side in pixels, 0 keeps the source size.

.PARAMETER Backend
    0 = this script, 1 = ImageMagick at MagickPath, 2 = the downloaded ImageMagick.

.PARAMETER MagickPath
    The user's ImageMagick, for backend 1 and CheckMagick.

.NOTES
    Called by: DropdownBar/DropdownBar.ini, Other/BackgroundProcesses/BackgroundProcesses.ini,
               Other/SettingsMenu/SettingsMenuModule/ImageTool.inc, Other/WindowMenu/AppBuilder.Create.ini,
               Other/WindowMenu/AppBuilder.Share.ini, Other/WindowMenu/ThemeBuilder.Create.ini
#>

[CmdletBinding()]
param(
    [string]$Op = '',
    [string]$In = '',
    [string]$Out = '',
    [double]$Size = 0,
    [switch]$Trim,
    [string]$Canvas = '',
    [int]$Roll = 2,
    [string]$Names = 'Button,ButtonColor',
    [string]$Extra = '',
    [switch]$ColorFromShadow,
    [double]$Width = -1,
    [double]$Height = -1,
    [string]$Name = 'PreviewImage.png',
    [double]$MaxSide = 0,
    [string]$Backend = '0',
    [string]$MagickPath = ''
)

$ErrorActionPreference = 'Stop'
$script:Started = [Diagnostics.Stopwatch]::StartNew()
$script:OpName = $Op

# Optional ImageMagick backend
try {
    if ([IO.File]::Exists("$PSScriptRoot\ImageToolMagick.ps1")) { . "$PSScriptRoot\ImageToolMagick.ps1" }
}
catch {
    $script:MagickLoadError = $_.Exception.Message
}

# ---------------------------------------------------------------------------------------------
# Home folder, log
# ---------------------------------------------------------------------------------------------
function Get-ImageToolHome {
    $dir = $env:DROPTOP_IMAGETOOL_DIR
    if (-not $dir) {
        if (-not $env:LOCALAPPDATA) { return $null }
        $dir = [IO.Path]::Combine($env:LOCALAPPDATA, 'Droptop\ImageTool')
    }
    try { [void][IO.Directory]::CreateDirectory($dir); return $dir } catch { return $null }
}
$script:HomeDir = Get-ImageToolHome

function Write-ImageToolLog([string]$Message) {
    if (-not $script:HomeDir) { return }
    try {
        $now = [DateTime]::Now.ToString('yyyy-MM-dd HH:mm:ss', [Globalization.CultureInfo]::InvariantCulture)
        $line = '{0} [{1}] {2}: {3}' -f $now, $PID, $script:OpName, $Message
        $log = [IO.Path]::Combine($script:HomeDir, 'ImageTool.log')
        $mutex = [System.Threading.Mutex]::new($false, 'Local\DroptopImageToolLog')
        $owned = $false
        try {
            try { $owned = $mutex.WaitOne(3000) } catch [System.Threading.AbandonedMutexException] { $owned = $true }
            $fi = [IO.FileInfo]::new($log)
            if ($fi.Exists -and $fi.Length -gt 200KB) {
                # keep the newest ~100 KB, starting at a line boundary
                $bytes = [IO.File]::ReadAllBytes($log)
                $start = $bytes.Length - 100KB
                while ($start -lt $bytes.Length -and $bytes[$start] -ne 10) { $start++ }
                $keep = [byte[]]::new([Math]::Max(0, $bytes.Length - $start - 1))
                if ($keep.Length -gt 0) { [Array]::Copy($bytes, $start + 1, $keep, 0, $keep.Length) }
                [IO.File]::WriteAllBytes($log, $keep)
            }
            [IO.File]::AppendAllText($log, $line + "`r`n", [Text.UTF8Encoding]::new($false))
        }
        finally {
            if ($owned) { $mutex.ReleaseMutex() }
            $mutex.Dispose()
        }
    }
    catch { }
}

function Stop-ImageTool([int]$Code, [string]$Message) {
    Write-ImageToolLog ("FAIL exit {0}: {1}" -f $Code, $Message)
    [Console]::Error.WriteLine('ImageTool: ' + $Message)
    exit $Code
}

# ---------------------------------------------------------------------------------------------
# C# helper (ImageToolFx.cs)
# ---------------------------------------------------------------------------------------------

# Runs on every track change: .NET calls instead of cmdlets, whose modules take about 0.1 s each to load.
function Initialize-ImageToolHelper {
    if ('DroptopImageTool.Fx' -as [type]) { return }
    $source = [IO.File]::ReadAllText("$PSScriptRoot\ImageToolFx.cs")
    $desktop = $PSVersionTable.PSEdition -eq 'Desktop'
    if ($desktop) {
        [void][Reflection.Assembly]::Load('System.Drawing, Version=4.0.0.0, Culture=neutral, PublicKeyToken=b03f5f7f11d50a3a')
    }
    else {
        Add-Type -AssemblyName System.Drawing
    }
    if ($desktop -and $script:HomeDir) {
        $sha = [Security.Cryptography.SHA256]::Create()
        $hash = [BitConverter]::ToString($sha.ComputeHash([Text.Encoding]::UTF8.GetBytes($source)), 0, 8).Replace('-', '').ToLowerInvariant()
        $dll = [IO.Path]::Combine($script:HomeDir, "ImageToolFx-$hash.dll")
        if ([IO.File]::Exists($dll)) {
            try {
                [void][Reflection.Assembly]::LoadFrom($dll)
                if ('DroptopImageTool.Fx' -as [type]) { return }
                throw 'type DroptopImageTool.Fx not found in it'
            }
            catch {
                Write-ImageToolLog "cached helper $dll unusable ($($_.Exception.Message)); deleting it, compiling in memory"
                try { [IO.File]::Delete($dll) } catch { }   # in use by another run: the next run retries
            }
        }
        else {
            $tmp = [IO.Path]::Combine($script:HomeDir, ('ImageToolFx-{0}.{1}.{2}.tmp' -f $hash, $PID, [Guid]::NewGuid().ToString('N').Substring(0, 8)))
            try {
                Add-Type -TypeDefinition $source -ReferencedAssemblies ([System.Drawing.Bitmap].Assembly.Location) -OutputAssembly $tmp -OutputType Library
                try { [IO.File]::Move($tmp, $dll) } catch { }   # lost the race: the winner's file is complete (rename is atomic)
                try { [IO.File]::Delete($tmp) } catch { }
                if (-not ('DroptopImageTool.Fx' -as [type])) { [void][Reflection.Assembly]::LoadFrom($dll) }
                Write-ImageToolLog "compiled helper $dll"
                # old helper builds (other hashes) and temp files left by killed runs (> 1 h)
                foreach ($f in [IO.Directory]::GetFiles($script:HomeDir, 'ImageToolFx-*')) {
                    if ($f -eq $dll) { continue }
                    if ($f.EndsWith('.tmp') -and [IO.File]::GetLastWriteTime($f) -gt [DateTime]::Now.AddHours(-1)) { continue }
                    try { [IO.File]::Delete($f) } catch { }
                }
                if ('DroptopImageTool.Fx' -as [type]) { return }
            }
            catch {
                try { [IO.File]::Delete($tmp) } catch { }
                Write-ImageToolLog "helper cache failed ($($_.Exception.Message)); compiling in memory"
                if ('DroptopImageTool.Fx' -as [type]) { return }
            }
        }
    }
    $refs = @([System.Drawing.Bitmap].Assembly.Location, [System.Drawing.Rectangle].Assembly.Location)
    if (-not $desktop) {
        # .NET 9+ moved GDI+ types into these
        foreach ($n in 'System.Private.Windows.Core', 'System.Private.Windows.GdiPlus') {
            try { $refs += [Reflection.Assembly]::Load($n).Location } catch { }
        }
    }
    $uniq = @()
    foreach ($r in $refs) { if ($r -and $uniq -notcontains $r) { $uniq += $r } }
    Add-Type -TypeDefinition $source -ReferencedAssemblies $uniq
}

# ---------------------------------------------------------------------------------------------
# Input and output
# ---------------------------------------------------------------------------------------------
function Get-ImageFormatName([byte[]]$b, [string]$Path) {
    $ext = [IO.Path]::GetExtension($Path).TrimStart('.').ToLowerInvariant()
    if ($b.Length -lt 12) { return "$ext, $($b.Length) bytes" }
    $ascii = [Text.Encoding]::ASCII
    if ($b[0] -eq 0x89 -and $b[1] -eq 0x50 -and $b[2] -eq 0x4E -and $b[3] -eq 0x47) { return 'png' }
    if ($b[0] -eq 0xFF -and $b[1] -eq 0xD8) { return 'jpeg' }
    if ($ascii.GetString($b, 0, 4) -eq 'GIF8') { return 'gif' }
    if ($b[0] -eq 0x42 -and $b[1] -eq 0x4D) { return 'bmp' }
    if (($b[0] -eq 0x49 -and $b[1] -eq 0x49 -and $b[2] -eq 0x2A) -or ($b[0] -eq 0x4D -and $b[1] -eq 0x4D -and $b[3] -eq 0x2A)) { return 'tiff' }
    if ($ascii.GetString($b, 0, 4) -eq 'RIFF' -and $ascii.GetString($b, 8, 4) -eq 'WEBP') { return 'webp' }
    if ($ascii.GetString($b, 4, 4) -eq 'ftyp') {
        $brand = $ascii.GetString($b, 8, 4)
        if ($brand -like 'avi*') { return 'avif' }
        if ($brand -match '^(heic|heix|hevc|mif1|msf1)$') { return 'heic' }
        return "isobmff/$brand"
    }
    if (($b[0] -eq 0xFF -and $b[1] -eq 0x0A) -or $ascii.GetString($b, 4, 4) -eq 'JXL ') { return 'jxl' }
    if ($b[0] -eq 0 -and $b[1] -eq 0 -and $b[2] -eq 1 -and $b[3] -eq 0) { return 'ico' }
    $head = $ascii.GetString($b, 0, [Math]::Min(256, $b.Length))
    if ($head -match '<svg|<\?xml') { return 'svg' }
    if ($ext) { return "$ext (unrecognised content)" }
    return 'unknown'
}

# Number of colour components in a JPEG's frame header (4 = CMYK/YCCK), 0 when not found.
function Get-JpegComponentCount([byte[]]$b) {
    $i = 2
    while ($i + 9 -lt $b.Length) {
        if ($b[$i] -ne 0xFF) { return 0 }
        $m = $b[$i + 1]
        if ($m -eq 0xFF) { $i++; continue }
        if (($m -ge 0xC0 -and $m -le 0xCF) -and $m -ne 0xC4 -and $m -ne 0xC8 -and $m -ne 0xCC) { return [int]$b[$i + 9] }
        if ($m -eq 0xD8 -or ($m -ge 0xD0 -and $m -le 0xD7) -or $m -eq 0x01) { $i += 2; continue }
        $i += 2 + ($b[$i + 2] * 256 + $b[$i + 3])
    }
    return 0
}

# CMYK JPEG through WIC, because the conversion of GDI+ changes the colours. $null when WIC can't.
function Read-ImageCmyk([byte[]]$Bytes) {
    Add-Type -AssemblyName PresentationCore, WindowsBase
    $ms = New-Object IO.MemoryStream(, $Bytes)
    $dec = [System.Windows.Media.Imaging.BitmapDecoder]::Create($ms,
        [System.Windows.Media.Imaging.BitmapCreateOptions]::PreservePixelFormat, [System.Windows.Media.Imaging.BitmapCacheOption]::OnLoad)
    $frame = $dec.Frames[0]
    if ($frame.Format -ne [System.Windows.Media.PixelFormats]::Cmyk32) { return $null }
    $w = $frame.PixelWidth; $h = $frame.PixelHeight
    $buf = New-Object byte[] ($w * $h * 4)
    $frame.CopyPixels($buf, $w * 4, 0)
    [DroptopImageTool.Fx]::FromCmyk($buf, $w, $h)
}

function Read-ImageWic([byte[]]$Bytes) {
    Add-Type -AssemblyName PresentationCore, WindowsBase
    $ms = New-Object IO.MemoryStream(, $Bytes)
    $dec = [System.Windows.Media.Imaging.BitmapDecoder]::Create($ms,
        [System.Windows.Media.Imaging.BitmapCreateOptions]::None, [System.Windows.Media.Imaging.BitmapCacheOption]::OnLoad)
    $frame = $dec.Frames[0]
    $cv = New-Object System.Windows.Media.Imaging.FormatConvertedBitmap($frame, [System.Windows.Media.PixelFormats]::Bgra32, $null, 0)
    $w = $cv.PixelWidth; $h = $cv.PixelHeight
    $buf = New-Object byte[] ($w * $h * 4)
    $cv.CopyPixels($buf, $w * 4, 0)
    [DroptopImageTool.Fx]::FromBytes($buf, $w, $h)
}

# Returns a 32bppArgb Bitmap or exits 2 with one stderr line.
function Read-ImageToolInput([string]$Path) {
    if (-not $Path) { Stop-ImageTool 1 "-In is required for -Op $Op" }
    $full = $ExecutionContext.SessionState.Path.GetUnresolvedProviderPathFromPSPath($Path)
    try { $bytes = [IO.File]::ReadAllBytes($full) } catch { Stop-ImageTool 2 ("cannot read '{0}': {1}" -f $full, $_.Exception.Message) }
    $fmt = Get-ImageFormatName $bytes $full
    $gdiError = $null; $wicError = $null
    if ($fmt -eq 'jpeg' -and (Get-JpegComponentCount $bytes) -eq 4) {
        try {
            $bmp = Read-ImageCmyk $bytes
            if ($bmp) { Write-ImageToolLog "CMYK JPEG converted with the plain CMYK formula: $full"; return , $bmp }
        }
        catch { Write-ImageToolLog "CMYK read with WIC failed ($($_.Exception.Message)); using GDI+" }
    }
    try {
        $ms = [IO.MemoryStream]::new($bytes)
        $img = [System.Drawing.Image]::FromStream($ms, $false, $true)
        $bmp = [DroptopImageTool.Fx]::To32($img)
        $img.Dispose()
        return , $bmp
    }
    catch { $gdiError = $_.Exception.Message }
    try {
        $bmp = Read-ImageWic $bytes
        Write-ImageToolLog "read with WIC ($fmt): $full"
        return , $bmp
    }
    catch { $wicError = $_.Exception.Message }
    $why = ($gdiError -split "`n")[0].Trim()
    $why2 = ($wicError -split "`n")[0].Trim()
    Stop-ImageTool 2 ("cannot read '{0}' ({1}): GDI+: {2}; WIC: {3}" -f $full, $fmt, $why, $why2)
}

function Save-ImageToolOutput($Bitmap, [string]$FileName, [switch]$Bmp) {
    $dst = [IO.Path]::Combine($script:OutDir, $FileName)
    $tmp = [IO.Path]::Combine($script:OutDir, ('~{0}.{1}.tmp' -f $FileName, $PID))
    if ($Bmp) {
        [DroptopImageTool.Fx]::To24($Bitmap).Save($tmp, [System.Drawing.Imaging.ImageFormat]::Bmp)
    }
    elseif ([DroptopImageTool.Fx]::IsOpaque($Bitmap)) {
        [DroptopImageTool.Fx]::To24($Bitmap).Save($tmp, [System.Drawing.Imaging.ImageFormat]::Png)
    }
    else {
        $Bitmap.Save($tmp, [System.Drawing.Imaging.ImageFormat]::Png)
    }
    try {
        if ([IO.File]::Exists($dst)) { [IO.File]::Replace($tmp, $dst, $null) } else { [IO.File]::Move($tmp, $dst) }
    }
    catch {
        [IO.File]::Copy($tmp, $dst, $true)
        try { [IO.File]::Delete($tmp) } catch { }
    }
}

function ConvertTo-Px([double]$Value) { [int][Math]::Floor($Value + 0.5) }

function Get-ElapsedText { $script:Started.Elapsed.TotalSeconds.ToString('0.00', [Globalization.CultureInfo]::InvariantCulture) }

# ---------------------------------------------------------------------------------------------
# Parameters per op (also handed to the magick backend) and expected outputs
# ---------------------------------------------------------------------------------------------
function Get-OpParams([string]$OpName) {
    switch ($OpName) {
        'Buttons' {
            if ($Canvas -notmatch '^\s*(\d+)\s*[xX]\s*(\d+)\s*$') { Stop-ImageTool 1 "-Canvas WxH is required for -Op Buttons (got '$Canvas')" }
            $cw = [int]$Matches[1]; $ch = [int]$Matches[2]
            if ($cw -lt 1 -or $ch -lt 1) { Stop-ImageTool 1 "-Canvas dimensions must both be at least 1 (got '$Canvas')" }
            $nm = @(foreach ($x in ($Names -split ',')) { $x.Trim() })
            if ($nm.Count -ne 2 -or -not $nm[0] -or -not $nm[1]) { Stop-ImageTool 1 "-Names needs two names (white,colour), got '$Names'" }
            $ex = @()
            if ($Extra) { $ex = @(foreach ($x in ($Extra -split ',')) { $x.Trim() }) }
            if ($ex.Count -gt 2) { Stop-ImageTool 1 "-Extra takes at most two names (white,colour), got '$Extra'" }
            foreach ($n in @($nm + $ex)) { if ($n -match '[\\/:*?"<>|]') { Stop-ImageTool 1 "invalid output name '$n'" } }
            if ($Size -lt 0) { Stop-ImageTool 1 "-Size must be 0 or more" }
            $sz = ConvertTo-Px $Size
            return @{ Size = $sz; Trim = [bool]$Trim; Canvas = "${cw}x${ch}"; CanvasW = $cw; CanvasH = $ch; Roll = $Roll
                Names = [string[]]$nm; Extra = [string[]]$ex; ColorFromShadow = [bool]$ColorFromShadow 
            }
        }
        'Banner' {
            $w = if ($Width -lt 0) { 400 } else { ConvertTo-Px $Width }
            $h = if ($Height -lt 0) { 60 } else { ConvertTo-Px $Height }
            if ($w -lt 1 -or $h -lt 1) { Stop-ImageTool 1 "-Width/-Height must be at least 1" }
            return @{ Width = $w; Height = $h }
        }
        'Cover' {
            $w = if ($Width -lt 0) { 0 } else { ConvertTo-Px $Width }
            $h = if ($Height -lt 0) { 0 } else { ConvertTo-Px $Height }
            return @{ Width = $w; Height = $h }
        }
        'Theme' { return @{} }
        'Preview' {
            $n = $Name.Trim()
            if (-not $n -or $n -match '[\\/:*?"<>|]') { Stop-ImageTool 1 "invalid -Name '$Name'" }
            if ($MaxSide -lt 0) { Stop-ImageTool 1 "-MaxSide must be 0 or more" }
            if (-not [IO.Path]::GetExtension($n)) { $n += '.png' }
            return @{ Name = $n; MaxSide = (ConvertTo-Px $MaxSide) }
        }
    }
}

function Get-ExpectedOutputs([string]$OpName, [hashtable]$P) {
    switch ($OpName) {
        'Buttons' {
            $o = @()
            foreach ($n in $P.Names) { $o += "$n.png"; $o += "${n}S.png" }
            foreach ($e in $P.Extra) { if ($e) { $o += "$e.png" } }
            return $o
        }
        'Banner' { return @('RMSKIN.bmp') }
        'Cover' { return @('CoverBlur.png') }
        'Theme' { return @('Wallpaper1.png', 'Wallpaper1.0.png', 'Wallpaper1.1.png') }
        'Preview' { return @($P.Name) }
    }
}

# ---------------------------------------------------------------------------------------------
# Ops (backend 0)
# ---------------------------------------------------------------------------------------------
function Invoke-OpButtons($Src, [hashtable]$P) {
    $Fx = [DroptopImageTool.Fx]
    $whiteFromColour = $false
    if ($Fx::IsOpaque($Src)) {
        $removed = 0
        $k = $Fx::KnockOut($Src, 0.10, 0.6, [ref]$removed)
        if ($removed -gt 0) {
            $Src = $k
            Write-ImageToolLog "opaque input: made $removed border-connected background pixels transparent"
        }
        else {
            $whiteFromColour = $true
            Write-ImageToolLog 'opaque input without a plain border: white variant uses the colour image'
        }
    }
    for ($i = 0; $i -lt 2; $i++) {
        $v = $Src
        if ($i -eq 0 -and -not $whiteFromColour) { $v = $Fx::White($Src) }
        if ($P.Trim) { $v = $Fx::Trim($v) }
        if ($P.Size -gt 0) { $v = $Fx::Resize($v, $P.Size, $P.Size) }
        if ($i -lt $P.Extra.Count -and $P.Extra[$i]) { Save-ImageToolOutput $v "$($P.Extra[$i]).png" }
        $sh = $Fx::Shadow($v, 4.0, 0.8, 0, 2)
        if ($P.Trim) { $sh = $Fx::Trim($sh) }
        $shOut = $Fx::Roll($Fx::Extent($sh, $P.CanvasW, $P.CanvasH), 0, $P.Roll)
        $n = $P.Names[$i]
        if ($i -eq 1 -and $P.ColorFromShadow) {
            Save-ImageToolOutput $shOut "$n.png"
        }
        else {
            Save-ImageToolOutput ($Fx::Extent($v, $P.CanvasW, $P.CanvasH)) "$n.png"
        }
        Save-ImageToolOutput $shOut "${n}S.png"
    }
}

function Invoke-OpBanner($Src, [hashtable]$P) {
    $Fx = [DroptopImageTool.Fx]
    $flat = $Fx::Flatten($Src, 255, 255, 255)
    Save-ImageToolOutput ($Fx::Resize($flat, $P.Width, $P.Height)) 'RMSKIN.bmp' -Bmp
}

function Invoke-OpCover($Src, [hashtable]$P) {
    $Fx = [DroptopImageTool.Fx]
    $w = if ($P.Width -gt 0) { $P.Width } else { $Src.Width }
    $h = if ($P.Height -gt 0) { $P.Height } else { $Src.Height }
    $r = $Fx::Resize($Src, $w, $h)
    Save-ImageToolOutput ($Fx::Blur($r, 2.0 * $w / $Src.Width, 2.0 * $h / $Src.Height)) 'CoverBlur.png'
}

function Invoke-OpTheme($Src, [hashtable]$P) {
    $Fx = [DroptopImageTool.Fx]
    Save-ImageToolOutput $Src 'Wallpaper1.png'
    $crop = $Fx::Crop($Src, [System.Drawing.Rectangle]::new(0, 0, $Src.Width, [Math]::Min(200, $Src.Height)))
    Save-ImageToolOutput ($Fx::Blur($crop, 3.0, 3.0)) 'Wallpaper1.0.png'
    Save-ImageToolOutput ($Fx::Blur($crop, 8.0, 8.0)) 'Wallpaper1.1.png'
}

function Invoke-OpPreview($Src, [hashtable]$P) {
    $Fx = [DroptopImageTool.Fx]
    $img = $Src
    $long = [Math]::Max($Src.Width, $Src.Height)
    if ($P.MaxSide -gt 0 -and $long -gt $P.MaxSide) {
        $scale = $P.MaxSide / [double]$long
        $w = [Math]::Max(1, (ConvertTo-Px ($Src.Width * $scale)))
        $h = [Math]::Max(1, (ConvertTo-Px ($Src.Height * $scale)))
        $img = $Fx::Resize($Src, $w, $h)
    }
    Save-ImageToolOutput $img $P.Name
}

# ---------------------------------------------------------------------------------------------
# Magick backend (ImageToolMagick.ps1)
# ---------------------------------------------------------------------------------------------
function Get-MagickVersionLine([string]$Exe) {
    $psi = New-Object Diagnostics.ProcessStartInfo
    $psi.FileName = $Exe
    $psi.Arguments = '-version'
    $psi.UseShellExecute = $false
    $psi.RedirectStandardOutput = $true
    $psi.CreateNoWindow = $true
    $p = [Diagnostics.Process]::Start($psi)
    $task = $p.StandardOutput.ReadToEndAsync()
    if (-not $p.WaitForExit(10000)) { try { $p.Kill() } catch { }; return $null }
    $line = ($task.Result -split "`r?`n" | Where-Object { $_ -match 'ImageMagick' } | Select-Object -First 1)
    return $line
}

function Invoke-MagickOrFallback([string]$OpName, [hashtable]$P, [string[]]$Expected) {
    # returns $true when the magick backend produced every expected output
    if (-not (Get-Command Invoke-MagickOp -ErrorAction SilentlyContinue) -or -not (Get-Command Resolve-Magick -ErrorAction SilentlyContinue)) {
        $why = if ($script:MagickLoadError) { "ImageToolMagick.ps1 failed to load: $($script:MagickLoadError)" } else { 'ImageToolMagick.ps1 missing' }
        Write-ImageToolLog "backend $Backend requested but $why; falling back to PowerShell"
        return $false
    }
    try {
        $exe = Resolve-Magick -Backend ([int]$Backend) -MagickPath $MagickPath
        if (-not $exe) {
            Write-ImageToolLog "backend ${Backend}: no valid ImageMagick (MagickPath '$MagickPath'); falling back to PowerShell"
            return $false
        }
        foreach ($f in $Expected) { Remove-Item -LiteralPath (Join-Path $script:OutDir $f) -Force -ErrorAction SilentlyContinue }
        $r = @(Invoke-MagickOp -Exe $exe -Op $OpName -Params $P -In $script:InFull -Out $script:OutDir)
        if ($r.Count -gt 0 -and $r[-1] -is [bool] -and -not $r[-1]) { throw 'Invoke-MagickOp returned $false' }
        $missing = @($Expected | Where-Object { -not (Test-Path -LiteralPath (Join-Path $script:OutDir $_)) })
        if ($missing.Count -gt 0) { throw ('missing outputs: ' + ($missing -join ', ')) }
        Write-ImageToolLog ("ok backend {0} ({1}) in {2} s" -f $Backend, $exe, (Get-ElapsedText))
        return $true
    }
    catch {
        Write-ImageToolLog "backend $Backend failed: $(($_.Exception.Message -split "`n")[0]); falling back to PowerShell"
        foreach ($f in $Expected) { Remove-Item -LiteralPath (Join-Path $script:OutDir $f) -Force -ErrorAction SilentlyContinue }
        return $false
    }
}

function Invoke-MagickAdminOp([string]$OpName) {
    if (-not (Get-Command Resolve-Magick -ErrorAction SilentlyContinue)) {
        Stop-ImageTool 1 'ImageMagick backend not installed (ImageToolMagick.ps1 missing)'
    }
    $b = if ($OpName -eq 'CheckMagick') { 1 } else { 2 }
    if ($b -eq 1 -and -not $MagickPath) { Stop-ImageTool 1 '-MagickPath is required for -Op CheckMagick' }
    if ($OpName -eq 'InstallMagick') {
        # Resolve-Magick only downloads when nothing usable is cached; Install-Magick also updates.
        $r = @()
        try { $r = @(Install-Magick -Quiet) } catch { Stop-ImageTool 1 ("InstallMagick failed: {0}" -f ($_.Exception.Message -split "`n")[0]) }
        if (-not ($r.Count -gt 0 -and $r[-1] -eq $true)) { Stop-ImageTool 1 'ImageMagick download or update failed (see ImageTool.log)' }
    }
    $exe = $null
    try { $exe = Resolve-Magick -Backend $b -MagickPath $MagickPath } catch { Stop-ImageTool 1 ("{0} failed: {1}" -f $OpName, ($_.Exception.Message -split "`n")[0]) }
    if (-not $exe) {
        if ($b -eq 1) { Stop-ImageTool 1 "not a usable ImageMagick: '$MagickPath'" }
        Stop-ImageTool 1 'ImageMagick download or update failed (see ImageTool.log)'
    }
    $ver = Get-MagickVersionLine $exe
    if (-not $ver) { Stop-ImageTool 1 "no version from '$exe'" }
    Write-ImageToolLog "$OpName ok: $exe ($ver)"
    [Console]::Out.WriteLine($ver.Trim())
    exit 0
}

# ---------------------------------------------------------------------------------------------
# Main
# ---------------------------------------------------------------------------------------------
try {
    $ops = @('Buttons', 'Banner', 'Cover', 'Theme', 'Preview', 'CheckMagick', 'InstallMagick')
    $opName = $null
    foreach ($o in $ops) { if ($o -eq $Op) { $opName = $o; break } }
    if (-not $opName) { Stop-ImageTool 1 ("unknown -Op '{0}' (use {1})" -f $Op, ($ops -join ', ')) }
    $script:OpName = $opName

    if ($opName -eq 'CheckMagick' -or $opName -eq 'InstallMagick') { Invoke-MagickAdminOp $opName }

    if (-not $Out) { Stop-ImageTool 1 "-Out is required for -Op $opName" }
    $script:OutDir = $ExecutionContext.SessionState.Path.GetUnresolvedProviderPathFromPSPath($Out)
    [void][IO.Directory]::CreateDirectory($script:OutDir)
    if (-not $In) { Stop-ImageTool 1 "-In is required for -Op $opName" }
    $script:InFull = $ExecutionContext.SessionState.Path.GetUnresolvedProviderPathFromPSPath($In)
    $params = Get-OpParams $opName
    $expected = Get-ExpectedOutputs $opName $params

    $bk = $Backend.Trim()
    if ($bk -eq '1' -or $bk -eq '2') {
        $Backend = $bk
        if (Invoke-MagickOrFallback $opName $params $expected) { exit 0 }
    }

    Initialize-ImageToolHelper
    $src = Read-ImageToolInput $In
    switch ($opName) {
        'Buttons' { Invoke-OpButtons $src $params }
        'Banner' { Invoke-OpBanner $src $params }
        'Cover' { Invoke-OpCover $src $params }
        'Theme' { Invoke-OpTheme $src $params }
        'Preview' { Invoke-OpPreview $src $params }
    }
    Write-ImageToolLog ("ok backend 0 {0}x{1} '{2}' in {3} s" -f $src.Width, $src.Height, $script:InFull, (Get-ElapsedText))
    exit 0
}
catch {
    Stop-ImageTool 1 (($_.Exception.Message -split "`n")[0].Trim())
}
