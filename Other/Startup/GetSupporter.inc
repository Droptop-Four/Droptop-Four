; Setup wizard page 9: describes the Supporter version and the people behind Droptop. Included by Start.ini.
[Rainmeter]

; ---------------------------------------------------------------------------- ;
;                                   Functions                                  ;
; ---------------------------------------------------------------------------- ;

[Variables]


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
X=(#SCREENAREAWIDTH#/2-#Sec.W#/2)
Y=(#SCREENAREAHEIGHT#/2-#Sec.H#/2)
Shape=Rectangle 0,0,(+#Sec.W#),(28+(#Sec.H#-28)),(10*#Scale#) | StrokeWidth 2 | Stroke Color 34,34,34 | Fill Color 31,31,31

[Container]
Meter=Shape
X=((#SCREENAREAWIDTH#/2-#Sec.W#/2))
Y=((#SCREENAREAHEIGHT#/2-#Sec.H#/2))
Shape=Rectangle 0,0,(+#Sec.W#),(28+(#Sec.H#-28)),(10*#Scale#) | StrokeWidth 2 | Stroke Color 34,34,34 | Fill Color 31,31,31,(#TweenNode1#*255)
Group=Tweenable | Animation.1
DynamicVariables=1

[Slider2:C]
Meter=Shape
X=((#SCREENAREAWIDTH#/2-#Sec.W#/2))
Y=((#SCREENAREAHEIGHT#/2-#Sec.H#/2))
Shape=Rectangle 0,0,#Sec.W#,(#Sec.H#*2),(10*#Scale#) | StrokeWidth 0 | Fill LinearGradient FillColor
FillColor=180 | 255,255,255,0 ; 0.0 | 255,255,255,(35*#TweenNode3#) ; 1.0
Group=Tweenable | Animation.3
DynamicVariables=1

[Image]
Meter=Image
ImageName=#@#Images\Setup\Support.png
X=(-#Sec.W#*(1-#TweenNode3#))
W=(#Sec.W#)
H=(#Sec.H#)
PreserveAspectRatio=2
Container=Slider2:C
Group=Tweenable | Animation.3
DynamicVariables=1

[Title]
Meter=String
Text=droptop four
X=(#SCREENAREAWIDTH#/2)
Y=(#SCREENAREAHEIGHT#/2-#Sec.H#/2+#Sec.p#)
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
InlinePattern="
InlineSetting=Color | 0,0,0,0
InlinePattern2="
InlineSetting2=Size | 1
Text=#StartP7Title1#
StringAlign=Center
MeterStyle=String:S | Header:S
Container=Container

[Icon.1]
Meter=Image
X=(#Sec.P#*#TweenNode1#)
Y=(90*#Scale#)R
W=(48*#Scale#)
H=(48*#Scale#)
ImageName=#@#Images\Setup\LogoAvatar.png
Container=Container
Group=Tweenable | Animation.1
DynamicVariables=1

[Contri.1]
Meter=String
Prefix=Cariboudjan#CRLF#
Text=#StartP7Credit1#
X=(10*#Scale#)R
Y=(0.5*48*#Scale#)r
StringAlign=LeftCenter
MeterStyle=String:S | Text:S
Container=Container
Inlinepattern=.*#CRLF#
InlineSetting=Weight | 800
Inlinepattern2=.*#CRLF#
InlineSetting2=Size | (15*#scale#)

[DA.1]
Meter=Image
ImageName=#@#Images\Setup\DA.png
X=(180*#Scale#)r
Y=(-32*#Scale#/2)r
W=(32*#Scale#)
H=(32*#Scale#)
ImageAlpha=160
MouseOverAction=[!SetOption #CURRENTSECTION# ImageAlpha 245][!UpdateMeter #CURRENTSECTION#]
MouseLeaveAction=[!SetOption #CURRENTSECTION# ImageAlpha 160][!UpdateMeter #CURRENTSECTION#]
LeftMouseUpAction=["https://www.deviantart.com/cariboudjan"]
Container=Container

[Discord.1]
Meter=Image
ImageName=#@#Images\Setup\Discord.png
X=R
Y=r
W=(32*#Scale#)
H=(32*#Scale#)
ImageAlpha=160
MouseOverAction=[!SetOption #CURRENTSECTION# ImageAlpha 245][!UpdateMeter #CURRENTSECTION#]
MouseLeaveAction=[!SetOption #CURRENTSECTION# ImageAlpha 160][!UpdateMeter #CURRENTSECTION#]
LeftMouseUpAction=["https://discord.gg/MpTwDSQJTb"]
Container=Container

[Icon.2]
Meter=Image
X=(#Sec.P#*#TweenNode1#)
Y=(50*#Scale#)r
W=(48*#Scale#)
H=(48*#Scale#)
ImageName=#@#Images\Setup\LogoAvatar-Bunz.png
Container=Container
Group=Tweenable | Animation.1
DynamicVariables=1

[Contri.2]
Meter=String
Prefix=Bunz#CRLF#
Text=#StartP7Credit2#
X=(10*#Scale#)R
Y=(0.5*48*#Scale#)r
StringAlign=LeftCenter
MeterStyle=String:S | Text:S
Container=Container
Inlinepattern=.*#CRLF#
InlineSetting=Weight | 800
Inlinepattern2=.*#CRLF#
InlineSetting2=Size | (15*#scale#)

[DA.2]
Meter=Image
ImageName=#@#Images\Setup\DA.png
X=(180*#Scale#)r
Y=(-32*#Scale#/2)r
W=(32*#Scale#)
H=(32*#Scale#)
ImageAlpha=160
MouseOverAction=[!SetOption #CURRENTSECTION# ImageAlpha 245][!UpdateMeter #CURRENTSECTION#]
MouseLeaveAction=[!SetOption #CURRENTSECTION# ImageAlpha 160][!UpdateMeter #CURRENTSECTION#]
LeftMouseUpAction=["https://www.deviantart.com/bunz66"]
Container=Container

[Discord.2]
Meter=Image
ImageName=#@#Images\Setup\Github.png
X=R
Y=r
W=(32*#Scale#)
H=(32*#Scale#)
ImageAlpha=160
MouseOverAction=[!SetOption #CURRENTSECTION# ImageAlpha 245][!UpdateMeter #CURRENTSECTION#]
MouseLeaveAction=[!SetOption #CURRENTSECTION# ImageAlpha 160][!UpdateMeter #CURRENTSECTION#]
LeftMouseUpAction=["https://github.com/66Bunz"]
Container=Container

[Icon.3]
Meter=Image
X=(#Sec.P#*#TweenNode1#)
Y=(50*#Scale#)r
W=(48*#Scale#)
H=(48*#Scale#)
ImageName=#@#Images\Setup\LogoAvatar-Kaz.png
Group=Tweenable | Animation.1
Container=Container
DynamicVariables=1

[Contri.3]
Meter=String
Prefix=KazukiGames82#CRLF#
Text=#StartP7Credit3#
X=(10*#Scale#)R
Y=(0.5*48*#Scale#)r
StringAlign=LeftCenter
MeterStyle=String:S | Text:S
Container=Container
Inlinepattern=.*#CRLF#
InlineSetting=Weight | 800
Inlinepattern2=.*#CRLF#
InlineSetting2=Size | (15*#scale#)

[DA.3]
Meter=Image
ImageName=#@#Images\Setup\DA.png
X=(180*#Scale#)r
Y=(-32*#Scale#/2)r
W=(32*#Scale#)
H=(32*#Scale#)
ImageAlpha=0
MouseOverAction=[]
MouseLeaveAction=[]
LeftMouseUpAction=[]
Container=Container

[Discord.3]
Meter=Image
ImageName=#@#Images\Setup\Github.png
X=R
Y=r
W=(32*#Scale#)
H=(32*#Scale#)
ImageAlpha=160
MouseOverAction=[!SetOption #CURRENTSECTION# ImageAlpha 245][!UpdateMeter #CURRENTSECTION#]
MouseLeaveAction=[!SetOption #CURRENTSECTION# ImageAlpha 160][!UpdateMeter #CURRENTSECTION#]
LeftMouseUpAction=["https://github.com/KazukiGames82"]
Container=Container

[Icon.4]
Meter=Image
X=(#Sec.P#*#TweenNode1#)
Y=(50*#Scale#)r
W=(48*#Scale#)
H=(48*#Scale#)
ImageName=#@#Images\Setup\LogoAvatar-Death.png
Group=Tweenable | Animation.1
Container=Container
DynamicVariables=1

[Contri.4]
Meter=String
Prefix=deathcrafter#CRLF#
Text=#StartP7Credit4#
X=(10*#Scale#)R
Y=(0.5*48*#Scale#)r
StringAlign=LeftCenter
MeterStyle=String:S | Text:S
Container=Container
Inlinepattern=.*#CRLF#
InlineSetting=Weight | 800
Inlinepattern2=.*#CRLF#
InlineSetting2=Size | (15*#scale#)

[DA.4]
Meter=Image
ImageName=#@#Images\Setup\DA.png
X=(180*#Scale#)r
Y=(-32*#Scale#/2)r
W=(32*#Scale#)
H=(32*#Scale#)
ImageAlpha=160
MouseOverAction=[!SetOption #CURRENTSECTION# ImageAlpha 245][!UpdateMeter #CURRENTSECTION#]
MouseLeaveAction=[!SetOption #CURRENTSECTION# ImageAlpha 160][!UpdateMeter #CURRENTSECTION#]
LeftMouseUpAction=["https://www.deviantart.com/deathcrafter18"]
Container=Container

[Discord.4]
Meter=Image
ImageName=#@#Images\Setup\Github.png
X=R
Y=r
W=(32*#Scale#)
H=(32*#Scale#)
ImageAlpha=160
MouseOverAction=[!SetOption #CURRENTSECTION# ImageAlpha 245][!UpdateMeter #CURRENTSECTION#]
MouseLeaveAction=[!SetOption #CURRENTSECTION# ImageAlpha 160][!UpdateMeter #CURRENTSECTION#]
LeftMouseUpAction=["https://github.com/deathcrafter"]
Container=Container

; --------------------------------- Section 2 -------------------------------- ;

[Features.1]
Meter=String
FontWeight=600
FontSize=(20*#scale#)
X=(370*#Scale#)+(#Sec.P#*#TweenNode1#)
Y=(274*#Scale#)
Text=#StartP7Notes1#
StringAlign=Left
MeterStyle=String:S | Text:S
Container=Container
Group=Tweenable | Animation.1
DynamicVariables=1

[Features.2]
Meter=String
InlinePattern=➜
InlineSetting=Color | 39,174,96
InlinePattern2="
InlineSetting2=Color | 0,0,0,0
InlinePattern3="
InlineSetting3=Size | 1
FontSize=(17*#Scale#)
Text=#StartP7Notes2#
X=(370*#Scale#)+(#Sec.P#*#TweenNode1#)
Y=(10*#Scale#)R
StringAlign=Left
MeterStyle=String:S | Text:S
Container=Container
Group=Tweenable | Animation.1
DynamicVariables=1

[Features.3]
Meter=String
FontSize=(20*#scale#)
InlinePattern=.#DroptopSalePrice#.*
InlineSetting=Size | (28*#Scale#)
InlinePattern2=.#DroptopSalePrice#.*
InlineSetting2=Color | 56,250,138
InlinePattern3=.#DroptopSalePrice#.*
InlineSetting3=Weight | 800
InlinePattern4="
InlineSetting4=Color | 0,0,0,0
InlinePattern5="
InlineSetting5=Size | 1
Text=#StartP7Notes3#
X=(370*#Scale#)+(#Sec.P#*#TweenNode1#)
Y=(10*#Scale#)R
StringAlign=Left
MeterStyle=String:S | Text:S
Container=Container
Group=Tweenable | Animation.1
DynamicVariables=1

[Features.4]
Meter=String
FontSize=(12*#scale#)
FontColor=255,255,255,225
InlinePattern=🖤
InlineSetting=GradientColor | 180 | 254,203,138,245 ; 0.0 | 255,130,117,245 ; 1.0
Text=#StartP7Notes4#
Postfix=" 🖤"
X=(370*#Scale#)+(#Sec.P#*#TweenNode1#)
Y=R
W=(550*#Scale#)
StringAlign=Left
MeterStyle=String:S | Text:S
Container=Container
Group=Tweenable | Animation.1
DynamicVariables=1
Hidden=(#LanguageNum#>1?0:1)

; ---------------------------------- Button ---------------------------------- ;

[Button]
Meter=Shape
X=#Sec.P#
Y=(575*#Scale#)
Shape=Rectangle 0,0,(260*#Scale#),(40*#Scale#),(20*#Scale#) | StrokeWidth 0 | Extend FillColor
FillColor=Fill Color 39,174,96
MouseOverAction=[!SetOption #CURRENTSECTION# FillColor "Fill Color 56,250,138"][!UpdateMeter #CURRENTSECTION#][!Redraw]
MouseLeaveAction=[!SetOption #CURRENTSECTION# FillColor "Fill Color 39,174,96"][!UpdateMeter #CURRENTSECTION#][!Redraw]
LeftMouseUpAction=[!WriteKeyValue Variables GetSupporter 1][#ExecuteAnimation[#NoAnimationNum]]
Container=Container

[ButtonText]
Meter=String
X=(260/2*#Scale#)r
Y=(21*#Scale#)r
W=(245*#Scale#)
H=(30*#Scale#)
Text=#StartP7Button1#
FontSize=(15*#Scale#)
StringAlign=CenterCenter
FontColor=255,255,255
InlineSetting=Shadow | 0 | 1 | 2 | 0,0,0,175
MeterStyle=String:S
Container=Container
ClipString=1

[Button2]
Meter=Shape
X=((250/2+20)*#scale#)r
Y=(-20*#Scale#)r
Shape=Rectangle 0,0,(145*#Scale#),(40*#Scale#),(20*#Scale#) | StrokeWidth 0 | Extend FillColor
FillColor=Fill Color 255,255,255,25
MouseOverAction=[!SetOption #CURRENTSECTION# FillColor "Fill Color 255,255,255,85"][!UpdateMeter #CURRENTSECTION#][!Redraw]
MouseLeaveAction=[!SetOption #CURRENTSECTION# FillColor "Fill Color 255,255,255,25"][!UpdateMeter #CURRENTSECTION#][!Redraw]
LeftMouseUpAction=[!WriteKeyValue Variables GetSupporter 0][#ExecuteAnimation[#NoAnimationNum]]
Container=Container

[ButtonText2]
Meter=String
X=(145/2*#Scale#)r
Y=(21*#Scale#)r
W=(135*#Scale#)
H=(30*#Scale#)
Text=#StartP7Button2#
FontSize=(15*#Scale#)
StringAlign=CenterCenter
FontColor=255,255,255
InlineSetting=Shadow | 0 | 1 | 2 | 0,0,0,225
MeterStyle=String:S
Container=Container
ClipString=1
