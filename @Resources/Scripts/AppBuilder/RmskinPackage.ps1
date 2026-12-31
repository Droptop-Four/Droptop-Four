<#
.SYNOPSIS
    App Builder and Theme Builder: writes a .rmskin package.

.DESCRIPTION
    New-RmskinPackage zips the files straight from where they are, without copying them first, adds
    the .rmskin footer and only then replaces the old package. Any error stops the build.

    Add-PackageFolder adds a folder to the list of files that New-RmskinPackage takes.

.NOTES
    Called by: CreateApp.ps1 and CreateTheme.ps1, which load the functions with iex.
#>

Add-Type -AssemblyName System.IO.Compression, System.IO.Compression.FileSystem

# $Files maps the path in the package to the source file. A path that ends in \ is an empty folder,
# and a file without a source is empty.
function Add-PackageFolder($Files, [string]$Source, [string]$Target, [string[]]$Exclude) {
    $root = (Get-Item -LiteralPath $Source -ErrorAction Stop).FullName.TrimEnd('\')
    foreach ($item in Get-ChildItem -LiteralPath $root -Recurse -ErrorAction Stop) {
        $path = $item.FullName.Substring($root.Length + 1)
        if ($path -like '.git\*' -or $path -eq '.git') { continue }
        if ($item.PSIsContainer) {
            if (-not (Get-ChildItem -LiteralPath $item.FullName | Select-Object -First 1)) { $Files["$Target\$path\"] = $null }
        }
        elseif (-not ($Exclude | Where-Object { $item.Name -like $_ })) {
            $Files["$Target\$path"] = $item.FullName
        }
    }
}

function New-RmskinPackage([string]$OutFile, $Info, [string]$Banner, $Files) {
    $ErrorActionPreference = 'Stop'
    New-Item -ItemType Directory -Force -Path (Split-Path $OutFile) | Out-Null
    $temp = "$OutFile.tmp"
    try {
        $stream = [System.IO.File]::Open($temp, 'Create')
        try {
            $zip = New-Object System.IO.Compression.ZipArchive($stream, [System.IO.Compression.ZipArchiveMode]::Create, $true)
            try {
                $ini = "[rmskin]`r`n" + (($Info.Keys | ForEach-Object { "$_=$($Info[$_])`r`n" }) -join '')
                $bytes = [System.Text.Encoding]::Default.GetBytes($ini)
                $entry = $zip.CreateEntry('RMSKIN.ini').Open()
                try { $entry.Write($bytes, 0, $bytes.Length) } finally { $entry.Dispose() }
                [void][System.IO.Compression.ZipFileExtensions]::CreateEntryFromFile($zip, $Banner, 'RMSKIN.bmp')

                # Rainmeter's own packages separate the folders with \, not with /
                foreach ($path in $Files.Keys) {
                    if ($Files[$path]) { [void][System.IO.Compression.ZipFileExtensions]::CreateEntryFromFile($zip, $Files[$path], $path) }
                    else { [void]$zip.CreateEntry($path) }
                }
            }
            finally { $zip.Dispose() }

            # Footer: size of the zip (8 bytes), flags (1 byte), "RMSKIN" and a zero byte
            $footer = [System.BitConverter]::GetBytes([long]$stream.Length) + [byte[]](0) + [System.Text.Encoding]::ASCII.GetBytes("RMSKIN`0")
            [void]$stream.Seek(0, 'End')
            $stream.Write($footer, 0, $footer.Length)
        }
        finally { $stream.Dispose() }
        # Move-Item -Force says "already exists" when the old package is in use; this names the real problem
        if (Test-Path -LiteralPath $OutFile) { Remove-Item -LiteralPath $OutFile -Force }
        Move-Item -LiteralPath $temp -Destination $OutFile
    }
    finally {
        if (Test-Path -LiteralPath $temp) { Remove-Item -LiteralPath $temp }
    }
}
