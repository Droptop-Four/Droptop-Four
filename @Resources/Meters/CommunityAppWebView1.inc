; Window part for a community app that shows a WebView2 page (the app type 1 variant). Included by CommunityAppMeters.inc.
[Rainmeter]
;Keep SkinWidth blank for WebView2 compatibility
SkinWidth=
Update=-1

ContextTitle=Refresh
ContextAction=[!Refresh]
ContextTitle2=------
ContextAction2=
ContextTitle3=ℹ How to make a Community App
ContextAction3=["https://docs.droptopfour.com/community-apps/introduction"]
ContextTitle4=------
ContextAction4=
ContextTitle5=Open Variables.inc
ContextAction5=["#CONFIGEDITOR#" "#SKINSPATH#Droptop Community Apps\Apps\#MyAppID#\Variables\Variables.inc"]
ContextTitle6=Open VariablesDefault.inc
ContextAction6=["#CONFIGEDITOR#" "#SKINSPATH#Droptop Community Apps\Apps\#MyAppID#\Variables\VariablesDefault.inc"]
ContextTitle7=Open VariablesData.inc
ContextAction7=["#CONFIGEDITOR#" "#SKINSPATH#Droptop Community Apps\Apps\#MyAppID#\Variables\VariablesData.inc"]
ContextTitle8=------
ContextAction8=
ContextTitle9=Open BackgroundProcesses.inc
ContextAction9=["#CONFIGEDITOR#" "#SKINSPATH#Droptop Community Apps\Apps\#MyAppID#\BackgroundProcesses\BackgroundProcesses.inc"]
ContextTitle10=Open BarModifier.inc
ContextAction10=["#SKINSPATH#Droptop Community Apps\Apps\#MyAppID#\BarModifier\BarModifier.inc"]
ContextTitle11=------
ContextAction11=
ContextTitle12=Open MainConfig.inc (Main app)
ContextAction12=["#CONFIGEDITOR#" "#SKINSPATH#Droptop Community Apps\Apps\#MyAppID#\Config\MainConfig.inc"]
ContextTitle13=Open FolderConfig.inc
ContextAction13=["#CONFIGEDITOR#" "#SKINSPATH#Droptop Community Apps\Apps\#MyAppID#\Folder\Config\FolderConfig.inc"]
ContextTitle14=------
ContextAction14=
ContextTitle15=Open MainConfig.inc (Settings)
ContextAction15=["#CONFIGEDITOR#" "#SKINSPATH#Droptop Community Apps\Apps\#MyAppID#\Settings\Config\MainConfig.inc"]
ContextTitle16=Open FolderConfig.inc
ContextAction16=["#CONFIGEDITOR#" "#SKINSPATH#Droptop Community Apps\Apps\#MyAppID#\Settings\Folder\Config\FolderConfig.inc"]
ContextTitle17=------
ContextAction17=
ContextTitle18=📂 Open #MyAppName# folder
ContextAction18=["#SKINSPATH#Droptop Community Apps\Apps\#MyAppID#]
ContextTitle19=📂 Open Icons folder
ContextAction19=["#SKINSPATH#Droptop Community Apps\Apps\#MyAppID#\Icons]
ContextTitle20=------
ContextAction20=
ContextTitle21=Edit skin (#CURRENTFILE#)
ContextAction21=["#CONFIGEDITOR#" "#CURRENTPATH##CURRENTFILE#"]

[Variables]
DropdownHLOffsetX=0

WebView.AutoStart=1
WebView.HostSecurity=1
WebView.HostPath=""
WebView.HostOrigin=0
WebView.Clickthrough=0
WebView.NewWindow=0
WebView.AssistiveFeatures=1
WebView.OnPageLoadStartAction=
WebView.OnPageLoadFinishAction=
WebView.ZoomControl=1
WebView.UserAgent=""

CurrentAppIsWebView=1

CurrentSubFolder=ActionIcon1

[AutoStartup]
Measure=Calc
Formula=Counter
IfCondition=(AutoStartup=1)
IfTrueAction=[!Delay [##MyAppID#]00][!UpdateMeasure Plugin.WebView]
OnUpdateAction=[!Zpos 1][!Zpos #PopoutZpos#]
DynamicVariables=1
UpdateDivider=-1

[EasingWindow]
Measure=Plugin
Plugin=EasingWindow
EndY=(#TopHeight#/2)
RelativePosition=1
MouseAction=0
OnStartBeginAction=[!Zpos 1]
OnReverseBeginAction=[!HideMeterGroup Highlight][#HideFade[#ChargingStatus]][!DisableMouseAction * *]
OnReverseCompleteAction=[!EnableMouseAction * *][!Zpos -2]
UpdateDivider=-1

[BlurBehind]
Measure=Plugin
Plugin=FrostedGlass
Disabled=(#DropdownMenuBlur#=1?0:1)
Type=[#BlurType[#BlurTypeNum]0[#Win10Apps][#UseMicaBlur]]
Shadow=[#Shadows[#DropdownMenuShadow]]
Corner=[#BlurCorner[#DropdownRoundCorners]]
BorderVisible=#ShowDropdownBlurBorder#
DarkMode=((#ChamLum1#-1)*-1)
DynamicVariables=1
UpdateDivider=-1

[Background]
Container=

[Plugin.WebView]
Measure=Plugin
Plugin=WebView2
AutoStart=#WebView.AutoStart#
HostSecurity=#WebView.HostSecurity#
HostPath=#WebView.HostPath#
HostOrigin=#WebView.HostOrigin#
Clickthrough=#WebView.Clickthrough#
NewWindow=#WebView.NewWindow#
AssistiveFeatures=#WebView.AssistiveFeatures#
OnPageLoadStartAction=#WebView.OnPageLoadStartAction#
OnPageLoadFinishAction=#WebView.OnPageLoadFinishAction#[!SetOption WebViewWhiteBG SolidColor "255,255,255,255"][!HideMeter WebViewLoadingBar][!WriteKeyValue Environment Extensions "true" "%USERPROFILE%\AppData\Local\Temp\RainmeterWebView2\UserSettings.ini"][!WriteKeyValue Environment StatusBar "false" "%USERPROFILE%\AppData\Local\Temp\RainmeterWebView2\UserSettings.ini"][!Redraw]
ZoomControl=#WebView.ZoomControl#
UserAgent=#WebView.UserAgent#
URL=#WebViewURL#
Extensions=True
X=(#DropdownMenuCutout#+(#DropdownStrokeWidth#/2))
Y=(#WebViewTopHeight#+(#DropdownStrokeWidth#/2))
W=(#DropdownMenuWidth#+#SysAppMenuWOffset#+2-(#DropdownMenuCutout#*2)-#DropdownStrokeWidth#)
H=(#WebViewHeight#-#WebViewTopHeight#-#DropdownBGCorner#)
OnUrlChangeAction=[!UpdateMeasure *][!UpdateMeter *][!Redraw]
DynamicVariables=1
UpdateDivider=-1

[WebViewWhiteBG]
Meter=Image
SolidColor=#WebViewBackgroundColor#,55
X=(#DropdownMenuCutout#+(#DropdownStrokeWidth#/2))
Y=(#WebViewTopHeight#+(#DropdownStrokeWidth#/2))
W=(#DropdownMenuWidth#+#SysAppMenuWOffset#+2-(#DropdownMenuCutout#*2)-#DropdownStrokeWidth#)
H=(#WebViewHeight#-#WebViewTopHeight#-#DropdownBGCorner#-1)
MouseOverAction=[!CommandMeasure Plugin.WebView "WebView Stop"][!CommandMeasure Plugin.WebView "WebView Start"]

[Measure.URLText]
Measure=String
String=[&Plugin.WebView]
Substitute="^.*?www.(.*?)/.*$":"\1","^.*?https:/(.*?)/":"","^(.*?)/.*":"\1","^file:.*":""
RegExpSubstitute=1
DynamicVariables=1

[URLText]
Meter=String
MeterStyle=InfoStyle
StringAlign=CenterCenter
Padding=(5*#DroptopSize#),0,(5*#DroptopSize#),0
FontColor=#DropdownFontColor1#,(#DropdownItemOpacity#/1.2)
FontSize=((#WebViewTopHeight#+(#DropdownStrokeWidth#/2))/3)
W=((#DropdownMenuWidth#+#SysAppMenuWOffset#+2-(#DropdownMenuCutout#*2)-#DropdownStrokeWidth#)/2)
X=((#DropdownMenuWidth#+#SysAppMenuWOffset#+2-(#DropdownMenuCutout#*2)-#DropdownStrokeWidth#)/2)
Y=((#WebViewTopHeight#+(#DropdownStrokeWidth#/2))/2)
MouseOverAction=[]
MouseLeaveAction=[]
Text=[&Measure.URLText]
DynamicVariables=1
Hidden=#WebViewHideTop#

[ActionIconStyle]
ImageName=#CURRENTPATH#Icons\#CURRENTSECTION#.png
X=(#DropdownMenuWidth#-([#CURRENTSECTION#:W]*[##CURRENTSECTION#])-((#WebViewTopHeight#/2)-(#IconW#/2))-(#DropdownBGCorner#/2))
Y=(#DropdownMenuShapeOffsetH#+#DropdownMenuCutout#+(#DropdownStrokeWidth#/2))
Hidden=(#NumberOfActionIcons#>=[##CURRENTSECTION#]?(#WebViewHideTop#=1?1:0):1)

[New.ActionIconStyle]
ImageName=#CURRENTPATH#Icons\[#ActionItemIconFileName[##CURRENTSECTION#]].png
LeftMouseUpAction=[#ActionItemAction[##CURRENTSECTION#]]

[IconStyle]
MouseOverAction=[!SetOption #CURRENTSECTION# ImageTint "#*DropdownFontColor2*#,(#*HighlightFontOpacity2*#*#*ContentFade*#)"][!SetOption #CURRENTSECTION# ImageAlpha "#*HighlightFontOpacity2*#"][!SetVariable ItemIsHighlighted 1][!SetVariable ActionTimer.HLFadeIn 0.25][!SetVariable CurrentSubFolder #CURRENTSECTION#][!CommandMeasure MeasureActionTimer "Execute 2"]
MouseLeaveAction=[!SetVariable ItemIsHighlighted 0][!SetOption #CURRENTSECTION# ImageTint ""][!SetOption #CURRENTSECTION# ImageAlpha ""][!SetOption #CURRENTSECTION# FontColor ""][!UpdateMeter #CURRENTSECTION#][!CommandMeasure MeasureActionTimer "Stop 2"][!Delay 10][!UpdateMeasure CalcItemIsHighlighted]
Padding=((#WebViewTopHeight#/2)-(#IconW#/2)),((#WebViewTopHeight#/2)-(#IconW#/2)),((#WebViewTopHeight#/2)-(#IconW#/2)),((#WebViewTopHeight#/2)-(#IconW#/2))
X=R
Y=r
