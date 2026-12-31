; Shared meters of the power confirmation dialogs (lock, log off, restart, shut down, sleep). Included by Other/PowerMenu/dialog*.ini.
[Rainmeter]
Group=DroptopSuite
SkinWidth=((100*#DroptopSize#)+(#DropdownStrokeWidth#*2))
OnRefreshAction=[!Show][!Delay 16][!CommandMeasure MeasureActionTimer "Execute 1"][!SetVariableGroup PowerMenuLoadState 1 "DroptopSuite"]
OnCloseAction=[!SetVariableGroup PowerMenuLoadState 0 "DroptopSuite"]
RightMouseDownAction=[]
MouseActionCursor=0

DefaultSavePosition=1
DefaultAlwaysOnTop=1
DefaultDraggable=1
DefaultSnapEdges=0
DefaultStartHidden=1
DefaultAlphaValue=255
DefaultOnHover=0
DefaultFadeDuration=250
DefaultClickThrough=0
DefaultKeepOnScreen=1
DefaultAutoSelectScreen=1

[Variables]
SlideVar=0
SlideOpac=0

W=15
U=[!UpdateMeasureGroup Animation][!UpdateMeterGroup Animation][!Redraw]
U.HL=[!UpdateMeasureGroup Animation.HL][!UpdateMeterGroup Animation.HL][!Redraw]

Blur=0

[BlurBehind]
Measure=Plugin
Plugin=FrostedGlass
Disabled=(#ForceOpaque#=1?1:(#Blur#=1?0:1))
Type=[#BlurType[#BlurTypeNum]0[#Win10Apps]0]
Group=Animation
Shadow=[#Shadows[#DropdownMenuShadow]]
Corner=[#BlurCorner[#DropdownRoundCorners]]
BorderVisible=#ShowDropdownBlurBorder#
DarkMode=((#ChamLum1#-1)*-1)
DynamicVariables=1

;---

[MeasureActionTimer]
Measure=Plugin
Plugin=ActionTimer
Group=Animation | Animation.HL
ActionList1=Start1|Repeat SlideOut,#W#,10|Finish
Start1=
SlideOut=[!SetVariable SlideVar "(Clamp(#SlideVar#+5,0,50))"][!SetVariable SlideOpac "(Clamp(#SlideOpac#+0.1,0,1))"]#U#
Finish=[!SetVariable Blur #DropdownMenuBlur#][!SetOption BlurBehind Disabled (#DropdownMenuBlur#=1?0:1)][!SetVariable SlideVar 50][!SetVariable SlideOpac 1][!SetOption BlurBehind DynamicVariables 0][!UpdateMeasure BlurBehind]#U#
ActionList2=Start2|Repeat SlideIn,#W#,10|Terminate
Start2=[!HideMeter Action][!SetOption Icon1 ImageTint "#*DropdownFontColor1*#"][!SetOption Icon2 ImageTint "#*DropdownFontColor1*#"][!HideMeterGroup ButtonBG]
SlideIn=[!SetOption BlurBehind Disabled 1][!SetOption BlurBehind Shadow "None"][!SetOption BlurBehind Corner "None"][!SetOption BlurBehind DynamicVariables 1][!UpdateMeasure BlurBehind][!HideMeterGroup Text][!SetVariable SlideVar "(Clamp(#SlideVar#-5,0,50))"][!SetVariable SlideOpac "(Clamp(#SlideOpac#-0.1,0,1))"]#U#
Terminate=[!Hide][!DeactivateConfig]
ActionList3=ActionTimer.HLFadeIn.Start|Repeat ActionTimer.HLFadeIn,#W#,4|ActionTimer.HLFadeInB.Start|Repeat ActionTimer.HLFadeInB,#W#,8|ActionTimer.HLFadeIn.End#ItemIsFolder##TabletModeON#
ActionTimer.HLFadeIn.Start=[!ShowMeterGroup Highlight][!SetVariable ActionTimer.HLFadeIn 0.25][!SetVariable ActionTimer.HLFadeInB 0.2]#U.HL#
ActionTimer.HLFadeIn=[!SetVariable ActionTimer.HLFadeIn "(Clamp(#ActionTimer.HLFadeIn#+0.25,0,1))"]#U.HL#
ActionTimer.HLFadeInB.Start=[!UpdateMeter #CurrentSubFolder#][!UpdateMeter #CurrentSubFolder#Icon]
ActionTimer.HLFadeInB=[!SetVariable ActionTimer.HLFadeInB "(Clamp(#ActionTimer.HLFadeInB#+0.1,0,1))"]#U.HL#
ActionTimer.HLFadeIn.End00=[!SetVariable ActionTimer.HLFadeIn 1]#U.HL#
ActionTimer.HLFadeIn.End10=[!SetVariable ActionTimer.HLFadeIn 1]#U.HL#[!SetVariable ActionTimer.ActionNum #SubmenuDirection#][!EnableMeasure MeasureActionTimer.Actions][!UpdateMeasure MeasureActionTimer.Actions]
ActionTimer.HLFadeIn.End01=[!SetVariable ActionTimer.HLFadeIn 1]#U.HL#
ActionTimer.HLFadeIn.End11=[!SetVariable ActionTimer.HLFadeIn 1]#U.HL#
DynamicVariables=1
UpdateDivider=-1
IgnoreWarnings=1

[IconStyle]
Meter=Image
ImageTint=#DropdownFontColor1#
ImageAlpha=(255*#SlideOpac#)
W=(55*#DroptopSize#)
H=(55*#DroptopSize#)
X=((([Background:W]-[#CURRENTSECTION#:W])-([#CURRENTSECTION#:W]/2))+(5*#DroptopSize#))
DynamicVariables=1

[InfoStyle]
StringAlign=Center
Padding=(0*#DroptopSize#),(48*#DroptopSize#),(0*#DroptopSize#),(11*#DroptopSize#)
X=(((#SlideVar#*2)*#DroptopSize#)/2)
Y=r
W=((#SlideVar#*2)*#DroptopSize#)
FontFace=#UniversalFont#
FontColor=#DropdownFontColor1#,(255*#SlideOpac#)
DynamicVariables=1
FontSize=(12*#DroptopSize#)
Antialias=1
InlineSetting=[#DropdownTextShadow[#DropdownFontShadow][#ChamLum1]]
StringEffect=#DropdownStringEffect#
FontEffectColor=#DropdownFontEffectColor#
MouseOverAction=[!SetOption #CURRENTSECTION# FontColor "#*DropdownFontColor2*#,(#*HighlightFontOpacity2*#*#*ContentFade*#)"][!SetOption #CURRENTSECTION#Icon ImageTint "#*DropdownFontColor2*#,#*HighlightFontOpacity2*#"][!SetVariable ItemIsHighlighted 1][!SetVariable ActionTimer.HLFadeIn 0.25][!SetVariable CurrentSubFolder #CURRENTSECTION#][!CommandMeasure MeasureActionTimer "Execute 3"]
MouseLeaveAction=[!CommandMeasure MeasureActionTimer "Stop 3"][!SetVariable ItemIsHighlighted 0][!SetOption #CURRENTSECTION#Icon ImageTint "#*DropdownFontColor1*#"][!SetOption #CURRENTSECTION# FontColor "#*DropdownFontColor1*#"][!UpdateMeter #CURRENTSECTION#][!UpdateMeter #CURRENTSECTION#Icon][!HideMeterGroup Highlight][!Redraw]

[Background]
Meter=Shape
MeterStyle=BackgroundStyle
Shape=Rectangle #DropdownMenuCutout#,#DropdownMenuCutout#,((#SlideVar#*2)*#DroptopSize#),(175*#DroptopSize#),#DropdownBGCorner# | Fill Color #DropdownBGColor1#,((#ForceOpaque#=1?255:((#DropdownMenuOpacity1#*[#MicaEnabled0[#Win10Apps]])+1))*#SlideOpac#) | StrokeWidth #DropdownStrokeWidth# | Stroke Color #DropdownStrokeColor#,(#DropdownStrokeOpacity#*#SlideOpac#)
LeftMouseDownAction=[]
DynamicVariables=1
Group=Animation

[HighlightBackground]
Meter=Shape
Shape=Rectangle (#DropdownMenuCutout#+#DropdownHLOffsetX#),0,([#CurrentSubFolder#:W]-(#DropdownHLOffsetX#*2)),[#CurrentSubFolder#:H],#DropdownHighlightCorner# | Fill LinearGradient HLColorGradient | StrokeWidth #DropdownHLStrokeWidth# | Stroke Color 0,0,0,(#DropdownHLStrokeOpacity#*#ActionTimer.HLFadeInB#)
Shape2=Rectangle (#DropdownMenuCutout#+#DropdownHLOffsetX#),0,([#CurrentSubFolder#:W]-(#DropdownHLOffsetX#*2)),[#CurrentSubFolder#:H],#DropdownHighlightCorner# | Fill Color #DropdownFontColor1#,((25*#ReverseDarkLight#)*#ActionTimer.HLFadeInB#) | StrokeWidth 0
Shape3=Rectangle (#DropdownMenuCutout#+#DropdownHLOffsetX#),0,([#CurrentSubFolder#:W]-(#DropdownHLOffsetX#*2)),[#CurrentSubFolder#:H],#DropdownHighlightCorner# | Fill LinearGradient HLShadowGradient | StrokeWidth 0
Shape4=Rectangle (#DropdownMenuCutout#+#DropdownHLOffsetX#),0,([#CurrentSubFolder#:W]-(#DropdownHLOffsetX#*2)),[#CurrentSubFolder#:H],#DropdownHighlightCorner# | Fill Color 255,255,255,((55*#DropdownHLSolidColor#)*#ActionTimer.HLFadeInB#) | StrokeWidth 0 | Stroke Color 0,0,0,(#DropdownHLStrokeOpacity#*#ActionTimer.HLFadeInB#)
HLColorGradient=0 | #DropdownItemHL#,((#DropdownHLOpacity#/#HighlightShapeOpacityDivisor1B#)*#ActionTimer.HLFadeInB#) ; 1.0 | #DropdownItemHL2#,((#DropdownHLOpacity#/#HighlightShapeOpacityDivisor1B#)*#ActionTimer.HLFadeInB#) ; 0.0
HLShadowGradient=90 | 255,255,255,((35*#DropdownHLShadow#)*#ActionTimer.HLFadeInB#) ; 1.0 | 0,0,0,((35*#DropdownHLShadow#)*#ActionTimer.HLFadeInB#) ; 0.0
X=([#CurrentSubFolder#:X]-(([#CurrentSubFolder#:X]-[#CURRENTSECTION#:X])*(1-#ActionTimer.HLFadeIn#)))
Y=([#CurrentSubFolder#:Y]-(([#CurrentSubFolder#:Y]-[#CURRENTSECTION#:Y])*(1-#ActionTimer.HLFadeIn#)))
Group=Highlight | HL | Animation.HL
DynamicVariables=1
Hidden=1

[0]
Meter=String

[1Icon]
Meter=Image
MeterStyle=IconStyle
ImageName=#@#Images\PowerIcons\#Activity#.png
Group=Animation | Button1
Y=(5*#DroptopSize#)

[1]
Meter=String
MeterStyle=InfoStyle
Group=Animation | Button1 | Text
Text=[#PowerMenu[#Activity]]

[2Icon]
Meter=Image
MeterStyle=IconStyle
ImageName=#@#Images\PowerIcons\Cancel.png
Group=Animation | Button2
Y=(90*#DroptopSize#)

[2]
Meter=String
MeterStyle=InfoStyle
Group=Animation | Button2 | Text
Text=#PowerCancel#
LeftMouseDownAction=[!SetOption #CURRENTSECTION#Icon ImageTint "#*DropdownFontColor1*#"][!SetOption #CURRENTSECTION# FontColor "#*DropdownFontColor1*#"][!UpdateMeter #CURRENTSECTION#][!UpdateMeter #CURRENTSECTION#Icon][!HideMeterGroup Highlight][!SetOption RunCommand.Dynamic Parameter "shutdown.exe /a" "Droptop\DropdownBar"][!UpdateMeasure RunCommand.Dynamic "Droptop\DropdownBar"][!CommandMeasure MeasureActionTimer "Execute 2"][!Delay 200][!CommandMeasure RunCommand.Dynamic "Run" "Droptop\DropdownBar"]