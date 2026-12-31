<#
.SYNOPSIS
    Developer tool: replaces text in a file and restarts Notepad++.

.DESCRIPTION
    Used to take the user name out of the paths in the Notepad++ workspace. Replaces every regex match
    and writes the file back in the OEM code page. Without a match nothing happens.

    Restarting Notepad++ closes all its windows, so unsaved work may be lost.

    Piped to iex, so it has no param block: the caller sets the variables below first.

.NOTES
    Called by: Other/SettingsMenu/SettingsMenuModule/Developer.inc (PSRM.ReplaceInFile)

    Variables set by the caller:
        $replace1    regex to find
        $replace2    replacement
        $path        file to change
        $encoding    encoding to read it with
#>

$requiredVariables = @('replace1', 'replace2', 'path', 'encoding')
foreach ($variableName in $requiredVariables) {
    if (-not (Get-Variable -Name $variableName -ErrorAction SilentlyContinue)) {
        throw "ReplaceInFile: Required variable '$variableName' was not supplied by the calling measure."
    }
}

if ([string]::IsNullOrWhiteSpace($replace1)) {
    throw 'ReplaceInFile: The regular-expression pattern ($replace1) cannot be empty.'
}

if ([string]::IsNullOrWhiteSpace($path)) {
    throw 'ReplaceInFile: The target path ($path) cannot be empty.'
}

if (-not (Test-Path -LiteralPath $path -PathType Leaf)) {
    throw "ReplaceInFile: Target file not found: $path"
}

$notepadPath = 'C:\Program Files\Notepad++\notepad++.exe'
if (-not (Test-Path -LiteralPath $notepadPath -PathType Leaf)) {
    throw "ReplaceInFile: Notepad++ executable not found: $notepadPath"
}

$tempPath = $null

try {
    $content = Get-Content -Raw -Encoding $encoding -LiteralPath $path -ErrorAction Stop

    try {
        $matches = [regex]::Matches($content, $replace1)
    }
    catch {
        throw "ReplaceInFile: Invalid regular-expression pattern '$replace1'. $($_.Exception.Message)"
    }

    if ($matches.Count -eq 0) {
        Write-Verbose "ReplaceInFile: No matches found in '$path'; no changes made."
        return
    }

    $updatedContent = [regex]::Replace($content, $replace1, $replace2)
    $oemCodePage = [System.Globalization.CultureInfo]::CurrentCulture.TextInfo.OEMCodePage
    $oemEncoding = [System.Text.Encoding]::GetEncoding($oemCodePage)

    $tempPath = [System.IO.Path]::Combine(
        [System.IO.Path]::GetDirectoryName([System.IO.Path]::GetFullPath($path)),
        ([System.IO.Path]::GetFileName($path) + '.' + [guid]::NewGuid().ToString('N') + '.tmp')
    )

    [System.IO.File]::WriteAllText($tempPath, $updatedContent, $oemEncoding)
    Move-Item -LiteralPath $tempPath -Destination $path -Force -ErrorAction Stop
    $tempPath = $null

    Get-Process -Name 'notepad++' -ErrorAction SilentlyContinue |
        Stop-Process -ErrorAction SilentlyContinue

    Start-Process -FilePath $notepadPath -ErrorAction Stop
}
finally {
    if ($tempPath -and (Test-Path -LiteralPath $tempPath)) {
        Remove-Item -LiteralPath $tempPath -Force -ErrorAction SilentlyContinue
    }
}
