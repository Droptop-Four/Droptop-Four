; Setup wizard page 1: welcome page with the Continue button. Included by Start.ini.
[Rainmeter]

; ---------------------------------------------------------------------------- ;
;                                   Functions                                  ;
; ---------------------------------------------------------------------------- ;

[Variables]

AdditionalAction=[!Refresh]

NextPage=[!WriteKeyValue Variables Page ([#*Page*]+1)]#AdditionalAction#

[Autoscale]
Measure=Calc
IfCondition=#Scale# < 1
IfTrueAction=[!WriteKeyValue Variables DroptopSizeNum 4 "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables IconSize Small "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables TopIconSize Medium "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables TopIconWH 32 "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables IconW 16 "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables IconH 16 "#@#GlobalVar\UserSettings.inc"][!Zpos 1]
IfCondition2=#Scale# >= 1 && (#Scale# < 1.25)
IfTrueAction2=[!WriteKeyValue Variables DroptopSizeNum 6 "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables IconSize Medium "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables TopIconSize Medium "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables TopIconWH 32 "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables IconW 32 "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables IconH 32 "#@#GlobalVar\UserSettings.inc"][!Zpos 1]
IfCondition3=(#Scale# >= 1.25) && (#Scale# < 1.75)
IfTrueAction3=[!WriteKeyValue Variables DroptopSizeNum 8 "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables IconSize Medium "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables TopIconSize Medium "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables TopIconWH 32 "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables IconW 32 "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables IconH 32 "#@#GlobalVar\UserSettings.inc"][!Zpos 1]
IfCondition4=(#Scale# >= 1.75) && (#Scale# < 2.0)
IfTrueAction4=[!WriteKeyValue Variables DroptopSizeNum 9 "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables IconSize Large "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables TopIconSize Medium "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables TopIconWH 32 "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables IconW 48 "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables IconH 48 "#@#GlobalVar\UserSettings.inc"][!Zpos 1]
IfCondition5=(#Scale# >= 2.0)
IfTrueAction5=[!WriteKeyValue Variables DroptopSizeNum 9 "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables IconSize Large "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables TopIconSize Medium "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables TopIconWH 32 "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables IconW 48 "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables IconH 48 "#@#GlobalVar\UserSettings.inc"][!Zpos 1]
UpdateDivider=-1

; ---------------------------------------------------------------------------- ;
;                                    Content                                   ;
; ---------------------------------------------------------------------------- ;

[Container]
Meter=String

[Shape]
Meter=Shape
X=((#SCREENAREAWIDTH#/2-#Sec.W#/2))
Y=((#SCREENAREAHEIGHT#/2-#Sec.H#/2))
Shape=Rectangle 0,0,(+#Sec.W#),(28+(#Sec.H#-28)),(10*#Scale#) | StrokeWidth 2 | Stroke Color 34,34,34 | Fill Color 31,31,31
DynamicVariables=1
Group=Tweenable | Animation.1

[Slider2:C]
Meter=Shape
X=((#SCREENAREAWIDTH#/2-#Sec.W#/2))
Y=((#SCREENAREAHEIGHT#/2-#Sec.H#/2))
Shape=Rectangle 0,0,#Sec.W#,#Sec.H#,(10*#Scale#) | StrokeWidth 0 | Fill LinearGradient FillColor
FillColor=190 | 255,255,255,0 ; 0.2 | 255,255,255,255 ; 1

[Slider:C]
Meter=Shape
X=((#SCREENAREAWIDTH#/2-#Sec.W#/2)-50*#Scale#*(1-#TweenNode2#))
Y=((#SCREENAREAHEIGHT#/2-#Sec.H#/2))
Shape=Rectangle 0,0,#Sec.W#,#Sec.H#,(10*#Scale#) | StrokeWidth 0 | Fill Color 255,255,255,(255*#TweenNode2#)
Group=Tweenable | Animation.2
DynamicVariables=1

[Title]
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
Text=Installation
X=r
Y=(#Sec.H#*0.4)
H=(50*#Scale#)
MeterStyle=String:S | Header:S
Container=Slider:C

[Des2]
Meter=String
Text=Follow the instructions to complete the setup.
X=r
Y=(10*#Scale#)R
W=(500*#Scale#)
MeterStyle=String:S | Text:S
Container=Slider:C

[Button]
Meter=Shape
X=r
Y=(44*#Scale#)R
Shape=Rectangle 0,0,(180*#Scale#),(40*#Scale#),(20*#Scale#) | StrokeWidth 0 | Extend FillColor
FillColor=Fill Color 35,135,255
MouseOverAction=[!SetOption #CURRENTSECTION# FillColor "Fill Color 60,175,255"][!UpdateMeter #CURRENTSECTION#][!Redraw]
MouseLeaveAction=[!SetOption #CURRENTSECTION# FillColor "Fill Color 35,135,255"][!UpdateMeter #CURRENTSECTION#][!Redraw]
LeftMouseUpAction=[!Zpos 1][!KeepOnScreen 0][!ShowMeter Title2][!HideMeter Title][#ExecuteAnimation[#NoAnimationNum]]
Container=Slider:C

[ButtonText]
Meter=String
Text=Continue
X=(180/2*#Scale#)r
Y=(21*#Scale#)r
FontSize=(15*#Scale#)
StringAlign=CenterCenter
FontColor=255,255,255
InlineSetting=Shadow | 0 | 1 | 2 | 0,0,0,175
MeterStyle=String:S
Container=Slider:C

; --------------------------------- Section 2 -------------------------------- ;

[Image]
Meter=Image
ImageName=#@#Images\Setup\Home.png
X=0
W=(#Sec.W#)
H=(#Sec.H#)
PreserveAspectRatio=1
ImageAlpha=(255*#TweenNode3#)
Container=Slider2:C
Group=Tweenable | Animation.3
DynamicVariables=1

; --------------------------------- Section 3 -------------------------------- ;

[Title2]
Meter=String
StringAlign=Center
Text=droptop four
X=((#SCREENAREAWIDTH#/2)-(#Sec.W#/2)+(#Sec.P#+(99*#Scale#))+(((#Sec.W#/2)-(#Sec.P#+(99*#Scale#)))*1))
Y=(#SCREENAREAHEIGHT#/2-#SEc.H#/2+#Sec.p#)
FontSize=(22*#Scale#)
InlineSetting=CharacterSpacing | 1 | 0
FontColor=#Lime#
MeterStyle=String:S
DynamicVariables=1
Group=Tweenable | Animation.4
Hidden=1
Container=Container