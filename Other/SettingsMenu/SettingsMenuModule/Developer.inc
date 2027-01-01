; Settings menu module. Support, Developer tools: diagnostics to clipboard, edit Rainmeter.ini, open folders, debug tool, button images, Alt Home and restoring missing files. Third column. Loaded by the SettingsMenu skins.
[Variables]
LastFocusedApp="[#***LastFocusedApp***]"

; Hidden through RunCommand: a powershell.exe bang shows a console window.
[RunCommand.IconsColor]
Measure=Plugin
Plugin=RunCommand
Program=powershell.exe
Parameter=-NoProfile -ExecutionPolicy Bypass -File "#SKINSPATH#Droptop\@Resources\Scripts\Powershell\IconsColor1.ps1"
State=Hide
OutputType=ANSI
OutputFile=

; /XC /XN /XO: only missing files are copied, so the user's own files are never replaced.
[RunCommand.Attrib]
Measure=Plugin
Plugin=RunCommand
Parameter=attrib -h /s "#SKINSPATH#Droptop Folders\desktop.ini" & attrib +s /d /s "#SKINSPATH#Droptop Folders\Games\*" & attrib -s /s "#SKINSPATH#Droptop Folders\desktop.ini" & attrib +h /s "#SKINSPATH#Droptop Folders\desktop.ini" & robocopy "#SKINSPATH#Droptop\@Resources\OriginalFolders" "#SKINSPATH#Droptop Folders" /NFL /NDL /NJH /NJS /nc /ns /np /e /XC /XN /XO /XA:O & robocopy "#SKINSPATH#Droptop\@Resources\OriginalApps" "#SKINSPATH#Droptop Community Apps" /NFL /NDL /NJH /NJS /nc /ns /np /e /XC /XN /XO /XA:O & robocopy "#SKINSPATH#Droptop\@Resources\Fonts" "#SKINSPATH#Droptop Community Apps\@Resources\Fonts" /NFL /NDL /NJH /NJS /nc /ns /np /e /XC /XN /XO /XA:O
State=Hide
OutputType=ANSI
OutputFile=
DynamicVariables=1

[8]
LeftMouseDoubleClickAction=#CloseSettingsMenu#[!DeactivateConfigGroup Folders][!CommandMeasure RunCommand.Attrib "Run"][!CommandMeasure RunCommand.IconsColor "Run"]
