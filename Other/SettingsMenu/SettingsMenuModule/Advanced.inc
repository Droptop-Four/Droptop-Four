; Settings menu module. Options, Advanced: image tool, AutoHotkey exe or script, DPI scaling, Bluetooth and the Defender exclusion. Third column. Loaded by the SettingsMenu skins.
[Rainmeter]

[Variables]
Defender.Icon0=lock
Defender.Icon1=checkmark
Defender.Icon2=lock
DisableDPIAction0=reg add "HKEY_CURRENT_USER\SOFTWARE\Microsoft\Windows NT\CurrentVersion\AppCompatFlags\Layers" /v "#PROGRAMPATH#Rainmeter.exe" /t "REG_SZ" /d "" /f
DisableDPIAction1=reg add "HKEY_CURRENT_USER\SOFTWARE\Microsoft\Windows NT\CurrentVersion\AppCompatFlags\Layers" /v "#PROGRAMPATH#Rainmeter.exe" /t "REG_SZ" /d "~ HIGHDPIAWARE" /f

[RunCommand.DisableDPI]
Measure=Plugin
Plugin=RunCommand
Parameter=[#DisableDPIAction[#DisableDPINum]]
State=Hide
OutputType=ANSI
OutputFile=

; ExcludeDefender.ps1 is piped to iex and reads these variables. It sets DefenderExcluded itself when the exclusion worked.
[PSRM.ExcludeDefender]
Measure=Plugin
Plugin=PowershellRM
Line=$skinsPath = "#SKINSPATH#"; $programPath = "#PROGRAMPATH#Rainmeter.exe"; $settingsFile = "#@#GlobalVar\UserSettings.inc"; $configName = "#CURRENTCONFIG#"
Line2=function Run() { Get-Content -Raw -Encoding UTF8 -LiteralPath "#@#Scripts\Powershell\ExcludeDefender.ps1" | iex }
OnChangeAction=
UpdateDivider=-1
Disabled=1

; Small button at the end of row 5
[Defender.Btn]
Meter=Image
MeterStyle=IconStyle
ImageName=#@#Icons\Fixed\#IconSize#\[#Defender.Icon[#DefenderExcluded]].png
DynamicVariables=1
ImageFlip=None
ImageAlpha=(#DropdownItemOpacity#/1.5)
MaskImagePath=
MaskImageName=
X=(#DropdownMenuWidth#-[#CURRENTSECTION#:W]-#DropdownIconXoffset#)
Y=(#DropdownIconYOffset#+#DropdownItemYOffset#+(#DropdownItemHeight#*4)+((#DropdownItemHeight#-[#CURRENTSECTION#:H])/2))
ToolTipText=#SettingsDefenderExclusionTip#
LeftMouseDownAction=[!CommandMeasure PSRM.ExcludeDefender "Run"]
MouseOverAction=[!SetOption #CURRENTSECTION# ImageAlpha "#*DropdownItemOpacity*#"][!UpdateMeter #CURRENTSECTION#][!Redraw]
MouseLeaveAction=[!SetOption #CURRENTSECTION# ImageAlpha "(#*DropdownItemOpacity*#/1.5)"][!UpdateMeter #CURRENTSECTION#][!Redraw]
Hidden=0
Container=AnimationContainer
Group=None | ItemGroup5
