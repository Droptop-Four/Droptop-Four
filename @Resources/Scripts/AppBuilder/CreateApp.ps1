<#
.SYNOPSIS
    App Builder: packs a community app into a .rmskin.

.DESCRIPTION
    Writes the package to Droptop Folders\Other files\@Rmskins\Droptop Apps, straight from the app's
    folder. The user's own files (Variables.inc), notes (*.md), editor files, 32-bit plugins and
    other files that Droptop never uses are left out. The loading screen of the
    window then shows whether it worked; an error is written to the Rainmeter log.

    Piped to iex, so it has no param block: the caller sets the variables below first.

.NOTES
    Called by: Other/WindowMenu/AppBuilder.Share.ini (PSRM.CreateApp)

    Variables set by the caller:
        $appname           folder name (ID) of the app
        $newappname        app name, for the package
        $appauthor         author, for the package
        $version           version, for the package
        $guid              ID that stays the same in every version of the app
        $minrainmeter      oldest Rainmeter version that can install it
        $minwindows        oldest Windows version that can install it
        $skinsPath         Skins folder, with a trailing backslash
        $gitinit           1 = also create a git repository with a README in the app folder
        $replacedefault    1 = save the current Variables.inc as VariablesDefault.inc first
        $programpath       path to Rainmeter.exe
#>

$ErrorActionPreference = 'Stop'

try {
    $builder = "${skinsPath}Droptop\@Resources\Scripts\AppBuilder"
    Get-Content -Raw -LiteralPath "$builder\RmskinPackage.ps1" | Invoke-Expression

    $app = "${skinsPath}Droptop Community Apps\Apps\$appname"
    $exclude = @('*.rmskin', '*.md', 'Variables.inc', '*.org')
    $unused = @('AutoCompile.ps1', '*.old', '*.code-workspace', '.prettier*')

    if ($replacedefault -eq 1) {
        Copy-Item -LiteralPath "$app\Variables\Variables.inc" -Destination "$app\Variables\VariablesDefault.inc"
    }

    $files = [ordered]@{}
    # The plugins go in the package twice: here for Rainmeter to install, and in the app's folder
    if (Test-Path -LiteralPath "$app\Plugins\64bit") { Add-PackageFolder $files "$app\Plugins\64bit" "Plugins\64bit" $exclude }
    Add-PackageFolder $files $app "Skins\Droptop Community Apps\Apps\$appname" ($exclude + $unused)
    foreach ($path in @($files.Keys)) {
        if ($path -like '*\Plugins\32bit\*') { $files.Remove($path) }
    }

    $banner = "$app\Images\RMSKIN.bmp"
    if (-not (Test-Path -LiteralPath $banner)) { $banner = "$builder\RMSKIN.bmp" }

    $info = [ordered]@{
        Name             = $newappname
        Author           = $appauthor
        Version          = $version
        LoadType         = 'Skin'
        Load             = "Droptop Community Apps\Apps\$appname\Startup\Startup.ini"
        MergeSkins       = 1
        MinimumRainmeter = $minrainmeter
        MinimumWindows   = $minwindows
        GUID             = $guid
    }
    New-RmskinPackage "${skinsPath}Droptop Folders\Other files\@Rmskins\Droptop Apps\$newappname - $appauthor (Droptop App).rmskin" $info $banner $files

    # For the developers of Droptop: keep their clone of the Community-Apps repository up to date
    if (Test-Path -LiteralPath "${Env:UserProfile}\Documents\GitHub\Community-Apps") {
        Copy-Item -Path $app -Destination "${Env:UserProfile}\Documents\GitHub\Community-Apps\" -Recurse -Force -Exclude $exclude
    }

    if ($gitinit -eq 1) {
        git init $app | Out-Null
        if (Test-Path -LiteralPath "$app\README.md") {
            Move-Item -LiteralPath "$app\README.md" -Destination "$app\README (Backup).md" -Force
        }
        $readme = [System.IO.File]::ReadAllText("$builder\README.md").Replace('Your App Name - Author Name', "$newappname - $appauthor")
        [System.IO.File]::WriteAllText("$app\README.md", $readme)
    }

    $result = 'Execute 2'
}
catch {
    & $programpath '!Log' ("CreateApp.ps1: $_" -replace '"', "'") 'Error'
    $result = 'Execute 3'
}

& $programpath '!CommandMeasure' 'LoadingTimer' $result 'Droptop\Other\WindowMenu'
