; Look shared by all setup wizard pages: colors, fonts, buttons, back arrow and animations. Included by Start.ini.
[Rainmeter]
DefaultUpdateDivider=-1
AccurateText=1
SkinWidth=#SCREENAREAWIDTH#
SkinHeight=#SCREENAREAHEIGHT#
OnRefreshAction=[!Move 0 0][!Draggable 0][!ShowFade][!Delay 2000][!CommandMeasure PageAnimation "Show()"][!WriteKeyValue Droptop\Other\Startup Active 0 "%APPDATA%\Rainmeter\Rainmeter.ini"][!Clickthrough 0]

[Variables]

NoAnimationNum=0


@IncludeControl=#@#GlobalVar\Control.inc
@IncludeUserSettings=#@#GlobalVar\UserSettings.inc
@IncludeLanguageBase=#@#GlobalVar\Languages\en-US.inc
@IncludeLanguage=#@#GlobalVar\Languages\[#Language[#LanguageNum]].inc

DISCOUNTCODE=VLH9T5A
DroptopSalePrice=5
DroptopSaleDiscount=4
DroptopSalePercent=20


TweenNode1=0
TweenNode2=0
TweenNode3=0
TweenNode4=0
TweenNode5=0

; ---------------------------------------------------------------------------- ;
;                                   Functions                                  ;
; ---------------------------------------------------------------------------- ;

[BackArrow:S]
FontFace=icomoon
Text=" [\xea40] "
X=(30*#Scale#)
Y=(30*#Scale#)
W=(56*#Scale#)
FontSize=(20*#Scale#)
FontColor=255,255,255,128
AntiAlias=1
LeftMouseUpAction=[!WriteKeyValue Variables Page (#Page#-1)][!Refresh]
MouseOverAction=[!SetOption #CURRENTSECTION# FontColor "255,255,255,255"][!UpdateMeter #CURRENTSECTION#][!Redraw]
MouseLeaveAction=[!SetOption #CURRENTSECTION# FontColor "255,255,255,128"][!UpdateMeter #CURRENTSECTION#][!Redraw]
Container=Container

[Image:BG]
FontFace=icomoon
StringAlign=CenterCenter
FontColor=255,255,255,10
FontSize=(450*#Scale#)
Y=((#Sec.H#*(1-#TweenNode2#))+(#Sec.H#-([#CURRENTSECTION#:H]/2)))
X=((+#Sec.W#)/2)
DynamicVariables=1
AntiAlias=1
Group=Tweenable | Animation.2
Container=Container

[String:S]
AntiAlias=1
FontFace=Urbanist
Clipstring=2
Container=Container

[Header:S]
W=((+#Sec.W#)*0.8)
H=(110*#Scale#)
FontSize=(30*#Scale#)
FontWeight=800
Clipstring=1
FontColor=255,255,255
Container=Container

[Header2:S]
FontFace=Urbanist
FontSize=(15*#Scale#)
FontColor=255,255,255

[Text:S]
FontFace=Urbanist
FontSize=(14*#Scale#)
FontColor=255,255,255

[PageAnimation]
Measure=Script
ScriptFile=#@#Scripts\Lua\WizardAnimation.lua
LeaveAction=#NextPage#
UpdateDivider=-1

[MeasureRegistry]
Measure=Registry
RegHKey=HKEY_CURRENT_USER
RegKey=Control Panel\Desktop\WindowMetrics
RegValue=AppliedDPI
UpdateDivider=-1

[Input:FontSize]
Measure=Calc
Formula=((14-(((14*(((ROUND(([MeasureRegistry]/100)/0.25)))*0.25))-14)/2))-((14-(((14*(((ROUND(([MeasureRegistry]/100)/0.25)))*0.25))-14)/2))%1))
DynamicVariables=1

[Input:M]
Measure=Plugin
Plugin=InputText.dll
SolidColor=43,43,43
FontColor=255,255,255
FontFace=Urbanist
FontSize=([Input:FontSize]*#Scale#)
StringAlign=LeftCenter
W=(380*#Scale#-#Sec.P#)
H=(30*#Scale#)
DynamicVariables=1
Password=0
OnDismissAction=[!SetOptionGroup InputBox StrokeColor "Stroke Color 55,55,55"][!UpdateMeterGroup InputBox][!Redraw]
Command1=[!SetVariable #Editing# "$UserInput$"][!EnableMeasure SaveAndLoad:M][!UpdateMeasure SaveAndLoad:M][!SetOptionGroup InputBox StrokeColor "Stroke Color 55,55,55"][!ShowMeter #Editing#.Text][!UpdateMeterGroup InputBox][!Redraw]

[SaveAndLoad:M]
Measure=Calc
DynamicVariables=1
OnUpdateAction=[!WriteKeyValue Variables #Editing# "[##Editing#]" "#Sec.SaveLocation#"][!SetVariable #Editing# "[##Editing#]"][!UpdateMeasure #Editing#.Measure][!UpdateMeter *][!Redraw]
Disabled=1
