; Setup wizard page 102: the Supporter version sale offer. Included by Start.ini.
[Rainmeter]
OnCloseAction=[!Zpos 1][!KeepOnScreen 0]

[Variables]

@IncludeSupporter=#@#GlobalVar\Supporter.inc

LastFocusedApp="[#***LastFocusedApp***]"

AdditionalAction=[!HideFade][!WriteKeyValue Variables AltHome #AutoAltHome# "#@#GlobalVar\UserSettings.inc"][!Delay 500][!DeactivateConfig]

; ---------------------------------------------------------------------------- ;
;                                   Functions                                  ;
; ---------------------------------------------------------------------------- ;

[SkinVersionTime]
Measure=Time
Format=%y.%m%d
DynamicVariables=1

; ---------------------------------------------------------------------------- ;
;                                    Content                                   ;
; ---------------------------------------------------------------------------- ;

[Container]
Meter=String

[Shape]
Meter=Shape
X=((#SCREENAREAWIDTH#/2-#Sec.W#/2)*#TweenNode1#)
Y=(((#SCREENAREAHEIGHT#/2-#Sec.H#/2)*#TweenNode1#)+(20*#Scale#))
Shape=Rectangle 0,0,(#SCREENAREAWIDTH#*(1-#TweenNode1#)+#Sec.W#*#TweenNode1#),(28+(#Sec.H#-(355*#Scale#)-28)*#TweenNode1#),(7*#Scale#) | StrokeWidth 0 | Stroke Color 34,34,34 | Fill Color 31,31,31
Group=Tweenable | Animation.1
DynamicVariables=1

[Image]
Meter=Image
ImageName=#@#Images\Setup\Support.png
X=(-#Sec.W#*(1-#TweenNode3#))
W=(#Sec.W#)
H=(#Sec.H#)
PreserveAspectRatio=2
ImageAlpha=(255*#TweenNode3#)
Container=Slider:C
Group=Tweenable | Animation.3
DynamicVariables=1

[Slider:C]
Meter=Shape
X=((#SCREENAREAWIDTH#/2-#Sec.W#/2)-50*#Scale#*(1-#TweenNode2#))
Y=((#SCREENAREAHEIGHT#/2-#Sec.H#/2)+(20*#Scale#))
Shape=Rectangle 0,0,#Sec.W#,(#Sec.H#-(355*#Scale#)),(10*#Scale#) | StrokeWidth 0 | Fill Color 255,255,255,(#TweenNode2#*255)
Group=Tweenable | Animation.2
DynamicVariables=1

[Title2]
Meter=String
Text=droptop four
X=(#Sec.P#+(13*#Scale#))
Y=#Sec.p#
FontSize=(22*#Scale#)
InlineSetting=CharacterSpacing | 1 | 0
InlineSetting2=Shadow | 0 | 2 | 1 | 0,0,0,255
FontColor=#Lime#
MeterStyle=String:S
Container=Slider:C

[Des]
Meter=String
Text=#UpgradeTitleA#
X=r
Y=(#Sec.P#+(83*#Scale#))
H=(43*#Scale#)
FontSize=(22*#Scale#)
InlineSetting=Shadow | 0 | 2 | 1 | 0,0,0,255
MeterStyle=String:S | Header:S
Container=Slider:C

[Des2]
Meter=String
Text=#UpgradeTextA#
X=r
Y=R
W=(700*#Scale#)
MeterStyle=String:S | Text:S
Container=Slider:C
InlinePattern=#DISCOUNTCODE#
InlineSetting=Color | 56,250,138
InlineSetting2=Shadow | 0 | 2 | 1 | 0,0,0,255
InlinePattern3="\$3 USD"
InlineSetting3=Size | (20*#Scale#)
InlinePattern4="
InlineSetting4=Color | 0,0,0,0
InlinePattern5="
InlineSetting5=Size | 1

[Button]
Meter=Shape
X=(#Sec.P#+(13*#Scale#))
Y=(245*#Scale#)
Shape=Rectangle 0,0,(300*#Scale#),(40*#Scale#),(20*#Scale#) | StrokeWidth 0 | Extend FillColor
FillColor=Fill Color 39,174,96
MouseOverAction=[!SetOption #CURRENTSECTION# FillColor "Fill Color 56,250,138"][!UpdateMeter #CURRENTSECTION#][!Redraw]
MouseLeaveAction=[!SetOption #CURRENTSECTION# FillColor "Fill Color 39,174,96"][!UpdateMeter #CURRENTSECTION#][!Redraw]
LeftMouseUpAction=["https://cariboudjan.gumroad.com/l/droptop/#DISCOUNTCODE#"][!Zpos 1][!KeepOnScreen 0][!ShowMeter Title2][!HideMeter Title]#AdditionalAction#
Container=Slider:C

[ButtonText]
Meter=String
X=(150*#Scale#)r
Y=(21*#Scale#)r
FontSize=(15*#Scale#)
Text=#UpgradeButtonText#
StringAlign=CenterCenter
FontColor=255,255,255
InlineSetting=Shadow | 0 | 1 | 2 | 0,0,0,175
InlinePattern2="
InlineSetting2=Color | 0,0,0,0
InlinePattern3="
InlineSetting3=Size | 1
MeterStyle=String:S
Container=Slider:C

[ButtonX]
Meter=Shape
Shape=Rectangle 0,0,(30*#Scale#),(30*#Scale#),6 | StrokeWidth 0 | Extend FillColor
FillColor=Fill Color 255,255,255,45
X=(962*#Scale#)
Y=(7*#Scale#)
MouseOverAction=[!SetOption #CURRENTSECTION# FillColor "Fill Color #Lime#][!SetOption #CURRENTSECTION#Text FontColor "13,13,13"][!UpdateMeterGroup #CURRENTSECTION#][!Redraw]
MouseLeaveAction=[!SetOption #CURRENTSECTION# FillColor "Fill Color 255,255,255,45"][!SetOption #CURRENTSECTION#Text FontColor "255,255,255,155"][!UpdateMeterGroup #CURRENTSECTION#][!Redraw]
DynamicVariables=1
LeftMouseUpAction=[!Zpos 1][!KeepOnScreen 0][!ShowMeter Title2][!HideMeter Title]#AdditionalAction#
Container=Slider:C
Group=ButtonX

[ButtonXText]
Meter=String
InlineSetting=Shadow | 1 | 1 | 2 | 0,0,0,145
FontColor=255,255,255,155
StringAlign=CenterCenter
FontSize=(12*#Scale#)
FontFace=Urbanist
Text="❌"
X=(15*#Scale#)r
Y=(15*#Scale#)r
W=(30*#Scale#)
H=(30*#Scale#)
AntiAlias=1
DynamicVariables=1
Container=Slider:C
Group=ButtonX

; --------------------------------- Section 2 -------------------------------- ;
