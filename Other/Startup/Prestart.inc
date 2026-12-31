; Setup wizard page 0, Installing: copies the starting folders and bookmarks into Droptop Folders and starts the bar. Included by Start.ini.
[Rainmeter]
OnRefreshAction=[!DisableMouseAction Shape "*"][!ShowFade][!Move 0 0][!Zpos 0][!KeepOnScreen 0][!Draggable 0][!ClickThrough 0][!WriteKeyValue Variables TopBarWidth #SCREENAREAWIDTH# "#@#GlobalVar\Control.inc"][!DeactivateConfig "Droptop\DropdownBar"][!DeactivateConfig "Droptop\Other\BackgroundProcesses"][!DeactivateConfig "Droptop\DropdownBar\AppBar"][!DeactivateConfigGroup Folders][!DeactivateConfigGroup DroptopSuite][!DeactivateConfig "illustro\Welcome"][!DeactivateConfig "illustro\System"][!DeactivateConfig "illustro\Disk"][!DeactivateConfig "illustro\Clock"]
MiddleMouseDoubleClickAction=[!WriteKeyValue Variables Page 0][!Refresh]
Update=1000

[Variables]
@IncludeUserSettings=#@#GlobalVar\UserSettings.inc

PrestartProgress=0
PrestartProgressLimit=0

Sec.W=(230*#Scale#)
Sec.H=(100*#Scale#)

ButtonXText=X

EllipsisNum=0

Ellipsis0=
Ellipsis1=.
Ellipsis2=..
Ellipsis3=...

[LoadActions]
Measure=Plugin
Plugin=ActionTimer
ActionList1=Wait 150 | Start0 | Wait 1500 | Start1 | Wait 750 | Start2 | ClickOn

[MeasureEllipsis]
Measure=String
OnUpdateAction=[!SetVariable EllipsisNum ([#EllipsisNum]=3?0:([#EllipsisNum]+1))][!Delay 1000][!UpdateMeasure #CURRENTSECTION#][!UpdateMeter *][!Redraw]
DynamicVariables=1

[MeasureCurrentDay]
Measure=Time
Format=%y.%j
UpdateDivider=-1

[MeasureOrientation]
Measure=Calc
Formula=#SCREENAREAWIDTH#
IfAboveValue=#SCREENAREAHEIGHT#
IfAboveAction=[!SetVariable DisplayIsLandscape 1][!WriteKeyValue Variables DisplayIsLandscape [#DisplayIsLandscape]]
IfEqualValue=#SCREENAREAHEIGHT#
IfEqualAction=[!SetVariable DisplayIsLandscape 1][!WriteKeyValue Variables DisplayIsLandscape [#DisplayIsLandscape]]
IfBelowValue=#SCREENAREAHEIGHT#
IfBelowAction=[!SetVariable DisplayIsLandscape 0][!WriteKeyValue Variables DisplayIsLandscape [#DisplayIsLandscape]]
DynamicVariables=1
UpdateDivider=-1

[ConvertSkinsPath]
Measure=String
String="#SKINSPATH#"
Substitute="^(.*)\\$":"\1"
RegExpSubstitute=1

[CheckSkinsPath]
Measure=String
String="#SKINSPATH#"
Substitute="%USERPROFILE%\Documents\Rainmeter\Skins\":"1"
IfMatch=1
IfMatchAction=[!WriteKeyValue Variables FirstLoad 1 "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables Page 1][!SetVariable PrestartProgressLimit 2][!Delay 1000][!ShowMeter TitlePrestart3][!WriteKeyValue Variables SkinInstallDay "[&MeasureCurrentDay]" "#@#GlobalVar\Control.inc"][!CommandMeasure MeasureCreateFolders.NoOneDrive "Run"]
IfNotMatchAction=[!WriteKeyValue Variables SkinsPath.Original "[&ConvertSkinsPath]"][!WriteKeyValue Variables FirstLoad 1 "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables Page 1][!SetVariable PrestartProgressLimit 3][!Delay 1000][!ShowMeter TitlePrestart3][!WriteKeyValue Variables SkinInstallDay "[&MeasureCurrentDay]" "#@#GlobalVar\Control.inc"][!CommandMeasure MeasureCreateFolders "Run"]
Disabled=#FirstLoad#

[CheckFirstLoad]
Measure=Calc
IfCondition=#FirstLoad#=1
IfTrueAction=[!Delay 4000][!HideFade][!Delay 1000][!WriteKeyValue Variables Page 1][!Refresh]

[MeasureOSVersion]
Measure=SysInfo
SysInfoType=OS_VERSION
Substitute=".*Windows 10.*":"1",".*Windows 11.*":"2"
RegExpSubstitute=1
IfMatch=1
IfMatchAction=[!WriteKeyValue Variables OSVERSION 10 "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables Win10Apps 1 "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables ActionTimer.StartAnimation.Steps 32 "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables ActionTimer.StartAnimation.StepsNum 4 "#@#GlobalVar\UserSettings.inc"]
IfMatch2=2
IfMatchAction2=[!WriteKeyValue Variables OSVERSION 11 "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables Win10Apps 0 "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables ActionTimer.StartAnimation.Steps 48 "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables ActionTimer.StartAnimation.StepsNum 3 "#@#GlobalVar\UserSettings.inc"]
Disabled=#FirstLoad#

[MeasureCreateFolders]
Measure=Plugin
Plugin=RunCommand
Parameter=mkdir "%USERPROFILE%\AppData\Local\Temp\RainmeterWebView2\Extensions\" & robocopy "#@#Scripts\Other\Extensions" "%USERPROFILE%\AppData\Local\Temp\RainmeterWebView2\Extensions" /NFL /NDL /NJH /NJS /nc /ns /np /e & robocopy "#SKINSPATH#." "%USERPROFILE%\Documents\Rainmeter\Skins" /NFL /NDL /NJH /NJS /nc /ns /np /e /XA:O & robocopy "%USERPROFILE%\Documents\Rainmeter\Skins\Droptop\@Resources\OriginalFolders" "%USERPROFILE%\Documents\Rainmeter\Skins\Droptop Folders" /MIR /NFL /NDL /NJH /NJS /nc /ns /np & robocopy "%USERPROFILE%\Documents\Rainmeter\Skins\Droptop\@Resources\OriginalApps" "%USERPROFILE%\Documents\Rainmeter\Skins\Droptop Community Apps" /MIR /NFL /NDL /NJH /NJS /nc /ns /np /XD "%USERPROFILE%\Documents\Rainmeter\Skins\Droptop Community Apps\@Resources\Fonts" & robocopy "%USERPROFILE%\Documents\Rainmeter\Skins\Droptop\@Resources\Fonts" "%USERPROFILE%\Documents\Rainmeter\Skins\Droptop Community Apps\@Resources\Fonts" /MIR /NFL /NDL /NJH /NJS /nc /ns /np & "#PROGRAMPATH#Rainmeter.exe" !SetVariable PrestartProgress 1 "Droptop\Other\Startup" & powershell.exe -NoProfile -ExecutionPolicy Bypass -File "%USERPROFILE%\Documents\Rainmeter\Skins\Droptop\@Resources\Scripts\Powershell\IconsColor1.ps1" & "#PROGRAMPATH#Rainmeter.exe" !SetVariable PrestartProgress 2 "Droptop\Other\Startup" & robocopy "%PROGRAMDATA%\Microsoft\Windows\Start Menu\Programs" "%USERPROFILE%\Documents\Rainmeter\Skins\Droptop Folders\PinnedApps" /NFL /NDL /NJH /NJS /nc /ns /np & robocopy "%APPDATA%\Microsoft\Windows\Start Menu\Programs\Steam" "%USERPROFILE%\Documents\Rainmeter\Skins\Droptop Folders\Games" /NFL /NDL /NJH /NJS /nc /ns /np & robocopy "%APPDATA%\Microsoft\Windows\Start Menu\Programs\Steam" "%USERPROFILE%\Documents\Rainmeter\Skins\Droptop Community Apps\Apps\Game_Library-Cariboudjan\MyGames" /NFL /NDL /NJH /NJS /nc /ns /np & "#PROGRAMPATH#Rainmeter.exe" !SetVariable PrestartProgress 3 "Droptop\Other\Startup" & robocopy "%USERPROFILE%\Documents\Rainmeter\Skins\Droptop\@Resources\Scripts\Other\Layouts" "#SETTINGSPATH#Layouts" /NFL /NDL /NJH /NJS /nc /ns /np /e & reg add "HKEY_CURRENT_USER\SOFTWARE\Microsoft\Windows NT\CurrentVersion\AppCompatFlags\Layers" /v "#PROGRAMPATH#Rainmeter.exe" /t "REG_SZ" /d "~ HIGHDPIAWARE" /f
OutputType=ANSI
State=Hide
OutputFile=CreateFoldersDebug.txt
FinishAction=[!Delay 2000][!WriteKeyValue Variables FirstLoad 1 "%USERPROFILE%\Documents\Rainmeter\Skins\Droptop\@Resources\GlobalVar\UserSettings.inc"][!WriteKeyValue Variables DisableDPINum 1 "%USERPROFILE%\Documents\Rainmeter\Skins\Droptop\@Resources\GlobalVar\UserSettings.inc"][!WriteKeyValue Variables Page 1 "%USERPROFILE%\Documents\Rainmeter\Skins\Droptop\Other\Startup\Start.ini"][!WriteKeyValue Rainmeter SkinPath "%USERPROFILE%\Documents\Rainmeter\Skins\" "#SETTINGSPATH#Rainmeter.ini"]["#PROGRAMPATH#RestartRainmeter.exe"]

[MeasureCreateFolders.NoOneDrive]
Measure=Plugin
Plugin=RunCommand
Parameter=mkdir "%USERPROFILE%\AppData\Local\Temp\RainmeterWebView2\Extensions\" & robocopy "#@#Scripts\Other\Extensions" "%USERPROFILE%\AppData\Local\Temp\RainmeterWebView2\Extensions" /NFL /NDL /NJH /NJS /nc /ns /np /e & robocopy "%USERPROFILE%\Documents\Rainmeter\Skins\Droptop\@Resources\OriginalFolders" "%USERPROFILE%\Documents\Rainmeter\Skins\Droptop Folders" /MIR /NFL /NDL /NJH /NJS /nc /ns /np & robocopy "%USERPROFILE%\Documents\Rainmeter\Skins\Droptop\@Resources\OriginalApps" "%USERPROFILE%\Documents\Rainmeter\Skins\Droptop Community Apps" /MIR /NFL /NDL /NJH /NJS /nc /ns /np /XD "%USERPROFILE%\Documents\Rainmeter\Skins\Droptop Community Apps\@Resources\Fonts" & robocopy "%USERPROFILE%\Documents\Rainmeter\Skins\Droptop\@Resources\Fonts" "%USERPROFILE%\Documents\Rainmeter\Skins\Droptop Community Apps\@Resources\Fonts" /MIR /NFL /NDL /NJH /NJS /nc /ns /np & reg add "HKEY_CURRENT_USER\SOFTWARE\Microsoft\Windows NT\CurrentVersion\AppCompatFlags\Layers" /v "#PROGRAMPATH#Rainmeter.exe" /t "REG_SZ" /d "~ HIGHDPIAWARE" /f & "#PROGRAMPATH#Rainmeter.exe" !SetVariable PrestartProgress 1 "Droptop\Other\Startup" & robocopy "%PROGRAMDATA%\Microsoft\Windows\Start Menu\Programs" "%USERPROFILE%\Documents\Rainmeter\Skins\Droptop Folders\PinnedApps" /NFL /NDL /NJH /NJS /nc /ns /np & robocopy "%APPDATA%\Microsoft\Windows\Start Menu\Programs\Steam" "%USERPROFILE%\Documents\Rainmeter\Skins\Droptop Folders\Games" /NFL /NDL /NJH /NJS /nc /ns /np & robocopy "%APPDATA%\Microsoft\Windows\Start Menu\Programs\Steam" "%USERPROFILE%\Documents\Rainmeter\Skins\Droptop Community Apps\Apps\Game_Library-Cariboudjan\MyGames" /NFL /NDL /NJH /NJS /nc /ns /np & "#PROGRAMPATH#Rainmeter.exe" !SetVariable PrestartProgress 2 "Droptop\Other\Startup" & robocopy "%USERPROFILE%\Documents\Rainmeter\Skins\Droptop\@Resources\Scripts\Other\Layouts" "#SETTINGSPATH#Layouts" /NFL /NDL /NJH /NJS /nc /ns /np /e
OutputType=ANSI
State=Hide
OutputFile=CreateFoldersDebug.txt
FinishAction=[!HideFade][!WriteKeyValue Variables FirstLoad 1 "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables DisableDPINum 1 "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables Page 1][!Delay 2000][!Refresh]

[Container]
Meter=String

[Shape]
Meter=Shape
X=(#SCREENAREAWIDTH#/2-(#Sec.W#/2))
Y=(#SCREENAREAHEIGHT#/2-(#Sec.H#/2))
Shape=Rectangle 0,0,#Sec.W#,#Sec.H#,(7*#Scale#) | StrokeWidth 1 | Stroke Color 34,34,34,134 | Fill Color 31,31,31
DynamicVariables=1
MouseOverAction=[!SetOption #CURRENTSECTION# Shape "Rectangle 0,0,#Sec.W#,#Sec.H#,(7*#Scale#) | StrokeWidth 1 | Stroke Color 34,34,34,134 | Fill Color 46,46,46"][!SetOption TitlePrestart2 FontColor "255,255,255,255"][!UpdateMeter *][!Redraw]
MouseLeaveAction=[!SetOption #CURRENTSECTION# Shape "Rectangle 0,0,#Sec.W#,#Sec.H#,(7*#Scale#) | StrokeWidth 1 | Stroke Color 34,34,34,134 | Fill Color 31,31,31"][!SetOption TitlePrestart2 FontColor "255,255,255,185"][!UpdateMeter *][!Redraw]
LeftMouseDownAction=[!HideFade][!Delay 250][!Quit]

[Watermelon]
Meter=Image
ImageName=#@#Images\Setup\Watermelon.png
X=r
Y=r
W=#Sec.W#
H=#Sec.H#

[TitlePrestart]
Meter=String
StringAlign=LeftCenter
Text=droptop four
InlineSetting=Shadow | 0 | 2 | 2 | 0,0,0
InlineSetting2=CharacterSpacing | 1 | 0
X=((#Sec.W#/2)-(101*#Scale#))r
Y=((#Sec.H#/2)-(10*#Scale#))r
FontSize=(22*#Scale#)
FontColor=#Lime2#
MeterStyle=String:S
DynamicVariables=1

[TitlePrestart2]
Meter=String
StringAlign=LeftCenter
PostFix="[#Ellipsis[#EllipsisNum]]"
Text=Installing
X=r
Y=(#SCREENAREAHEIGHT#/2-(#Sec.H#/2)+(68*#Scale#))
FontSize=(12*#Scale#)
InlineSetting=CharacterSpacing | 1 | 0
FontColor=255,255,255,185
MeterStyle=String:S
DynamicVariables=1

[TitlePrestart3]
Meter=String
StringAlign=LeftCenter
Text=#PrestartProgress#/#PrestartProgressLimit#
X=r
Y=R
FontSize=(8*#Scale#)
InlineSetting=CharacterSpacing | 1 | 0
FontColor=255,255,255,135
MeterStyle=String:S
DynamicVariables=1

[ButtonXText]
Meter=String
FontColor=155,155,155
FontFace=Urbanist
FontSize=(12*#Scale#)
X=((#SCREENAREAWIDTH#/2)+(#Sec.W#/2)-(28*#Scale#))
Y=((#SCREENAREAHEIGHT#/2)-(#Sec.H#/2)+(6*#Scale#))
W=(20*#Scale#)
Text="❌"
MouseOverAction=[!SetOption #CURRENTSECTION# FontColor "255,255,255"][!UpdateMeter #CURRENTSECTION#][!Redraw]
MouseLeaveAction=[!SetOption #CURRENTSECTION# FontColor "155,155,155"][!UpdateMeter #CURRENTSECTION#][!Redraw]
Hidden=1
