; Setup wizard page 99: shown after the Supporter version is unlocked. Included by Start.ini.
[Rainmeter]

; ---------------------------------------------------------------------------- ;
;                                    Content                                   ;
; ---------------------------------------------------------------------------- ;

[Container]
Meter=String

[Shape]
Meter=Shape
X=((#SCREENAREAWIDTH#/2-#Sec.W#/2)*#TweenNode1#)
Y=((#SCREENAREAHEIGHT#/2-#Sec.H#/2)*#TweenNode1#)
Shape=Rectangle 0,0,(#SCREENAREAWIDTH#*(1-#TweenNode1#)+#Sec.W#*#TweenNode1#),(28+(#Sec.H#-(280*#Scale#)-28)*#TweenNode1#),(7*#Scale#) | StrokeWidth 0 | Stroke Color 34,34,34 | Fill Color 31,31,31
Group=Tweenable | Animation.1
DynamicVariables=1

[Slider:C]
Meter=Shape
X=((#SCREENAREAWIDTH#/2-#Sec.W#/2)-50*#Scale#*(1-#TweenNode2#))
Y=((#SCREENAREAHEIGHT#/2-#Sec.H#/2))
Shape=Rectangle 0,0,#Sec.W#,(#Sec.H#-(280*#Scale#)),(10*#Scale#) | StrokeWidth 0 | Fill Color 255,255,255,(#TweenNode2#*255)
Group=Tweenable | Animation.2
DynamicVariables=1

[Title2]
Meter=String
Text=droptop four
X=(#Sec.P#+(13*#Scale#))
Y=#Sec.p#
FontSize=(22*#Scale#)
InlineSetting=CharacterSpacing | 1 | 0
FontColor=#Lime#
MeterStyle=String:S
Container=Slider:C

[Des]
Meter=String
Text=#ThankyouTitleA#
X=r
Y=(#Sec.H#*0.2)
H=(50*#Scale#)
InlineSetting=Shadow | 0 | 0 | 1 | 255,255,255,150
MeterStyle=String:S | Header:S
Container=Slider:C

[Des2]
Meter=String
Text=#ThankyouTitleB#
X=r
Y=(10*#Scale#)R
W=(500*#Scale#)
FontSize=(16*#Scale#)
MeterStyle=String:S | Text:S
Container=Slider:C

[Button]
Meter=Shape
X=r
Y=(44*#Scale#)R
Shape=Rectangle 0,0,(180*#Scale#),(40*#Scale#),(20*#Scale#) | StrokeWidth 0 | Extend FillColor
FillColor=Fill Color 39, 174, 96
MouseOverAction=[!SetOption #CURRENTSECTION# FillColor "Fill Color 56, 250, 138"][!UpdateMeter #CURRENTSECTION#][!Redraw]
MouseLeaveAction=[!SetOption #CURRENTSECTION# FillColor "Fill Color 39, 174, 96"][!UpdateMeter #CURRENTSECTION#][!Redraw]
LeftMouseUpAction=[!Zpos 1][!KeepOnScreen 0][!ShowMeter Title2][!HideMeter Title][!ActivateConfig "Droptop\DropdownBar"][!DeactivateConfig]
Container=Slider:C

[ButtonText]
Meter=String
X=(180/2*#Scale#)r
Y=(21*#Scale#)r
FontSize=(15*#Scale#)
Text=#SayContinue#
StringAlign=CenterCenter
FontColor=255,255,255
InlineSetting=Shadow | 0 | 1 | 2 | 0,0,0,175
MeterStyle=String:S
Container=Slider:C

[Button2]
Meter=Shape
X=(#Sec.P#+(13*#Scale#))
Y=(13*#Scale#)R
Shape=Rectangle 0,0,(180*#Scale#),(40*#Scale#),(20*#Scale#) | StrokeWidth 0 | Extend FillColor
FillColor=Fill Color 88,101,242,200
MouseOverAction=[!SetOption #CURRENTSECTION# FillColor "Fill Color 88,101,242"][!UpdateMeter #CURRENTSECTION#][!Redraw]
MouseLeaveAction=[!SetOption #CURRENTSECTION# FillColor "Fill Color 88,101,242,200"][!UpdateMeter #CURRENTSECTION#][!Redraw]
LeftMouseUpAction=[!Zpos 1][!KeepOnScreen 0][!ShowMeter Title2][!HideMeter Title]["https://discord.gg/MpTwDSQJTb"][!DeactivateConfig]
Container=Slider:C

[Button2Text]
Meter=String
X=(180/2*#Scale#)r
Y=(21*#Scale#)r
FontSize=(15*#Scale#)
Text=#StartP8Button1#
StringAlign=CenterCenter
FontColor=255,255,255
InlineSetting=Shadow | 0 | 1 | 2 | 0,0,0,175
MeterStyle=String:S
Container=Slider:C
