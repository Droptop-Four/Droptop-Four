<#
.SYNOPSIS
    Developer tool: converts the language files to UTF-16 for Rainmeter.

.DESCRIPTION
    Rewrites every .inc file in the Languages folder from UTF-8 to UTF-16LE with a BOM and CRLF line
    endings. Used after copying in translations exported as UTF-8.

    Piped to iex, so it has no param block: the caller sets the variables below first.

.NOTES
    Called by: Other/SettingsMenu/SettingsMenuModule/Developer.inc (PSRM.TranslationEncoding)

    Variables set by the caller:
        $parentFolderPath    folder that contains Languages
#>

$translationsFolderPath = Join-Path -Path $parentFolderPath -ChildPath "Languages"

$incFiles = Get-ChildItem -Path $translationsFolderPath -Filter "*.inc" -File

foreach ($incFile in $incFiles) {
    $content = Get-Content -Path $incFile.FullName -Encoding UTF8

    $convertedContent = [System.Text.Encoding]::Unicode.GetBytes(($content -join "`r`n"))
    $bom = [System.Text.Encoding]::Unicode.GetPreamble()
    $outputContent = $bom + $convertedContent

    [System.IO.File]::WriteAllBytes($incFile.FullName, $outputContent)
}
