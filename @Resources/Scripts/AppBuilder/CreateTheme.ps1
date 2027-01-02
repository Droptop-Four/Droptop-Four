<#
.SYNOPSIS
    Theme Builder: packs the custom theme into a .rmskin.

.DESCRIPTION
    Writes the package to Droptop Folders\Other files\@Rmskins\Droptop Themes: theme 99 with its fonts,
    wallpaper and preview image. The loading screen of the window then shows whether it worked; an error
    is written to the Rainmeter log.

    Piped to iex, so it has no param block: the caller sets the variables below first.

.NOTES
    Called by: Other/WindowMenu/ThemeBuilder.Share.ini (PSRM.CreateTheme)

    Variables set by the caller:
        $themename               theme name, for the package
        $themeauthor             author, for the package
        $version                 version, for the package
        $guid                    ID that stays the same in every version of the theme
        $minrainmeter            oldest Rainmeter version that can install it
        $minwindows              oldest Windows version that can install it
        $skinspath               Skins folder, with a trailing backslash
        $includemeasures         0 = ship an empty ThemeMeasures.inc
        $PreviewImageUploaded    1 = use the preview image picked by the user
        $programpath             path to Rainmeter.exe
#>

$ErrorActionPreference = 'Stop'

try {
    $resources = "${skinspath}Droptop\@Resources"
    $builder = "$resources\Scripts\AppBuilder"
    Get-Content -Raw -LiteralPath "$builder\RmskinPackage.ps1" | Invoke-Expression

    if ($PreviewImageUploaded -eq '1') {
        # Use the newest of the two preview images
        $previews = @("$env:TEMP\Droptop\ThemePreview\ThemePreviewImage.png", "$resources\Images\ThemePreview\ThemePreviewImage.png")
        $preview = Get-Item -Path $previews -ErrorAction SilentlyContinue | Sort-Object LastWriteTime -Descending | Select-Object -First 1
        if ($preview) { Copy-Item -LiteralPath $preview.FullName -Destination "$resources\Themes\ThemePreviewImage.png" }
        Remove-Item -Path $previews -ErrorAction SilentlyContinue
    }

    $files = [ordered]@{}
    foreach ($name in '99.inc', '99Settings.inc', 'ThemePreviewImage.png') {
        $files["Skins\Droptop\@Resources\Themes\$name"] = "$resources\Themes\$name"
    }

    $custom = "${skinspath}Droptop Folders\Other files\Themes"
    Add-PackageFolder $files $custom 'Skins\Droptop Folders\Other files\Themes'
    if ($includemeasures -eq 0) { $files['Skins\Droptop Folders\Other files\Themes\ThemeMeasures.inc'] = $null }

    # Rainmeter only loads fonts from the @Resources\Fonts folder of the skin that uses them
    foreach ($font in Get-ChildItem -LiteralPath $custom -Recurse -File | Where-Object { $_.Extension -in '.ttf', '.otf' }) {
        foreach ($skin in 'Droptop', 'Droptop Community Apps') {
            $files["Skins\$skin\@Resources\Fonts\$($font.Name)"] = $font.FullName
        }
    }

    $info = [ordered]@{
        Name             = $themename
        Author           = $themeauthor
        Version          = $version
        LoadType         = 'Skin'
        Load             = 'Droptop\Other\WindowMenu\ThemeStartup.ini'
        MergeSkins       = 1
        MinimumRainmeter = $minrainmeter
        MinimumWindows   = $minwindows
        GUID             = $guid
    }
    New-RmskinPackage "${skinspath}Droptop Folders\Other files\@Rmskins\Droptop Themes\$themename - $themeauthor (Droptop Theme).rmskin" $info "$builder\RMSKIN.bmp" $files

    $result = 'Execute 2'
}
catch {
    & $programpath '!Log' ("CreateTheme.ps1: $_" -replace '"', "'") 'Error'
    $result = 'Execute 3'
}

& $programpath '!CommandMeasure' 'LoadingTimer' $result 'Droptop\Other\WindowMenu'
