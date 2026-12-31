;----------------------------------------------------
; # # DO NOT REMOVE ANYTHING FROM THIS SECTION # # # 
;----------------------------------------------------

[Rainmeter]

[Variables]
CustomAppPosition=1

WebViewWidth=0
WebViewHeight=0

@IncludeCommunityAppMeters=#SKINSPATH#Droptop\@Resources\Meters\CommunityAppMeters.inc

; 1 = Droptop places the rows and icons and draws the dividers. Keep this line below the include.
AutoLayout=1

DropdownMenuWidth=#WebViewWidth#

BoxHeight1=0
BoxHeight2=0
BoxHeight3=0
BoxHeight4=0
BoxHeight5=0

DividerExists1=0
DividerExists2=0
DividerExists3=0
DividerExists4=0
DividerExists5=0
DividerExists6=0
DividerExists7=0
DividerExists8=0
DividerExists9=0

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

;----------------------------------------------------
; # # BEGIN EDITING BELOW # # # # # # # # # # # # # #
;----------------------------------------------------

[InfoStyle]

[IconStyle]

[ArrowStyleB]

[BoxStyle]

[TextStyle]

;----------------------------------------------------
; Background
;----------------------------------------------------

[Background]
Shape=Rectangle #DropdownMenuCutout#,(#DropdownMenuShapeOffsetH#+#DropdownMenuCutout#),(#DropdownMenuWidth#+#SysAppMenuWOffset#+2-(#DropdownMenuCutout#*2)),(#WebViewHeight#+(#DropdownItemYOffset#*2)+(#DropdownStrokeWidth#/2)),#DropdownBGCorner# | Fill Color #DropdownBGColor1#,(#ForceOpaque#=1?255:(#DropdownMenuOpacity1#<1?1:#DropdownMenuOpacity1#)) | StrokeWidth #DropdownStrokeWidth# | Stroke Color #DropdownStrokeColor#,#DropdownStrokeOpacity#

[WebViewWhiteBG]

;-----------------------------------------

[1]
MeterStyle=#DefaultMeterStyle#
Hidden=1

[2]
MeterStyle=#DefaultMeterStyle#
Hidden=1

[3]
MeterStyle=#DefaultMeterStyle#
Hidden=1

[4]
MeterStyle=#DefaultMeterStyle#
Hidden=1

[5]
MeterStyle=#DefaultMeterStyle#
Hidden=1

[6]
MeterStyle=#DefaultMeterStyle#
Hidden=1

[7]
MeterStyle=#DefaultMeterStyle#
Hidden=1

[8]
MeterStyle=#DefaultMeterStyle#
Hidden=1

[9]
MeterStyle=#DefaultMeterStyle#
Hidden=1

[10]
MeterStyle=#DefaultMeterStyle#
Hidden=1

;-----------------------------------------

[ActionIcon1]
Meter=Image
MeterStyle=IconStyle | ActionIconStyle | New.ActionIconStyle

[ActionIcon2]
Meter=Image
MeterStyle=IconStyle | ActionIconStyle | New.ActionIconStyle

[ActionIcon3]
Meter=Image
MeterStyle=IconStyle | ActionIconStyle | New.ActionIconStyle

[ActionIcon4]
Meter=Image
MeterStyle=IconStyle | ActionIconStyle | New.ActionIconStyle

[ActionIcon5]
Meter=Image
MeterStyle=IconStyle | ActionIconStyle | New.ActionIconStyle

[ActionIcon6]
Meter=Image
MeterStyle=IconStyle | ActionIconStyle | New.ActionIconStyle

[ActionIcon7]
Meter=Image
MeterStyle=IconStyle | ActionIconStyle | New.ActionIconStyle

[ActionIcon8]
Meter=Image
MeterStyle=IconStyle | ActionIconStyle | New.ActionIconStyle

[ActionIcon9]
Meter=Image
MeterStyle=IconStyle | ActionIconStyle | New.ActionIconStyle

[ActionIcon10]
Meter=Image
MeterStyle=IconStyle | ActionIconStyle | New.ActionIconStyle

[HighlightBackground]
SolidColor=0,0,0,0

[URLText]
SolidColor=0,0,0,0

[WebViewLoadingBar]
SolidColor=0,0,0,0
