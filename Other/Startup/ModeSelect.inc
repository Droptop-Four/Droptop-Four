; Setup wizard page 4: choose how the bar appears (always show, auto-hide or desktop only). Included by Start.ini.
[Rainmeter]

; ---------------------------------------------------------------------------- ;
;                                   Functions                                  ;
; ---------------------------------------------------------------------------- ;
[Variables]
Sec.BoxW=(270*#Scale#)

AdditionalAction=[!Refresh]

NextPage=[!WriteKeyValue Variables Page ([#*Page*]+1)]#AdditionalAction#

; ---------------------------------------------------------------------------- ;
;                                    Content                                   ;
; ---------------------------------------------------------------------------- ;

[BackArrow]
Meter=String
MeterStyle=BackArrow:S

[Shape]
Meter=Shape
X=((#SCREENAREAWIDTH#/2-#Sec.W#/2))
Y=((#SCREENAREAHEIGHT#/2-#Sec.H#/2))
Shape=Rectangle 0,0,(+#Sec.W#),(28+(#Sec.H#-28)),(10*#Scale#) | StrokeWidth 2 | Stroke Color 34,34,34 | Fill Color 31,31,31

[Container]
Meter=Shape
X=((#SCREENAREAWIDTH#/2-#Sec.W#/2))
Y=((#SCREENAREAHEIGHT#/2-#Sec.H#/2))
Shape=Rectangle 0,0,(+#Sec.W#),(28+(#Sec.H#-28)),(10*#Scale#) | StrokeWidth 2 | Stroke Color 34,34,34 | Fill Color 31,31,31,(#TweenNode1#*255)
Group=Tweenable | Animation.1
DynamicVariables=1

[Title]
Meter=String
Text=droptop four
X=(#SCREENAREAWIDTH#/2)
Y=(#SCREENAREAHEIGHT#/2-#SEc.H#/2+#Sec.p#)
FontSize=(22*#Scale#)
StringAlign=Center
Container=
InlineSetting=CharacterSpacing | 1 | 0
FontColor=#Lime#
MeterStyle=String:S

; --------------------------------- Section 1 -------------------------------- ;
					
[Header:S]
FontSize=(28*#Scale#)
	
[000]
Meter=String
X=(#Sec.W#/2)
Y=(80*#Scale#)
InlinePattern="
InlineSetting=Color | 0,0,0,0
InlinePattern2="
InlineSetting2=Size | 1
Text=#StartP3Title1#
StringAlign=Center
MeterStyle=String:S | Header:S

; ---------------------------------------------------------------------------- ;
;                                    Content                                   ;
; ---------------------------------------------------------------------------- ;

[Container.1]
Meter=Shape
X=(#SCREENAREAWIDTH#/2-#Sec.W#/2+(#Sec.W#/2-(60+270*3)*#Scale#/2))
Y=(#SCREENAREAHEIGHT#/2-#Sec.H#/2+200*#Scale#)
Shape=Rectangle 0,0,#Sec.BoxW#,#Sec.BoxW#,(15*#Scale#) | StrokeWidth 0 | Fill Color 255,255,255,(255*#TweenNode1#)
MouseOverAction=[!CommandMeasure Tween:M "Start(2)"]
MouseLeaveAction=[!CommandMeasure Tween:M "Reverse(2)"]
Group=Tweenable | Animation.1
DynamicVariables=1
LeftMouseUpAction=[!WriteKeyValue Variables AlwaysShowSkin 1 "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables AutohideTopBar 0 "#@#GlobalVar\UserSettings.inc"][!CommandMeasure PageAnimation "Leave()"]

[ImageObject.1]
Meter=Image
ImageName=#@#Images\Setup\Box.png
MouseOverAction=[!SetOption #CURRENTSECTION# ImageAlpha 255][!UpdateMeter #CURRENTSECTION#][!Redraw]
MouseLeaveAction=[!SetOption #CURRENTSECTION# ImageAlpha 155][!UpdateMeter #CURRENTSECTION#][!Redraw]
W=(300*#Scale#)
H=(300*#Scale#)
ImageAlpha=155
Container=Container.1

[ShapeObject.1]
Meter=Shape
Shape=Rectangle 0,0,#Sec.BoxW#,(40*#Scale#) | StrokeWidth 0 | Fill Color 41,41,41,240
Shape2=Ellipse 20,20,7 | StrokeWidth 0 | Fill Color 255,255,255 | Scale #Scale#,#Scale#,0,0
Shape3=Line 50,20,100,20 | StrokeWidth 6 | Stroke Color 255,255,255 | Scale #Scale#,#Scale#,0,0 | StrokeStartCap Round | STrokeEndCap Round
Shape4=Line 130,20,200,20 | StrokeWidth 6 | Stroke Color 255,255,255,150 | Scale #Scale#,#Scale#,0,0 | StrokeStartCap Round | STrokeEndCap Round
Shape5=Line 230,20,250,20 | StrokeWidth 6 | Stroke Color 255,255,255,150 | Scale #Scale#,#Scale#,0,0 | StrokeStartCap Round | STrokeEndCap Round
Shape6=Rectangle 2,40,270,1 | StrokeWidth 0 | Fill Color 255,255,255,75 | Scale #Scale#,#Scale#,0,0 | StrokeStartCap Round | STrokeEndCap Round
Shape7=Rectangle 2,40,(270*#TweenNode3#),2 | StrokeWidth 0 | Fill Color #Lime# | Scale #Scale#,#Scale#,0,0 | StrokeStartCap Round | STrokeEndCap Round
Container=Container.1
Group=Tweenable | Animation.3
DynamicVariables=1

[Container.2]
Meter=Shape
X=(30*#Scale#)R
Y=r
Shape=Rectangle 0,0,#Sec.BoxW#,#Sec.BoxW#,(15*#Scale#) | StrokeWidth 0 | Fill Color 255,255,255,(255*#TweenNode1#)
MouseOverAction=[!CommandMeasure Tween:M "Start(3)"]
MouseLeaveAction=[!CommandMeasure Tween:M "Reverse(3)"]
Group=Tweenable | Animation.1
DynamicVariables=1
LeftMouseUpAction=[!WriteKeyValue Variables AlwaysShowSkin 0 "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables AutohideTopBar 1 "#@#GlobalVar\UserSettings.inc"][!CommandMeasure PageAnimation "Leave()"]

[ImageObject.2]
Meter=Image
ImageName=#@#Images\Setup\Box2.png
MouseOverAction=[!SetOption #CURRENTSECTION# ImageAlpha 255][!UpdateMeter #CURRENTSECTION#][!Redraw]
MouseLeaveAction=[!SetOption #CURRENTSECTION# ImageAlpha 155][!UpdateMeter #CURRENTSECTION#][!Redraw]
W=(300*#Scale#)
H=(300*#Scale#)
ImageAlpha=155
Container=Container.2

[ShapeObject.2]
Meter=Shape
Shape=Rectangle 0,(-40*#Scale#*(1-#TweenNode4#)),#Sec.BoxW#,(40*#Scale#) | StrokeWidth 0 | Fill Color 41,41,41,240
Shape2=Ellipse 20,(-40*#Scale#*(1-#TweenNode4#)+20),7 | StrokeWidth 0 | Fill Color 255,255,255 | Scale #Scale#,#Scale#,0,0
Shape3=Line 50,(-40*#Scale#*(1-#TweenNode4#)+20),100,(-40*#Scale#*(1-#TweenNode4#)+20) | StrokeWidth 6 | Stroke Color 255,255,255 | Scale #Scale#,#Scale#,0,0 | StrokeStartCap Round | StrokeEndCap Round
Shape4=Line 130,(-40*#Scale#*(1-#TweenNode4#)+20),200,(-40*#Scale#*(1-#TweenNode4#)+20) | StrokeWidth 6 | Stroke Color 255,255,255,150 | Scale #Scale#,#Scale#,0,0 | StrokeStartCap Round | StrokeEndCap Round
Shape5=Line 230,(-40*#Scale#*(1-#TweenNode4#)+20),250,(-40*#Scale#*(1-#TweenNode4#)+20) | StrokeWidth 6 | Stroke Color 255,255,255,150 | Scale #Scale#,#Scale#,0,0 | StrokeStartCap Round | StrokeEndCap Round
Shape6=Rectangle 2,((#TweenNode4#)*40-1),270,1 | StrokeWidth 0 | Fill Color 255,255,255,75 | Scale #Scale#,#Scale#,0,0 | StrokeStartCap Round | STrokeEndCap Round
Container=Container.2
Group=Tweenable | Animation.4
DynamicVariables=1

[Container.3]
Meter=Shape
X=(30*#Scale#)R
Y=r
Shape=Rectangle 0,0,#Sec.BoxW#,#Sec.BoxW#,(15*#Scale#) | StrokeWidth 0 | Fill Color 255,255,255,(255*#TweenNode1#)
MouseOverAction=[!CommandMeasure Tween:M "Start(4)"]
MouseLeaveAction=[!CommandMeasure Tween:M "Reverse(4)"]
Group=Tweenable | Animation.1
DynamicVariables=1
LeftMouseUpAction=[!WriteKeyValue Variables AlwaysShowSkin 0 "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables AutohideTopBar 0 "#@#GlobalVar\UserSettings.inc"][!CommandMeasure PageAnimation "Leave()"]

[ImageObject.3]
Meter=Image
ImageName=#@#Images\Setup\Box3.png
MouseOverAction=[!SetOption #CURRENTSECTION# ImageAlpha 255][!UpdateMeter #CURRENTSECTION#][!Redraw]
MouseLeaveAction=[!SetOption #CURRENTSECTION# ImageAlpha 155][!UpdateMeter #CURRENTSECTION#][!Redraw]
W=(300*#Scale#)
H=(300*#Scale#)
ImageAlpha=155
Container=Container.3

[ShapeObject.3]
Meter=Shape
Shape=Rectangle 0,0,#Sec.BoxW#,(40*#Scale#) | StrokeWidth 0 | Fill Color 41,41,41,240
Shape2=Ellipse 20,20,7 | StrokeWidth 0 | Fill Color 255,255,255 | Scale #Scale#,#Scale#,0,0
Shape3=Line 50,20,100,20 | StrokeWidth 6 | Stroke Color 255,255,255 | Scale #Scale#,#Scale#,0,0 | StrokeStartCap Round | STrokeEndCap Round
Shape4=Line 130,20,200,20 | StrokeWidth 6 | Stroke Color 255,255,255,150 | Scale #Scale#,#Scale#,0,0 | StrokeStartCap Round | STrokeEndCap Round
Shape5=Line 230,20,250,20 | StrokeWidth 6 | Stroke Color 255,255,255,150 | Scale #Scale#,#Scale#,0,0 | StrokeStartCap Round | STrokeEndCap Round
Shape6=Rectangle 2,40,270,1 | StrokeWidth 0 | Fill Color 255,255,255,75 | Scale #Scale#,#Scale#,0,0 | StrokeStartCap Round | STrokeEndCap Round
Shape7=Rectangle 0,0,(270*#TweenNode5#),270 | StrokeWidth 0 | Fill Color #Lime#,160 | Scale #Scale#,#Scale#,0,0 | StrokeStartCap Round | STrokeEndCap Round
Container=Container.3
Group=Tweenable | Animation.5
DynamicVariables=1

; --------------------------------- Section 2 -------------------------------- ;

[Text.1]
Meter=String
Text=#StartP3Option1A#
X=(#Sec.W#/2-(60+270*3)*#Scale#/2+#Sec.BoxW#/2)
Y=(490*#Scale#)
Container=Container
StringAlign=Center
MeterStyle=String:S | Header2:S

[SubText.1]
Meter=String
Text=#StartP3Option1B#
X=r
Y=(40*#Scale#)r
W=(#Sec.BoxW#)
Container=Container
StringAlign=Center
MeterStyle=String:S | Text:S

[Text.2]
Meter=String
Text=#StartP3Option2A#
X=(#Sec.BoxW#+30*#Scale#)r
Y=(-40*#Scale#)r
Container=Container
StringAlign=Center
MeterStyle=String:S | Header2:S

[SubText.2]
Meter=String
Text=#StartP3Option2B#
X=r
Y=(40*#Scale#)r
W=(#Sec.BoxW#)
Container=Container
StringAlign=Center
MeterStyle=String:S | Text:S

[Text.3]
Meter=String
Text=#StartP3Option3A#
X=(#Sec.BoxW#+30*#Scale#)r
Y=(-40*#Scale#)r
Container=Container
StringAlign=Center
MeterStyle=String:S | Header2:S

[SubText.3]
Meter=String
Text=#StartP3Option3B#
X=r
Y=(40*#Scale#)r
W=(#Sec.BoxW#)
Container=Container
StringAlign=Center
MeterStyle=String:S | Text:S