; Settings menu module. The alternative main menu (first column): Droptop settings, Lock, Sleep, Restart, Shutdown, Log off and the version. Loaded by the SettingsMenu skins.
[Rainmeter]

[Variables]
ShutdownType0=[!SetOption RunCommand.Dynamic Parameter "slidetoshutdown.exe" "Droptop\DropdownBar"][!UpdateMeasure RunCommand.Dynamic "Droptop\DropdownBar"][!HideMeterGroup ButtonBG][!CommandMeasure MeasureActionTimer "Execute 2"][!Delay 200][!CommandMeasure RunCommand.Dynamic "Run" "Droptop\DropdownBar"][!DeactivateConfig]
ShutdownType1=[!ActivateConfig "Droptop\Other\PowerMenu" "DialogShutdown.ini"]

ActionTimer.StartAnimation=1

[VersionStyle00]
Text="#SettingsVersion# (Basic)"
FontColor=#DropdownFontColor1#,(#DropdownItemOpacity#/2)
LeftMouseDownAction=[]
MouseOverAction=[]
MouseLeaveAction=[]

[VersionStyle10]
Text="#SettingsVersion#  🤍"
FontColor=#DropdownFontColor1#,(#DropdownItemOpacity#/2)
LeftMouseDownAction=[]
MouseOverAction=[]
MouseLeaveAction=[]

[VersionStyle01]
Text="#SettingsVersion# (Basic/Beta)"
FontColor=#DropdownFontColor1#,(#DropdownItemOpacity#/2)
LeftMouseDownAction=[]
MouseOverAction=[]
MouseLeaveAction=[]

[VersionStyle11]
Text="#SettingsVersion#  🤍 (Beta)"
FontColor=#DropdownFontColor1#,(#DropdownItemOpacity#/2)
LeftMouseDownAction=[]
MouseOverAction=[]
MouseLeaveAction=[]

[Divider1]
Y=(#DropdownIconYOffset#+#DropdownItemYOffset#+(#DividerSpace#*1)+(#DropdownItemHeight#*1)-(#DividerHeight#/2))

[Divider2]
Y=(#DropdownIconYOffset#+#DropdownItemYOffset#+(#DividerSpace#*3)+(#DropdownItemHeight#*6)-(#DividerHeight#/2))

[2]
Y=(#DividerSpace#*2)R

[2Icon]
Y=(#DividerSpace#*2)R

[7]
MeterStyle=InfoStyle
InlineSetting3=Color | #DropdownFontColor1#,(#DropdownItemOpacity#/2)
Y=(#DividerSpace#*2)R
LeftMouseDownAction=[!WriteKeyValue Variables ManuallyChecked 1 "#SKINSPATH#Droptop\Other\BackgroundProcesses\Tasks\CheckUpdate.ini"][!DisableMouseAction [#CURRENTSECTION] "LeftMouseDownAction"][!SetVariable AnimateIconNum [#CURRENTSECTION]][!UpdateMeasure MeasureActionTimer][!CommandMeasure MeasureActionTimer "Execute 5"][!WriteKeyValue Variables UpdateCheckFrequency 2 "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables NotificationText "#SettingsUpdateText1#" "#SKINSPATH#Droptop\Other\NotificationPopup\NotificationPopup.ini"][!DeactivateConfig "Droptop\Other\NotificationPopup"][!ActivateConfig "Droptop\Other\NotificationPopup" "NotificationPopup.ini"][!Move ([#CURRENTCONFIGX]+#CURRENTCONFIGWIDTH#-(20*#DroptopSize#)) ([#CURRENTCONFIGY]+[Background:YH]) "Droptop\Other\NotificationPopup"][!DeactivateConfig "Droptop\Other\BackgroundProcesses\Tasks"][!ActivateConfig "Droptop\Other\BackgroundProcesses\Tasks" "CheckUpdate.ini"][!Delay 4000][!EnableMouseAction [#CURRENTSECTION] "LeftMouseDownAction"]
MouseOverAction=[]
MouseLeaveAction=[]

[7Icon]
MeterStyle=IconStyle | VersionStyle#Supporter##DroptopIsBeta#
ImageAlpha=(#DropdownItemOpacity#/2)
Group=None
Hidden=0
Y=(#DividerSpace#*2)R