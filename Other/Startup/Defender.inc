; Setup wizard page 3: offer to add the Windows Defender exclusion for the Droptop folders (runs ExcludeDefender.ps1). Included by Start.ini.
[Rainmeter]

; ---------------------------------------------------------------------------- ;
;                                   Functions                                  ;
; ---------------------------------------------------------------------------- ;
[Variables]

AdditionalAction=[!Refresh]

NextPage=[!WriteKeyValue Variables Page ([#*Page*]+1)]#AdditionalAction#

[PSRM.ExcludeDefender]
Measure=Plugin
Plugin=PowershellRM
Line=$skinsPath = "#SKINSPATH#"; $programPath = "#PROGRAMPATH#Rainmeter.exe"; $settingsFile = "#@#GlobalVar\UserSettings.inc"; $configName = "#CURRENTCONFIG#"
Line2=function Run() { Get-Content -Raw -Encoding UTF8 -LiteralPath "#@#Scripts\Powershell\ExcludeDefender.ps1" | iex }
OnChangeAction=
UpdateDivider=-1
Disabled=1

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

[Background]
Meter=Image
ImageName=#@#Images\Setup\Defender.png
W=(496*#Scale#)
H=(530*#Scale#)
X=(#Sec.W#/2-81*#Scale#)
Y=((#Sec.H#*(1-#TweenNode2#))+196*#Scale#)
ImageRotate=15
ImageAlpha=125
DynamicVariables=1
Group=Tweenable | Animation.2
Container=Container

; --------------------------------- Section 1 -------------------------------- ;

[000]
Meter=String
X=(#Sec.W#/2)
Y=(80*#Scale#)
Text=#DefenderPageTitle#
StringAlign=Center
MeterStyle=String:S | Header:S

[Des]
Meter=String
Text=#DefenderPageText#
X=(#Sec.W#/2)
Y=(200*#Scale#)
W=(700*#Scale#)
StringAlign=Center
MeterStyle=String:S | Text:S

; ---------------------------------- Buttons --------------------------------- ;

; Allow runs the exclusion script (UAC prompt) and records 1. Skip only records 2.
; The UAC result cannot be read back, so 1 means "user allowed", not "verified".

[ButtonAllow]
Meter=Shape
X=(#Sec.W#/2-200*#Scale#)
Y=(#Sec.H#-#Sec.P#-25*#Scale#)
Shape=Rectangle 0,0,(180*#Scale#),(40*#Scale#),(20*#Scale#) | StrokeWidth 0 | Extend FillColor
FillColor=Fill Color 39,174,96
MouseOverAction=[!SetOption #CURRENTSECTION# FillColor "Fill Color 56,250,138"][!UpdateMeter #CURRENTSECTION#][!Redraw]
MouseLeaveAction=[!SetOption #CURRENTSECTION# FillColor "Fill Color 39,174,96"][!UpdateMeter #CURRENTSECTION#][!Redraw]
LeftMouseUpAction=[!CommandMeasure PSRM.ExcludeDefender "Run"][#ExecuteAnimation[#NoAnimationNum]]
Container=Container

[ButtonAllowText]
Meter=String
Text=#DefenderAllow#
X=(180/2*#Scale#)r
Y=(21*#Scale#)r
FontSize=(15*#Scale#)
StringAlign=CenterCenter
FontColor=255,255,255
InlineSetting=Shadow | 0 | 1 | 2 | 0,0,0,175
MeterStyle=String:S

[ButtonSkip]
Meter=Shape
X=(#Sec.W#/2+20*#Scale#)
Y=(#Sec.H#-#Sec.P#-25*#Scale#)
Shape=Rectangle 0,0,(180*#Scale#),(40*#Scale#),(20*#Scale#) | StrokeWidth 0 | Extend FillColor
FillColor=Fill Color 255,255,255,25
MouseOverAction=[!SetOption #CURRENTSECTION# FillColor "Fill Color 255,255,255,60"][!UpdateMeter #CURRENTSECTION#][!Redraw]
MouseLeaveAction=[!SetOption #CURRENTSECTION# FillColor "Fill Color 255,255,255,25"][!UpdateMeter #CURRENTSECTION#][!Redraw]
LeftMouseUpAction=[!WriteKeyValue Variables DefenderExcluded 2 "#@#GlobalVar\UserSettings.inc"][#ExecuteAnimation[#NoAnimationNum]]
Container=Container

[ButtonSkipText]
Meter=String
Text=#DefenderSkip#
X=(180/2*#Scale#)r
Y=(21*#Scale#)r
FontSize=(15*#Scale#)
StringAlign=CenterCenter
FontColor=255,255,255
InlineSetting=Shadow | 0 | 1 | 2 | 0,0,0,175
MeterStyle=String:S
