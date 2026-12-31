; Settings menu module. The main settings menu (first column): Set home icon, Themes, Color and opacity, Options, My folders, App settings, Community apps, Support. Loaded by the SettingsMenu skins.
[Rainmeter]
OnRefreshAction=[!SetOptionGroup [#SettingsMenu[#SettingsMenuBlock].[#SettingsMenuNumber]ItemCount] MeterStyle "IconStyle"][!SetOptionGroup Items MeterStyle "InfoStyle"][!ShowMeterGroup [#SettingsMenu[#SettingsMenuBlock].[#SettingsMenuNumber]ItemCount]][!ShowMeterGroup F[#SettingsMenu[#SettingsMenuBlock].[#SettingsMenuNumber]FolderCount]][!ShowMeterGroup D[#SettingsMenu[#SettingsMenuBlock].[#SettingsMenuNumber]DividerCount]][!UpdateMeter *][!Redraw]

[Variables]
ShutdownType0=[!SetOption RunCommand.Dynamic Parameter "slidetoshutdown.exe" "Droptop\DropdownBar"][!UpdateMeasure RunCommand.Dynamic "Droptop\DropdownBar"][!HideMeterGroup ButtonBG][!CommandMeasure MeasureActionTimer "Execute 2"][!Delay 200][!CommandMeasure RunCommand.Dynamic "Run" "Droptop\DropdownBar"][!DeactivateConfig]
ShutdownType1=[!ActivateConfig "Droptop\Other\PowerMenu" "DialogShutdown.ini"]

ActionTimer.StartAnimation=1

1Icon.1=1
1Icon.2=2
1Icon.3=3
1Icon.4=3

Roll0=None
Roll1=Horizontal
Roll2=Vertical
Roll3=Both

[Background]
Meter=Shape
MeterStyle=BackgroundStyle
Shape=Rectangle #DropdownMenuCutout#,#DropdownMenuCutout#,(#DropdownMenuWidth#+2-(#DropdownMenuCutout#*2)),(#DropdownItemHeight#*(#NumberOfItems#+0)+((#DropdownIconYOffset#+#DropdownItemYOffset#)*2)+(((#DividerSpace#*2)+#DividerHeight#)*#NumberOfDividers#)-(#DividerHeight#*#NumberOfDividers#)-(#DropdownMenuCutout#*2)),#DropdownBGCorner# | Fill Color #DropdownBGColor1#,(#ForceOpaque#=1?255:(#DropdownMenuOpacity1#<1?1:((#DropdownMenuOpacity1#*(#DropdownMenuBlur#=1?[#MicaEnabled[#UseMicaBlur][#Win10Apps]]:1))+1))) | StrokeWidth #DropdownStrokeWidth# | Stroke Color #DropdownStrokeColor#,#DropdownStrokeOpacity#
DynamicVariables=1

[RandomRoll]
Measure=Calc
Formula=Random
LowBound=0
HighBound=3
Group=RandomHome
UniqueRandom=1
DynamicVariables=1

[RandomColumn]
Measure=Calc
Formula=Random
LowBound=0
HighBound=(#Supporter#=1?19:0)
Group=RandomHome
UniqueRandom=1
DynamicVariables=1

[RandomRow]
Measure=Calc
Formula=Random
LowBound=0
HighBound=(#Supporter#=1?14:6)
Group=RandomHome
UniqueRandom=1
DynamicVariables=1

[RunCommand.Restart]
Measure=Plugin
Plugin=RunCommand
Parameter=taskkill /f /im "Rainmeter.exe" && start "" "#PROGRAMPATH#Rainmeter.exe"
State=Hide
OutputType=ANSI
OutputFile=

[VersionStyle00]
Text="#SettingsVersion# (Basic)"
FontColor=#DropdownFontColor1#,128
LeftMouseDownAction=[]
MouseOverAction=[]
MouseLeaveAction=[]
ImageName=#@#Icons\Fixed\#IconSize#\merge.png
ImageAlpha=128

[VersionStyle10]
Text="#SettingsVersion#  🤍"
FontColor=#DropdownFontColor1#,128
LeftMouseDownAction=[]
MouseOverAction=[]
MouseLeaveAction=[]
ImageName=#@#Icons\Fixed\#IconSize#\merge.png
ImageAlpha=128

[VersionStyle01]
Text="#SettingsVersion# (Basic/Beta)"
FontColor=#DropdownFontColor1#,128
LeftMouseDownAction=[]
MouseOverAction=[]
MouseLeaveAction=[]
ImageName=#@#Icons\Fixed\#IconSize#\merge.png
ImageAlpha=128

[VersionStyle11]
Text="#SettingsVersion#  🤍 (Beta)"
FontColor=#DropdownFontColor1#,128
LeftMouseDownAction=[]
MouseOverAction=[]
MouseLeaveAction=[]
ImageName=#@#Icons\Fixed\#IconSize#\merge.png
ImageAlpha=128

[FunctionIconStyle]
ImageAlpha=125
Padding=#DropdownIconPadding#,#DropdownIconPadding#,#DropdownIconPadding#,(#DropdownIconPadding#+(#DropdownIconPadding#%1))
Hidden=0
X=(-[#CURRENTSECTION#:W])r
Y=r
W=#IconW#
H=#IconH#
MaskImagePath=
MaskImageName=
MouseOverAction=[!SetOption #CURRENTSECTION# ImageAlpha #DropdownItemOpacity#][!UpdateMeter #CURRENTSECTION#][!Redraw]
MouseLeaveAction=[!SetOption #CURRENTSECTION# ImageAlpha ""][!UpdateMeter #CURRENTSECTION#][!Redraw]

[FunctionIcon.1]
Meter=Image
MeterStyle=IconStyle | FunctionIconStyle
ImageName=#@#Icons\Fixed\#IconSize#\windows[#Win10Apps].png
LeftMouseDownAction=#CloseSettingsMenu#[!CommandMeasure SendKeys.StartMenu "Send" "Droptop\DropdownBar"]
X=#DropdownIconXoffset#
Y=(#DropdownIconYOffset#+#DropdownItemYOffset#+1)
ImageFlip=None
Group=None

[FunctionIcon.2]
Meter=Image
MeterStyle=IconStyle | FunctionIconStyle
ImageName=#@#Icons\Fixed\#IconSize#\taskview.png
LeftMouseDownAction=#CloseSettingsMenu#[!CommandMeasure SendKeys.TaskView "Send" "Droptop\DropdownBar"]
X=R
ImageFlip=None
Group=None

[FunctionIcon.3]
Meter=Image
MeterStyle=IconStyle | FunctionIconStyle
ImageName=#@#Icons\Fixed\#IconSize#\lock.png
X=(#DropdownMenuWidth#-(35*#DroptopSize#)-#DropdownStrokeWidth#-#DropdownHLOffsetX#)
LeftMouseDownAction=#CloseSettingsMenu#[!EnableMouseActionGroup "MouseOverAction" Buttons00 "Droptop\DropdownBar"][!SetVariable ActiveAll 0 "Droptop\DropdownBar"][!SetVariable ActiveTray 0 "Droptop\DropdownBar"][!HideGroup Tray][!ActivateConfig "Droptop\Other\PowerMenu" "DialogLock.ini"][!HideGroup Tray][!HideMeterGroup HighlightSelected "Droptop\DropdownBar"][!UpdateMeterGroup SysTray "Droptop\DropdownBar"][!Redraw "Droptop\DropdownBar"][!Move [#CURRENTCONFIGX] (([#CURRENTCONFIGY]+#TopBarContentXOffset#)-(1*#DroptopSize#)) "Droptop\Other\PowerMenu"][!UpdateMeasure MeasureActionTimer "Droptop\DropdownBar"]
ImageFlip=None
Group=None

[FunctionIcon.5]
Meter=Image
MeterStyle=IconStyle | FunctionIconStyle
ImageName=#@#Icons\Fixed\#IconSize#\sleep.png
LeftMouseDownAction=#CloseSettingsMenu#[!EnableMouseActionGroup "MouseOverAction" Buttons00 "Droptop\DropdownBar"][!SetVariable ActiveAll 0 "Droptop\DropdownBar"][!SetVariable ActiveTray 0 "Droptop\DropdownBar"][!HideGroup Tray][!ActivateConfig "Droptop\Other\PowerMenu" "DialogSleep.ini"][!HideMeterGroup HighlightSelected "Droptop\DropdownBar"][!UpdateMeterGroup SysTray "Droptop\DropdownBar"][!Redraw "Droptop\DropdownBar"][!Move [#CURRENTCONFIGX] (([#CURRENTCONFIGY]+#TopBarContentXOffset#)-(1*#DroptopSize#)) "Droptop\Other\PowerMenu"][!UpdateMeasure MeasureActionTimer "Droptop\DropdownBar"]
SettingsMenu1.1.12.Icon=#@#Icons\Fixed\#IconSize#\sleep.png
ImageFlip=None
Group=None

[FunctionIcon.6]
Meter=Image
MeterStyle=IconStyle | FunctionIconStyle
ImageName=#@#Icons\Fixed\#IconSize#\restart.png
LeftMouseDownAction=#CloseSettingsMenu#[!EnableMouseActionGroup "MouseOverAction" Buttons00 "Droptop\DropdownBar"][!SetVariable ActiveAll 0 "Droptop\DropdownBar"][!SetVariable ActiveTray 0 "Droptop\DropdownBar"][!HideGroup Tray][!ActivateConfig "Droptop\Other\PowerMenu" "DialogRestart.ini"][!HideMeterGroup HighlightSelected "Droptop\DropdownBar"][!UpdateMeterGroup SysTray "Droptop\DropdownBar"][!Redraw "Droptop\DropdownBar"][!Move [#CURRENTCONFIGX] (([#CURRENTCONFIGY]+#TopBarContentXOffset#)-(1*#DroptopSize#)) "Droptop\Other\PowerMenu"][!UpdateMeasure MeasureActionTimer "Droptop\DropdownBar"]
ImageFlip=None
Group=None

[FunctionIcon.7]
Meter=Image
MeterStyle=IconStyle | FunctionIconStyle
ImageName=#@#Icons\Fixed\#IconSize#\shutdown.png
LeftMouseDownAction=#CloseSettingsMenu#[!EnableMouseActionGroup "MouseOverAction" Buttons00 "Droptop\DropdownBar"][!SetVariable ActiveAll 0 "Droptop\DropdownBar"][!SetVariable ActiveTray 0 "Droptop\DropdownBar"][!HideGroup Tray][#ShutdownType[#DeviceIsNotTouch]][!HideMeterGroup HighlightSelected "Droptop\DropdownBar"][!UpdateMeterGroup SysTray "Droptop\DropdownBar"][!Redraw "Droptop\DropdownBar"][!Move [#CURRENTCONFIGX] (([#CURRENTCONFIGY]+#TopBarContentXOffset#)-(1*#DroptopSize#)) "Droptop\Other\PowerMenu"][!UpdateMeasure MeasureActionTimer "Droptop\DropdownBar"]
ImageFlip=None
Group=None

[FunctionIcon.8]
Meter=Image
MeterStyle=IconStyle | FunctionIconStyle
ImageName=#@#Icons\Fixed\#IconSize#\logoff.png
LeftMouseDownAction=#CloseSettingsMenu#[!EnableMouseActionGroup "MouseOverAction" Buttons00 "Droptop\DropdownBar"][!SetVariable ActiveAll 0 "Droptop\DropdownBar"][!SetVariable ActiveTray 0 "Droptop\DropdownBar"][!HideGroup Tray][!ActivateConfig "Droptop\Other\PowerMenu" "DialogLogoff.ini"][!HideMeterGroup HighlightSelected "Droptop\DropdownBar"][!UpdateMeterGroup SysTray "Droptop\DropdownBar"][!Redraw "Droptop\DropdownBar"][!Move [#CURRENTCONFIGX] (([#CURRENTCONFIGY]+#TopBarContentXOffset#)-(1*#DroptopSize#)) "Droptop\Other\PowerMenu"][!UpdateMeasure MeasureActionTimer "Droptop\DropdownBar"]
ImageFlip=None
Group=None

[Divider1]
Y=(#DropdownIconYOffset#+#DropdownItemYOffset#+(#DividerSpace#*1)+(#DropdownItemHeight#*1)-(#DividerHeight#/2))

[1]
StringAlign=LeftCenter
X=1
Padding=[#Padding0B]
Y=((#DropdownIconYOffset#+(#DropdownItemHeight#/2))-((#DropdownIconYOffset#+(#DropdownItemHeight#/2))%1)+#DropdownItemYOffset#+#DropdownItemHeight#+(#DividerSpace#*2))

[1Icon]
X=#DropdownIconXoffset#
Y=[1:Y]

[2]

[2Icon]

[2Arrow]

[12]
Meter=String
MeterStyle=InfoStyle | VersionStyle#Supporter##DroptopIsBeta#
Hidden=0
Group=None
LeftMouseDownAction=[!WriteKeyValue Variables ManuallyChecked 1 "#SKINSPATH#Droptop\Other\BackgroundProcesses\Tasks\CheckUpdate.ini"][!DisableMouseAction [#CURRENTSECTION] "LeftMouseDownAction"][!SetVariable AnimateIconNum [#CURRENTSECTION]][!UpdateMeasure MeasureActionTimer][!CommandMeasure MeasureActionTimer "Execute 5"][!WriteKeyValue Variables UpdateCheckFrequency 2 "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables NotificationText "#SettingsUpdateText1#" "#SKINSPATH#Droptop\Other\NotificationPopup\NotificationPopup.ini"][!DeactivateConfig "Droptop\Other\NotificationPopup"][!ActivateConfig "Droptop\Other\NotificationPopup" "NotificationPopup.ini"][!Move ([#CURRENTCONFIGX]+#CURRENTCONFIGWIDTH#-(20*#DroptopSize#)) ([#CURRENTCONFIGY]+[Background:YH]) "Droptop\Other\NotificationPopup"][!DeactivateConfig "Droptop\Other\BackgroundProcesses\Tasks"][!ActivateConfig "Droptop\Other\BackgroundProcesses\Tasks" "CheckUpdate.ini"][!Delay 4000][!EnableMouseAction [#CURRENTSECTION] "LeftMouseDownAction"]

[12Icon]
MeterStyle=IconStyle | VersionStyle#Supporter##DroptopIsBeta#
ImageAlpha=(#DropdownItemOpacity#/2)
Hidden=0
Group=None

[13]
InlineSetting=Color | 0,0,0,0
FontColor=0,0,0,0
MouseOverAction=[]
MouseLeaveAction=[]
Y=0
Hidden=1

[13Icon]
ImageAlpha=0
Y=0
Hidden=1
