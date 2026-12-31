; Setup wizard page 8: choose a starting theme. Included by Start.ini.
[Rainmeter]

; ---------------------------------------------------------------------------- ;
;                                   Functions                                  ;
; ---------------------------------------------------------------------------- ;

[Variables]
HomeIconShadow0=
HomeIconShadow1=S

Shape.1=3
Shape.2=4

ExecuteAnimation0A=[!CommandMeasure PageAnimation "Leave()"]
ExecuteAnimation0B=[!CommandMeasure PageAnimation "Leave()"]
ExecuteAnimation0C=[!CommandMeasure PageAnimation "Leave()"]
ExecuteAnimation0D=[!CommandMeasure PageAnimation "Leave()"]

AdditionalAction=[!Refresh]

NextPage=[!WriteKeyValue Variables Page ([#*Page*]+1)]#AdditionalAction#

TopBarSections0=[\xe906]
TopBarSections1=[\xe901]

HomeIconCat1=Logos
HomeIconCat2=Creatures
HomeIconCat3=Food
HomeIconCat4=Seasonal
HomeIconCat5=Objects
HomeIconCat6=Symbols

HomeIconColor0=Mono
HomeIconColor1=Color

HomeTint010=255,255,255
HomeTint110=255,255,255

HomeTint020=4,45,43
HomeTint120=255,255,255

HomeTint030=233,246,246
HomeTint130=255,255,255

HomeTint040=255,255,255
HomeTint140=255,255,255

HomeTint011=255,255,255
HomeTint111=255,255,255

HomeTint021=4,45,43
HomeTint121=255,255,255

HomeTint031=233,246,246
HomeTint131=255,255,255

HomeTint041=255,255,255
HomeTint141=255,255,255

ImageHome.1=1
ImageHome.2=2
ImageHome.3=3
ImageHome.4=4

ImagePath00=#@#TopImages\Home\64\[#HomeIconCat[#HomeIconCatNum]]\[#HomeIconColor[#HomeColorNum]][#HomeIconShadow[#HomeColorNum]]\#HomeIconIndex#
ImagePath10=#SKINSPATH#Droptop Folders\Other files\Home\Button.png

ImagePath01=#@#TopImages\Home\64\[#HomeIconCat[#HomeIconCatNum]]\[#HomeIconColor[#HomeColorNum]][#HomeIconShadow[#HomeColorNum]]\#HomeIconIndex#
ImagePath11=#SKINSPATH#Droptop Folders\Other files\Home\ButtonColorS.png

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

[000]
Meter=String
X=(#Sec.W#/2)
Y=(80*#Scale#)
Text=#StartP6Title1#
StringAlign=Center
MeterStyle=String:S | Header:S

; ---------------------------------------------------------------------------- ;
;                                    Content                                   ;
; ---------------------------------------------------------------------------- ;

[Container.1]
Meter=Shape
X=(#SCREENAREAWIDTH#/2-(700*#Scale#)/2)
Y=(#SCREENAREAHEIGHT#/2-#Sec.H#/2+165*#Scale#*#TweenNode2#)
Shape=Rectangle 0,0,(700*#Scale#),(100*#Scale#),(15*#Scale#) | StrokeWidth 0 | Fill LinearGradient FillColor
FillColor=270 | 255,255,255,(255*#TweenNode2#) ; 0.4 | 255,255,255,(50*#TweenNode2#) ; 1.0
Group=Tweenable | Animation.2
DynamicVariables=1

[ImageObject.1]
Meter=Image
ImageName=#@#Images\Setup\ThemeImage1.png
W=(700*#Scale#)
MouseOverAction=[!SetOption #CURRENTSECTION# ImageAlpha 255][!UpdateMeter #CURRENTSECTION#][!Redraw]
MouseLeaveAction=[!SetOption #CURRENTSECTION# ImageAlpha 200][!UpdateMeter #CURRENTSECTION#][!Redraw]
ImageAlpha=200
PreserveAspectRatio=1
Container=Container.1
DynamicVariables=1

[ImageHome.1]
Meter=Image
ImageTint=[#HomeTint[#HomeColorNum][##CURRENTSECTION#][#CustomHomeButton]]
ImageName=[#ImagePath[#CustomHomeButton][#HomeColorNum]]
W=((78*1.06)*#Scale#)
X=(18*#Scale#)
Y=(5*#Scale#)
Container=Container.1

[Shape.1]
Meter=Shape
X=(-3*#Scale#)r
Y=(-3*#Scale#)r
Shape=Rectangle (2*#Scale#),(2*#Scale#),((703*#Scale#)-(4*#Scale#)),(103*#Scale#),(15*#Scale#) | Fill Color 0,0,0,0 | StrokeWidth (4*#Scale#)
LeftMouseUpAction=[!WriteKeyValue Variables ThemeNum 1 "#@#GlobalVar\UserSettings.inc"][#ExecuteAnimation[#NoAnimationNum]A]

[PulseEffect.1]
Meter=Shape
Shape=Rectangle 0,0,((703*#Scale#)*#TweenNode3#),(109*#Scale#),(15*#Scale#) | Fill Color #Lime2#,0 | StrokeWidth 0
Container=Shape.1
Group=Tweenable | Animation.2
DynamicVariables=1

[Text.1]
Meter=String
X=(#Sec.P#/2)r
Y=(125*#Scale#-#Sec.P#/2)r
FontSize=(22*#Scale#)
StringAlign=LeftBottom
Container=
FontColor=255,255,255,(255*#TweenNode2#)
FontWeight=800
Text=#ThemeName1#
MeterStyle=String:S | Header2:S
Group=Tweenable | Animation.2
DynamicVariables=1

[Container.2]
Meter=Shape
X=(#SCREENAREAWIDTH#/2-(700*#Scale#)/2)
Y=(#Sec.P#/2-(45*#Scale#))R
Shape=Rectangle 0,0,(700*#Scale#),(100*#Scale#),(15*#Scale#) | StrokeWidth 0 | Fill LinearGradient FillColor
FillColor=270 | 255,255,255,(255*#TweenNode2#) ; 0.4 | 255,255,255,(50*#TweenNode2#) ; 1.0
Group=Tweenable | Animation.2
DynamicVariables=1

[ImageObject.2]
Meter=Image
ImageName=#@#Images\Setup\ThemeImage2.png
W=(700*#Scale#)
MouseOverAction=[!SetOption #CURRENTSECTION# ImageAlpha 255][!UpdateMeter #CURRENTSECTION#][!Redraw]
MouseLeaveAction=[!SetOption #CURRENTSECTION# ImageAlpha 200][!UpdateMeter #CURRENTSECTION#][!Redraw]
ImageAlpha=200
PreserveAspectRatio=1
Container=Container.2
DynamicVariables=1

[ImageHome.2]
Meter=Image
ImageTint=[#HomeTint[#HomeColorNum][##CURRENTSECTION#][#CustomHomeButton]]
ImageName=[#ImagePath[#CustomHomeButton][#HomeColorNum]]
W=((78*1.06)*#Scale#)
X=(17*#Scale#)
Y=(5*#Scale#)
Container=Container.2

[Shape.2]
Meter=Shape
X=(-3*#Scale#)r
Y=(-3*#Scale#)r
Text="..."
Shape=Rectangle (2*#Scale#),(2*#Scale#),((703*#Scale#)-(4*#Scale#)),(103*#Scale#),(15*#Scale#) | Fill Color 0,0,0,0 | StrokeWidth (4*#Scale#)
LeftMouseUpAction=[!WriteKeyValue Variables ThemeNum 2 "#@#GlobalVar\UserSettings.inc"][#ExecuteAnimation[#NoAnimationNum]B]

[PulseEffect.2]
Meter=Shape
X=0
Y=0
Shape=Rectangle 0,0,((703*#Scale#)*#TweenNode4#),(109*#Scale#),(15*#Scale#) | Fill Color #Lime2#,0 | StrokeWidth 0
Container=Shape.2
Group=Tweenable | Animation.2
DynamicVariables=1

[Text.2]
Meter=String
X=(#Sec.P#/2)r
Y=(125*#Scale#-#Sec.P#/2)r
FontSize=(22*#Scale#)
StringAlign=LeftBottom
Container=
FontWeight=800
Text=#ThemeName2#
FontColor=255,255,255,(255*#TweenNode2#)
MeterStyle=String:S | Header2:S
Group=Tweenable | Animation.2
DynamicVariables=1

[Container.3]
Meter=Shape
X=(#SCREENAREAWIDTH#/2-(700*#Scale#)/2)
Y=(#Sec.P#/2-(45*#Scale#))R
Shape=Rectangle 0,0,(700*#Scale#),(100*#Scale#),(15*#Scale#) | StrokeWidth 0 | Fill LinearGradient FillColor
FillColor=270 | 255,255,255,(255*#TweenNode2#) ; 0.4 | 255,255,255,(50*#TweenNode2#) ; 1.0
Group=Tweenable | Animation.2
DynamicVariables=1

[ImageObject.3]
Meter=Image
ImageName=#@#Images\Setup\ThemeImage3.png
W=(700*#Scale#)
MouseOverAction=[!SetOption #CURRENTSECTION# ImageAlpha 255][!UpdateMeter #CURRENTSECTION#][!Redraw]
MouseLeaveAction=[!SetOption #CURRENTSECTION# ImageAlpha 200][!UpdateMeter #CURRENTSECTION#][!Redraw]
ImageAlpha=200
PreserveAspectRatio=1
Container=Container.3
DynamicVariables=1

[ImageHome.3]
Meter=Image
ImageTint=[#HomeTint[#HomeColorNum][##CURRENTSECTION#][#CustomHomeButton]]
ImageName=[#ImagePath[#CustomHomeButton][#HomeColorNum]]
W=((78*1.06)*#Scale#)
X=(22*#Scale#)
Y=(5*#Scale#)
Container=Container.3

[Shape.3]
Meter=Shape
X=(-3*#Scale#)r
Y=(-3*#Scale#)r
Text="..."
Shape=Rectangle (2*#Scale#),(2*#Scale#),((703*#Scale#)-(4*#Scale#)),(103*#Scale#),(15*#Scale#) | Fill Color 0,0,0,0 | StrokeWidth (4*#Scale#)
LeftMouseUpAction=[!WriteKeyValue Variables ThemeNum 3 "#@#GlobalVar\UserSettings.inc"][#ExecuteAnimation[#NoAnimationNum]C]

[PulseEffect.3]
Meter=Shape
X=0
Y=0
Shape=Rectangle 0,0,((703*#Scale#)*#TweenNode5#),(109*#Scale#),(15*#Scale#) | Fill Color #Lime2#,0 | StrokeWidth 0
Container=Shape.3
Group=Tweenable | Animation.2
DynamicVariables=1

[Text.3]
Meter=String
X=(#Sec.P#/2)r
Y=(125*#Scale#-#Sec.P#/2)r
FontSize=(22*#Scale#)
StringAlign=LeftBottom
Container=
FontWeight=800
Text=#ThemeName3#
FontColor=255,255,255,(255*#TweenNode2#)
MeterStyle=String:S | Header2:S
Group=Tweenable | Animation.2
DynamicVariables=1

[Container.4]
Meter=Shape
X=(#SCREENAREAWIDTH#/2-(700*#Scale#)/2)
Y=(#Sec.P#/2-(45*#Scale#))R
Shape=Rectangle 0,0,(700*#Scale#),(100*#Scale#),(15*#Scale#) | StrokeWidth 0 | Fill LinearGradient FillColor
FillColor=270 | 255,255,255,(255*#TweenNode2#) ; 0.4 | 255,255,255,(50*#TweenNode2#) ; 1.0
Group=Tweenable | Animation.2
DynamicVariables=1

[ImageObject.4]
Meter=Image
ImageName=#@#Images\Setup\ThemeImage4.png
W=(700*#Scale#)
MouseOverAction=[!SetOption #CURRENTSECTION# ImageAlpha 255][!UpdateMeter #CURRENTSECTION#][!Redraw]
MouseLeaveAction=[!SetOption #CURRENTSECTION# ImageAlpha 200][!UpdateMeter #CURRENTSECTION#][!Redraw]
ImageAlpha=200
PreserveAspectRatio=1
Container=Container.4
DynamicVariables=1

[ImageHome.4]
Meter=Image
ImageTint=[#HomeTint[#HomeColorNum][##CURRENTSECTION#][#CustomHomeButton]]
ImageName=[#ImagePath[#CustomHomeButton][#HomeColorNum]]
W=((78*1.06)*#Scale#)
X=(28*#Scale#)
Y=(5*#Scale#)
Container=Container.4

[Shape.4]
Meter=Shape
X=(-3*#Scale#)r
Y=(-3*#Scale#)r
Text="..."
Shape=Rectangle (2*#Scale#),(2*#Scale#),((703*#Scale#)-(4*#Scale#)),(103*#Scale#),(15*#Scale#) | Fill Color 0,0,0,0 | StrokeWidth (4*#Scale#)
LeftMouseUpAction=[!WriteKeyValue Variables ThemeNum 4 "#@#GlobalVar\UserSettings.inc"][#ExecuteAnimation[#NoAnimationNum]D]

[PulseEffect.4]
Meter=Shape
X=0
Y=0
Shape=Rectangle 0,0,((703*#Scale#)*#TweenNode6#),(109*#Scale#),(15*#Scale#) | Fill Color #Lime2#,0 | StrokeWidth 0
Container=Shape.4
Group=Tweenable | Animation.2
DynamicVariables=1

[Text.4]
Meter=String
X=(#Sec.P#/2)r
Y=(125*#Scale#-#Sec.P#/2)r
FontSize=(22*#Scale#)
StringAlign=LeftBottom
Container=
FontWeight=800
Text=#ThemeName4#
FontColor=255,255,255,(255*#TweenNode2#)
MeterStyle=String:S | Header2:S
Group=Tweenable | Animation.2
DynamicVariables=1


