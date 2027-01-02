; Setup wizard page 100: shown after an update; copies fonts, sample apps and button images, then starts the bar and the tips. Included by Start.ini.
[Rainmeter]
OnCloseAction=[!WriteKeyValue Variables NumberOfCrashes 0 "#@#GlobalVar\Control.inc"][!ActivateConfig "Droptop\DropdownBar"][!Zpos 1][!KeepOnScreen 0]

[Variables]

@IncludeSupporter=#@#GlobalVar\Supporter.inc

LastFocusedApp="[#***LastFocusedApp***]"

AdditionalAction=[!DeactivateConfig "Droptop\DropdownBar"][!HideFade][!Delay 500][!Hide][!Show "Droptop\DropdownBar"][!ActivateConfig "Droptop\DropdownBar"][!WriteKeyValue Variables CombinedAppSubstitutions """"#DefaultAppSubstitutions#","#MyAppSubstitutions#","^(.{18})(.{19,})":"\1"""" "#@#GlobalVar\Control.inc"][!WriteKeyValue Variables DroptopSize """[#DroptopSize[#**DroptopSizeNum**]]""" "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables #CustomAppID1# 1 "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables #CustomAppID2# 2 "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables #CustomAppID3# 3 "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables #CustomAppID4# 4 "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables #CustomAppID5# 5 "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables #CustomAppID6# 6 "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables #CustomAppID7# 7 "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables #CustomAppID8# 8 "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables #CustomAppID9# 9 "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables #CustomAppID10# 10 "#@#GlobalVar\UserSettings.inc"][!DeactivateConfig][!RefreshGroup DroptopSuite]

; ---------------------------------------------------------------------------- ;
;                                   Functions                                  ;
; ---------------------------------------------------------------------------- ;

[SkinVersionTime]
Measure=Time
Format=%y.%m%d
DynamicVariables=1

; Restarts the 10 day count of the supporter page, so it does not open right after an update.
[MeasureCurrentDay]
Measure=Time
Format=%y.%j
UpdateDivider=-1
OnUpdateAction=[!WriteKeyValue Variables SkinInstallDay "[MeasureCurrentDay]" "#@#GlobalVar\Control.inc"]



[RunCommand.Update]
Measure=Plugin
Plugin=RunCommand
Parameter=taskkill /f /im "Droptop.exe" & xcopy /y /c /h "#SKINSPATH#Droptop Folders\Other files\Themes\*.ttf" "#SKINSPATH#Droptop\@Resources\Fonts" & xcopy /y /c /h "#SKINSPATH#Droptop Folders\Other files\Themes\*.otf" "#SKINSPATH#Droptop\@Resources\Fonts" & xcopy /y /c /h "#SKINSPATH#Droptop\@Resources\Fonts" "#SKINSPATH#Droptop Community Apps\@Resources\Fonts" & xcopy /y /c /h "#SKINSPATH#Droptop Community Apps\@Resources\Fonts" "#SKINSPATH#Droptop\@Resources\Fonts" & xcopy /y /c /h "#SKINSPATH#Droptop Community Apps\@Resources\Fonts" "#SKINSPATH#Droptop\@Resources\Fonts" & attrib -s -h /d /s "#SKINSPATH#Droptop Folders\Games\*" & attrib +h /s "#SKINSPATH#Droptop Folders\desktop.ini" & attrib +s /d /s "#SKINSPATH#Droptop Folders\Games\*" & xcopy /y /c /h "#SKINSPATH#Droptop\@Resources\Scripts\AppBuilder\Sample Apps\Sample_App-Cariboudjan" "#SKINSPATH#Droptop Community Apps\Apps" & xcopy /y /c /h "#SKINSPATH#Droptop\@Resources\Scripts\AppBuilder\Sample Apps\Sample_WebView-Cariboudjan" "#SKINSPATH#Droptop Community Apps\Apps" & mkdir "%USERPROFILE%\AppData\Local\Temp\RainmeterWebView2\Extensions\" & robocopy "#@#Scripts\Other\Extensions" "%USERPROFILE%\AppData\Local\Temp\RainmeterWebView2\Extensions" /NFL /NDL /NJH /NJS /nc /ns /np /e
State=Hide
OutputType=ANSI
OutputFile=

; Hidden through RunCommand: a powershell.exe bang shows a console window.
[RunCommand.PaperclipFolder]
Measure=Plugin
Plugin=RunCommand
Program=powershell.exe
Parameter=-NoProfile -ExecutionPolicy Bypass -Command "New-Item -ItemType Directory -Force -Path '#SKINSPATH#Droptop Folders\Other files\PaperclipShortcuts' | Out-Null"
State=Hide
OutputType=ANSI
OutputFile=

[RunCommand.WinButton]
Measure=Plugin
Plugin=RunCommand
Parameter=xcopy /y /c /h /i "#SKINSPATH#Droptop\@Resources\OriginalFolders\Other files\WinButton\*.png" "#SKINSPATH#Droptop Folders\Other files\WinButton"
State=Hide
OutputType=ANSI
OutputFile=

; Supporter files: puts back the themes, folders and app slot buttons the update moved to the backup, then lets the button continue.
; The wait ends after 15 seconds even if the script never answers.
[RestoreSupporter.Run]
Measure=Calc
Formula=1
UpdateDivider=-1
Disabled=(#Supporter#=1?0:1)
OnUpdateAction=[!CommandMeasure RunCommand.RestoreSupporter "Run"][!Delay 15000][!ShowMeter Button2][!ShowMeter Button2Text]

[RunCommand.RestoreSupporter]
Measure=Plugin
Plugin=RunCommand
Parameter=powershell.exe -NoProfile -ExecutionPolicy Bypass -File "#@#Scripts\Powershell\SupporterFiles.ps1" -SkinsPath "#SKINSPATH#." -Restore 1
State=Hide
OutputType=ANSI
OutputFile=
FinishAction=[!UpdateMeasure RestoreSupporter.Themes][!UpdateMeasure RestoreSupporter.Folders][!UpdateMeasure RestoreSupporter.Apps][!UpdateMeasure RestoreSupporter.Missing][!ShowMeter Button2][!ShowMeter Button2Text][!UpdateMeasure RestoreSupporter.Copied]

[RestoreSupporter.Themes]
Measure=String
String=[RunCommand.RestoreSupporter]
DynamicVariables=1
UpdateDivider=-1
RegExpSubstitute=1
Substitute="^[\s\S]*?(,[0-9,]*)\|[01]\|[0-9]+[\s\S]*$":"\1"
IfMatch=^,[0-9,]*$
IfMatchAction=[!WriteKeyValue Variables SupporterThemesMissing "[RestoreSupporter.Themes]" "#@#GlobalVar\Supporter.inc"]

[RestoreSupporter.Folders]
Measure=String
String=[RunCommand.RestoreSupporter]
DynamicVariables=1
UpdateDivider=-1
RegExpSubstitute=1
Substitute="^[\s\S]*?\|([01])\|[0-9]+\|[01]\s*$":"\1"
IfMatch=^[01]$
IfMatchAction=[!WriteKeyValue Variables SupporterFoldersMissing "[RestoreSupporter.Folders]" "#@#GlobalVar\Supporter.inc"]

[RestoreSupporter.Apps]
Measure=String
String=[RunCommand.RestoreSupporter]
DynamicVariables=1
UpdateDivider=-1
RegExpSubstitute=1
Substitute="^[\s\S]*\|([01])\s*$":"\1"
IfMatch=^[01]$
IfMatchAction=[!WriteKeyValue Variables SupporterAppsMissing "[RestoreSupporter.Apps]" "#@#GlobalVar\Supporter.inc"]

[RestoreSupporter.Missing]
Measure=String
String=[RunCommand.RestoreSupporter]
DynamicVariables=1
UpdateDivider=-1
RegExpSubstitute=1
Substitute="^\s*,\|0\|[0-9]+\|0\s*$":"none","^[\s\S]*\|[01]\|[0-9]+\|[01]\s*$":"some"
IfMatch=^some$
IfMatchAction=[!ShowMeter Note][!SetOption Button2 Y "(240*#Scale#)"][!UpdateMeter Button2][!UpdateMeter Button2Text]

; !RefreshApp: Rainmeter can't open a restored folder menu until it scans the skins again.
[RestoreSupporter.Copied]
Measure=String
String=[RunCommand.RestoreSupporter]
DynamicVariables=1
UpdateDivider=-1
RegExpSubstitute=1
Substitute="^[\s\S]*?\|[01]\|([0-9]+)\|[01]\s*$":"\1"
IfMatch=^[1-9][0-9]*$
IfMatchAction=[!RefreshApp]

[MeasureOSVersion]
Measure=SysInfo
SysInfoType=OS_VERSION
Substitute=".*Windows 10.*":"1",".*Windows 11.*":"2"
RegExpSubstitute=1
IfMatch=1
IfMatchAction=[!WriteKeyValue Variables OSVERSION 10 "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables Win10Apps 1 "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables SysIconSizeNum 0 "#@#GlobalVar\UserSettings.inc"]
IfMatch2=2
IfMatchAction2=[!WriteKeyValue Variables OSVERSION 11 "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables Win10Apps 0 "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables SysIconSizeNum 0 "#@#GlobalVar\UserSettings.inc"]

[VersionChangeMods]
Measure=Calc
IfCondition=#PreviousSkinVersionTime# < 23.0801
IfTrueAction=[!WriteKeyValue Variables DPIOverride 0 "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables DPIRescaleOFF 0 "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables TopIconSize "Medium" "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables TopIconWH 32 "#@#GlobalVar\UserSettings.inc"][!SetVariable TopIconSize Medium "Droptop\DropdownBar"][!SetVariable TopIconWH 32 "Droptop\DropdownBar"][!WriteKeyValue Variables BarXposOffset "[#BarXposOffset[#*BarXposOffsetNum*]]" "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables TopHeight "(([#TopHeight[#*ThemeNum*]]*[#*DroptopSize*])-(([#TopHeight[#*ThemeNum*]]*[#*DroptopSize*])%1))" "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables PlayerNum 6 "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables PlayerTypeNum 1 "#@#GlobalVar\UserSettings.inc"]
IfCondition2=#PreviousSkinVersionTime# < 23.0617
IfTrueAction2=[!CommandMeasure RunCommand.WinButton "Run"]
IfCondition3=#PreviousSkinVersionTime# < 23.1111
IfTrueAction3=[!CommandMeasure RunCommand.PaperclipFolder "Run"]
IfCondition4=#PreviousSkinVersionTime# < 24.0101
IfTrueAction4=[!WriteKeyValue Rainmeter SkinPath "%USERPROFILE%\Documents\Rainmeter\Skins\" "#@#Scripts\Other\Layouts\Droptop\Rainmeter.ini"][!WriteKeyValue Variables SideAppSlotName1 "#*SideAppName1*#" "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppSlotName2 "#*SideAppName2*#" "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppSlotName3 "#*SideAppName21*#" "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppSlotName4 "#*SideAppName22*#" "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppSlotName5 "#*SideAppName5*#" "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppSlotName6 "#*SideAppName6*#" "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppSlotName7 "#*SideAppName7*#" "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppSlotName8 "#*SideAppName8*#" "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppSlotName9 "#*SideAppName14*#" "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppSlotName10 "#*SideAppName15*#" "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppSlotName11 "#*SideAppName11*#" "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppSlotName12 "#*SideAppName12*#" "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppSlotName13 "#*SideAppName13*#" "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppSlotName14 "#*SideAppName9*#" "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppSlotName15 "#*SideAppName10*#" "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppSlotName16 "#*SideAppName16*#" "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppSlotName17 "#*SideAppName17*#" "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppSlotName18 "#*SideAppName18*#" "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppSlotName19 "#*SideAppName19*#" "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppSlotName20 "#*SideAppName20*#" "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppSlotName21 "#*SideAppName3*#" "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppSlotName22 "#*SideAppName4*#" "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppSlot1 1 "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppSlot2 2 "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppSlot3 21 "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppSlot4 22 "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppSlot5 5 "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppSlot6 6 "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppSlot7 7 "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppSlot8 8 "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppSlot9 14 "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppSlot10 15 "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppSlot11 11 "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppSlot12 12 "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppSlot13 13 "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppSlot14 9 "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppSlot15 10 "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppSlot16 16 "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppSlot17 17 "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppSlot18 18 "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppSlot19 19 "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppSlot20 20 "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppSlot21 3 "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppSlot22 4 "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppPosNewDesktop 1 "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppPosTime 2 "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppPosAlarm 21 "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppPosVolume 22 "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppPosMail 5 "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppPosWeather 6 "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppPosWifi 7 "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppPosBattery 8 "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppPosDownloads 14 "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppPosRecent 15 "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppPosCopy 11 "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppPosAppDrawer 12 "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppPosCustomApp1 13 "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppPosCustomApp2 9 "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppPosCustomApp3 10 "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppPosCustomApp4 16 "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppPosCustomApp5 17 "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppPosCustomApp6 18 "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppPosCustomApp7 19 "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppPosCustomApp8 20 "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppPosCustomApp9 3 "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppPosCustomApp10 4 "#@#GlobalVar\TopBarPos.inc"]
IfCondition5=#PreviousSkinVersionTime# < 24.0901
IfTrueAction5=[!WriteKeyValue Variables TopHeight """(([#TopHeight[#*ThemeNum*]]*[#*DroptopSize*])-(([#TopHeight[#*ThemeNum*]]*[#*DroptopSize*])%1))""" "#@#GlobalVar\UserSettings.inc"]
IfCondition6=#PreviousSkinVersionTime# < 24.1224
IfTrueAction6=[!WriteKeyValue Variables MicaAvailable 0 "#@#Themes\99.inc"][!WriteKeyValue Variables UseMicaBlur 0 "#@#Themes\99Settings.inc"]
IfCondition7=#PreviousSkinVersionTime# < 25.0228
IfTrueAction7=
IfCondition8=#PreviousSkinVersionTime# < 25.0929
IfTrueAction8=[!WriteKeyValue HighlightBackground SolidColor "0,0,0,0" "#SKINSPATH#Droptop Community Apps\Apps\[#CustomAppID1]\Config\MainConfig.inc"][!WriteKeyValue HighlightBackground SolidColor "0,0,0,0" "#SKINSPATH#Droptop Community Apps\Apps\[#CustomAppID2]\Config\MainConfig.inc"][!WriteKeyValue HighlightBackground SolidColor "0,0,0,0" "#SKINSPATH#Droptop Community Apps\Apps\[#CustomAppID3]\Config\MainConfig.inc"][!WriteKeyValue HighlightBackground SolidColor "0,0,0,0" "#SKINSPATH#Droptop Community Apps\Apps\[#CustomAppID4]\Config\MainConfig.inc"][!WriteKeyValue HighlightBackground SolidColor "0,0,0,0" "#SKINSPATH#Droptop Community Apps\Apps\[#CustomAppID5]\Config\MainConfig.inc"][!WriteKeyValue HighlightBackground SolidColor "0,0,0,0" "#SKINSPATH#Droptop Community Apps\Apps\[#CustomAppID6]\Config\MainConfig.inc"][!WriteKeyValue HighlightBackground SolidColor "0,0,0,0" "#SKINSPATH#Droptop Community Apps\Apps\[#CustomAppID7]\Config\MainConfig.inc"][!WriteKeyValue HighlightBackground SolidColor "0,0,0,0" "#SKINSPATH#Droptop Community Apps\Apps\[#CustomAppID8]\Config\MainConfig.inc"][!WriteKeyValue HighlightBackground SolidColor "0,0,0,0" "#SKINSPATH#Droptop Community Apps\Apps\[#CustomAppID9]\Config\MainConfig.inc"][!WriteKeyValue HighlightBackground SolidColor "0,0,0,0" "#SKINSPATH#Droptop Community Apps\Apps\[#CustomAppID10]\Config\MainConfig.inc"]
IfCondition9=#PreviousSkinVersionTime# < 25.1223
IfTrueAction9=[!WriteKeyValue Variables SideAppSlotName1 "#*SideAppName1*#" "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppSlotName2 "#*SideAppName2*#" "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppSlotName3 "#*SideAppName21*#" "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppSlotName4 "#*SideAppName22*#" "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppSlotName5 "#*SideAppName3*#" "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppSlotName6 "#*SideAppName6*#" "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppSlotName7 "#*SideAppName7*#" "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppSlotName8 "#*SideAppName8*#" "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppSlotName9 "#*SideAppName14*#" "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppSlotName10 "#*SideAppName15*#" "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppSlotName11 "#*SideAppName11*#" "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppSlotName12 "#*SideAppName12*#" "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppSlotName13 "#*SideAppName13*#" "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppSlotName14 "#*SideAppName9*#" "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppSlotName15 "#*SideAppName10*#" "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppSlotName16 "#*SideAppName16*#" "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppSlotName17 "#*SideAppName17*#" "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppSlotName18 "#*SideAppName18*#" "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppSlotName19 "#*SideAppName19*#" "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppSlotName20 "#*SideAppName20*#" "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppSlotName21 "#*SideAppName4*#" "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppSlotName22 "#*SideAppName5*#" "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppSlot1 1 "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppSlot2 2 "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppSlot3 21 "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppSlot4 22 "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppSlot5 3 "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppSlot6 6 "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppSlot7 7 "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppSlot8 8 "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppSlot9 14 "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppSlot10 15 "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppSlot11 11 "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppSlot12 12 "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppSlot13 13 "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppSlot14 9 "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppSlot15 10 "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppSlot16 16 "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppSlot17 17 "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppSlot18 18 "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppSlot19 19 "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppSlot20 20 "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppSlot21 4 "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppSlot22 5 "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppPosNewDesktop 1 "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppPosTime 2 "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppPosAlarm 21 "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppPosVolume 22 "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppPosMail 5 "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppPosWeather 6 "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppPosWifi 7 "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppPosBattery 8 "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppPosDownloads 14 "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppPosRecent 15 "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppPosCopy 11 "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppPosAppDrawer 12 "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppPosCustomApp1 13 "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppPosCustomApp2 9 "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppPosCustomApp3 10 "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppPosCustomApp4 16 "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppPosCustomApp5 17 "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppPosCustomApp6 18 "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppPosCustomApp7 19 "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppPosCustomApp8 20 "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppPosCustomApp9 3 "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppPosCustomApp10 4 "#@#GlobalVar\TopBarPos.inc"]
IfCondition10=(#PreviousSkinVersionTime# < 26.0106) && (#DroptopIsBeta# = 1)
IfTrueAction10=[!ActivateConfig "Droptop\Other\Tips"]
IfCondition11=(#PreviousSkinVersionTime# < 26.0303)
IfTrueAction11=[!WriteKeyValue Variables WifiTextNum 1 "#@#GlobalVar\UserSettings.inc"]

; Runs after VersionChangeMods, so the same changes are not made again at the next update.
[SavePreviousVersion]
Measure=Calc
UpdateDivider=-1
OnUpdateAction=[!WriteKeyValue Variables PreviousSkinVersionTime "#SkinVersionTime#" "#@#GlobalVar\UserSettings.inc"]

; ---------------------------------------------------------------------------- ;
;                                    Content                                   ;
; ---------------------------------------------------------------------------- ;

[Container]
Meter=String

[Shape]
Meter=Shape
X=((#SCREENAREAWIDTH#/2-#Sec.W#/2)*#TweenNode1#)
Y=((#SCREENAREAHEIGHT#/2-#Sec.H#/2)*#TweenNode1#)
Shape=Rectangle 0,0,(#SCREENAREAWIDTH#*(1-#TweenNode1#)+#Sec.W#*#TweenNode1#),(28+(#Sec.H#-(395*#Scale#)-28)*#TweenNode1#),(7*#Scale#) | StrokeWidth 0 | Stroke Color 34,34,34 | Fill Color 31,31,31
Group=Tweenable | Animation.1
DynamicVariables=1

[Slider:C]
Meter=Shape
X=((#SCREENAREAWIDTH#/2-#Sec.W#/2)-50*#Scale#*(1-#TweenNode2#))
Y=((#SCREENAREAHEIGHT#/2-#Sec.H#/2))
Shape=Rectangle 0,0,#Sec.W#,(#Sec.H#-(355*#Scale#)),(10*#Scale#) | StrokeWidth 0 | Fill Color 255,255,255,(#TweenNode2#*255)
Group=Tweenable | Animation.2
DynamicVariables=1

[Title2]
Meter=String
Text=droptop four
X=(#Sec.P#+(13*#Scale#))
Y=(#Sec.p#+(0*#Scale#))
FontSize=(22*#Scale#)
InlineSetting=CharacterSpacing | 1 | 0
FontColor=#Lime#
MeterStyle=String:S
Container=Slider:C

[Des]
Meter=String
Text=#UpdateTitleA#
X=r
Y=(#Sec.P#+(63*#Scale#))
H=(43*#Scale#)
FontSize=(22*#Scale#)
InlineSetting=Shadow | 0 | 1 | 1 | 0,0,0,150
InlinePattern2="
InlineSetting2=Size | 1
MeterStyle=String:S | Header:S
Container=Slider:C

[Des2]
Meter=String
Text=#UpdateTextA#
X=r
Y=R
W=(700*#Scale#)
MeterStyle=String:S | Text:S
Container=Slider:C
InlinePattern=📣╏announcements
InlinePattern2=📣╏announcements
InlineSetting=Color | 56,250,138
MouseOverAction=[!SetOption #CURRENTSECTION# InlineSetting2 "Underline"][!UpdateMeter #CURRENTSECTION#][!Redraw]
MouseLeaveAction=[!SetOption #CURRENTSECTION# InlineSetting2 ""][!UpdateMeter #CURRENTSECTION#][!Redraw]
LeftMouseUpAction=["https://discord.com/channels/800124057923485728/801785532035760138"][!Zpos 1][!KeepOnScreen 0][!ShowMeter Title2][!HideMeter Title][!CommandMeasure LoadActions "Execute 2"]

[Note]
Meter=String
Text=#UpdateTextC#
X=r
Y=(184*#Scale#)
W=(900*#Scale#)
FontSize=(14*#Scale#)
FontColor=255,190,70
MeterStyle=String:S | Text:S
Container=Slider:C
Hidden=1

[Des3]
Meter=String
FontSize=(26*#Scale#)
Text=#UpdateTitleB#
X=r
Y=(40*#Scale#)R
H=(70*#Scale#)
InlineSetting=Shadow | 0 | 1 | 1 | 0,0,0,150
MeterStyle=String:S | Header:S
Container=Slider:C
Group=BottomText
Hidden=1

[Des4]
Meter=String
FontSize=(16*#Scale#)
Text=#UpdateTextB#
Postfix=" ❤"
X=r
Y=(-24*#Scale#)R
H=(50*#Scale#)
FontColor=56,250,138
InlineSetting=Shadow | 0 | 1 | 1 | 0,0,0,150
MeterStyle=String:S | Header:S
Container=Slider:C
Group=BottomText
Hidden=1

[Button2]
Meter=Shape
Hidden=#Supporter#
X=(#Sec.P#+(13*#Scale#))
Y=(225*#Scale#)
Shape=Rectangle 0,0,(180*#Scale#),(40*#Scale#),(20*#Scale#) | StrokeWidth 0 | Extend FillColor
FillColor=Fill Color 35,135,255
MouseOverAction=[!SetOption #CURRENTSECTION# FillColor "Fill Color 60,175,255"][!UpdateMeter #CURRENTSECTION#][!Redraw]
MouseLeaveAction=[!SetOption #CURRENTSECTION# FillColor "Fill Color 35,135,255"][!UpdateMeter #CURRENTSECTION#][!Redraw]
LeftMouseUpAction=[!Zpos 1][!KeepOnScreen 0][!ShowMeter Title2][!HideMeter Title]#AdditionalAction#
Container=Slider:C

[Button2Text]
Meter=String
Hidden=#Supporter#
X=(180/2*#Scale#)r
Y=(21*#Scale#)r
FontSize=(15*#Scale#)
Text=#SayContinue#
StringAlign=CenterCenter
FontColor=255,255,255
InlineSetting=Shadow | 0 | 1 | 2 | 0,0,0,175
MeterStyle=String:S
Container=Slider:C

; --------------------------------- Section 2 -------------------------------- ;
