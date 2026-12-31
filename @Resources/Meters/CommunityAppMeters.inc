; Shared meters of a community app menu (the menu that opens from its bar button). Included by each app's MainConfig.inc.
[Rainmeter]
Group=[#CustomAppGroup[#CustomAppPosition][#MyAppIsWebView]]
RightMouseDoubleClickAction=[!SkinCustomMenu]
OnCloseAction=[!EnableMeasure MeasureSetChanges "Droptop\Other\BackgroundProcesses"][!UpdateMeasure MeasureSetChanges "Droptop\Other\BackgroundProcesses"]

DefaultSavePosition=1
DefaultAlwaysOnTop=1
DefaultDraggable=1
DefaultSnapEdges=1
DefaultStartHidden=1
DefaultAlphaValue=255
DefaultOnHover=0
DefaultFadeDuration=105
DefaultClickThrough=0
DefaultKeepOnScreen=1
DefaultAutoSelectScreen=1

[Variables]
NumberOfItems=1
NumberOfDividers=0
NumberOfBoxes=0

; 0 = rows and icons follow the previous meter (the [N] sections must stay in numeric order) and the app draws its own dividers: how existing apps work.
; 1 = Droptop places rows and icons from the item number and draws the dividers, so item sections can be deleted or listed in any order. Set it after the include line.
AutoLayout=0

DividerExists1=0
DividerExists2=0
DividerExists3=0
DividerExists4=0
DividerExists5=0
DividerExists6=0
DividerExists7=0
DividerExists8=0
DividerExists9=0
DividerExists10=0
DividerExists11=0

BoxHeight1=0
BoxHeight2=0
BoxHeight3=0
BoxHeight4=0
BoxHeight5=0

MyAppIsWebView=0

@IncludeControl=#SKINSPATH#Droptop\@Resources\GlobalVar\Control.inc
@IncludeUserSettings=#SKINSPATH#Droptop\@Resources\GlobalVar\UserSettings.inc
@IncludeThemeOptions=#SKINSPATH#Droptop\@Resources\Themes\#ThemeNum#Settings.inc
@IncludeThemeDesignBase=#SKINSPATH#Droptop\@Resources\Themes\ThemeBase.inc
@IncludeThemeDesign=#SKINSPATH#Droptop\@Resources\Themes\#ThemeNum#.inc
@IncludeThemeMeasures=#SKINSPATH#Droptop Folders\Other files\Themes\ThemeMeasures.inc
@IncludeSystemTrayMeters=#SKINSPATH#Droptop\@Resources\Meters\SystemTrayMeters.inc
@IncludeLanguageBase=#SKINSPATH#Droptop\@Resources\GlobalVar\Languages\en-US.inc
@IncludeLanguage=#SKINSPATH#Droptop\@Resources\GlobalVar\Languages\[#Language[#LanguageNum]].inc
@IncludeVariablesData=#SKINSPATH#Droptop Community Apps\Apps\[#CustomAppID[#CustomApp[#CustomAppPosition]Num]]\Variables\VariablesData.inc
@IncludeVariablesDefault=#SKINSPATH#Droptop Community Apps\Apps\[#CustomAppID[#CustomApp[#CustomAppPosition]Num]]\Variables\VariablesDefault.inc
@IncludeVariables=#SKINSPATH#Droptop Community Apps\Apps\[#CustomAppID[#CustomApp[#CustomAppPosition]Num]]\Variables\Variables.inc

CustomAppID.Num=[#[#CustomAppID[#CustomAppPosition]]]

MyVariablesLocDefault=#SKINSPATH#Droptop Community Apps\Apps\#MyAppID#\Variables\VariablesDefault.inc

OpenPopoutMenu=[!SetAnchor 0 0 "Droptop Community Apps\Apps\#MyAppID#\Popout"][!ActivateConfig "Droptop Community Apps\Apps\#MyAppID#\Popout" "Popout.ini"][!SetVariable PopoutZpos 1 "Droptop Community Apps\Apps\#MyAppID#\Popout"][!WriteKeyValue Variables PopoutZpos 1 "#SKINSPATH#Droptop Community Apps\Apps\#MyAppID#\Popout\Popout.ini"][!Zpos 1 "Droptop Community Apps\Apps\#MyAppID#\Popout"][!UpdateMeter * "Droptop Community Apps\Apps\#MyAppID#\Popout"][!Redraw "Droptop Community Apps\Apps\#MyAppID#\Popout"][!HideFade "Droptop Community Apps\Apps\#MyAppID#\Popout\MinimizeIcon"][!ShowFade "Droptop Community Apps\Apps\#MyAppID#\Popout\MinimizeIcon"]

WriteKeyToDefault01=[!WriteKeyValue Variables [#ItemToggleKey[#[#*CURRENTSECTION*]]] [#[#ItemToggleKey[#[#*CURRENTSECTION*]]]] "#MyVariablesLocDefault#"]
WriteKeyToDefault11=

WriteKeyToDefault00=[!WriteKeyValue Variables [#CheckmarkKey[#ItemCheckmarkGroup[#[#*CURRENTSECTION*]]]] "[#ItemCheckmarkValue[#[#*CURRENTSECTION*]]]" "#MyVariablesLocDefault#"]
WriteKeyToDefault10=

InputName1=VariableName1
InputName2=VariableName2

Input1=[#*[#*InputName1*]*]
Input2=[#*[#*InputName2*]*]

InputLoc1=#MyVariablesLoc#
InputLoc2=#MyVariablesLoc#

;---

WebViewTopHeight=(((#DropdownMenuShapeOffsetH#+#DropdownMenuCutout#+#DropdownItemYOffset#+(#DropdownStrokeWidth#/2)+32+(16*#DroptopSize#))*((#WebViewHideTop#-1)*-1))+((((6*#DPIRescaleValue#)*2)+(#DropdownStrokeWidth#/2))*#WebViewHideTop#))

TopBarBlurType=[#BlurType[#BlurTypeNum][#TopBarSections][#Win10Apps]]
Padding0=#DropdownItemPadding1#,#DropdownItemPaddingY#,#DropdownArrowHighlightW#,(#DropdownItemPaddingY#*-1)

Box1=1
Box2=2
Box3=3
Box4=4
Box5=5

Box99=99

Box1Text=1
Box2Text=2
Box3Text=3
Box4Text=4
Box5Text=5

BoxPosition1=0
BoxPosition2=1
BoxPosition3=2
BoxPosition4=3
BoxPosition5=4

BoxPosition99=2

W=20
U=[!UpdateMeasureGroup Animation][!UpdateMeterGroup Animation][!Redraw]
U.HL=[!UpdateMeasureGroup Animation.HL][!UpdateMeterGroup Animation.HL][!Redraw]
U.SU=[!UpdateMeasureGroup Animation.SU][!UpdateMeterGroup Animation.SU][!Redraw]

SubmenuDirection=1

RowY0=((#DividerHeight#+(#DividerSpace#*2))*(#NumberOfItems#>=[#[#*CURRENTSECTION*]]?[#DividerExists[#DividerY[#[#*CURRENTSECTION*]]]]:0))R
RowY1=(((#DropdownIconYOffset#+(#DropdownItemHeight#/2))-((#DropdownIconYOffset#+(#DropdownItemHeight#/2))%1)+#DropdownItemYOffset#)+(((([#[#*CURRENTSECTION*]]>#NumberOfItems#)?#NumberOfItems#:[#[#*CURRENTSECTION*]])-1)*#DropdownItemHeight#)+(((#DividerHeight#+(#DividerSpace#*2))-((#DividerHeight#+(#DividerSpace#*2))%1))*(([#[#*CURRENTSECTION*]]>#NumberOfItems#)?[#AutoDividerCalc[#NumberOfItems]]:[#AutoDividerCalc[#[#*CURRENTSECTION*]]])))
IconY0=((#DividerHeight#+(#DividerSpace#*2))*(#NumberOfItems#>=[#[#*CURRENTSECTION*]]?[#DividerExists[#DividerY[#[#*CURRENTSECTION*]]]]:0))R
IconY1=(#DropdownMenuShapeOffsetH#+#DropdownMenuCutout#+(#DropdownStrokeWidth#/2))
IconY00=((#DividerHeight#+(#DividerSpace#*2))*(#NumberOfItems#>=[#[#*CURRENTSECTION*]]?[#DividerExists[#DividerY[#[#*CURRENTSECTION*]]]]:0))R
IconY01=([1Icon:Y]+(((([#[#*CURRENTSECTION*]]>#NumberOfItems#)?#NumberOfItems#:[#[#*CURRENTSECTION*]])-1)*#DropdownItemHeight#)+(((#DividerHeight#+(#DividerSpace#*2))-((#DividerHeight#+(#DividerSpace#*2))%1))*(([#[#*CURRENTSECTION*]]>#NumberOfItems#)?[#AutoDividerCalc[#NumberOfItems]]:[#AutoDividerCalc[#[#*CURRENTSECTION*]]])))
IconY10=(#DropdownMenuShapeOffsetH#+#DropdownMenuCutout#+(#DropdownStrokeWidth#/2))
IconY11=(#DropdownMenuShapeOffsetH#+#DropdownMenuCutout#+(#DropdownStrokeWidth#/2))

AppName=CustomApp#CustomAppPosition#

;---------------------------

@IncludeCommunityAppWebView=#SKINSPATH#Droptop\@Resources\Meters\CommunityAppWebView[#CustomAppType[#CustomAppType-[#CURRENTFILE]]].inc

;---------------------------

[CheckGUID]
Measure=String
String=#MyAppGUID#
RegExpSubstitute=1
Substitute="^$":"0","^...*$":"1"
UpdateDivider=-1

;---------------------------

[HotInput]
Measure=Plugin
Plugin=HotInput
UseLuaEscape=1
InputAction=[!CommandMeasure InputHandler """HandleInput('$input$')"""]
NavigateAction=[!CommandMeasure InputHandler """HandleNavigation('$navigation$')"""]

[InputHandler]
Measure=Script
ScriptFile=#SKINSPATH#Droptop\@Resources\Scripts\Lua\InputHandler.lua
Multiline=0
MainMeterName=1
TargetVariableName=
ContainingFilePath=
CaretMeterName=MICaret
FakeMeterName=MIFake
CaretCharacter=|
UpdateGroup=Items
OnFinishAction=#InputFinishAction#
DynamicVariables=1

;---------------------------

[InputBox1]
Meter=Shape
Shape=Rectangle (#DropdownMenuCutout#+#DropdownHLOffsetX#),(1*#DroptopSize#),(#DropdownMenuWidth#-(#DropdownMenuCutout#*2)+((#DropdownMenuWidth#-(#DropdownMenuCutout#*2))%1)-(#DropdownHLOffsetX#*2)),(#DropdownItemHeight#-(2*#DroptopSize#)),#DropdownBGCorner# | StrokeWidth 0.5 | Extend FillColor
FillColor=Fill Color 255,255,255,205 | Stroke Color 0,0,0,55
X=1
Group=InputBox
DynamicVariables=1
Hidden=1

[InputBox2]
Meter=Shape
Shape=Rectangle (#DropdownMenuCutout#+#DropdownHLOffsetX#),(1*#DroptopSize#),(#DropdownMenuWidth#-(#DropdownMenuCutout#*2)+((#DropdownMenuWidth#-(#DropdownMenuCutout#*2))%1)-(#DropdownHLOffsetX#*2)),(#DropdownItemHeight#-(2*#DroptopSize#)),(6*#DroptopSize#) | StrokeWidth 0.5 | Extend FillColor
FillColor=Fill Color 255,255,255,205 | Stroke Color 0,0,0,55
X=1
Group=InputBox
DynamicVariables=1
Hidden=1

[InputStyle1]
Text=[#[#InputName1]]
InlineSetting2=
FontColor=0,0,0,255
TrailingSpaces=1
LeftMouseDownAction=[!SetOptionGroup InputBox FillColor "Fill Color 255,255,255,205 | Stroke Color 0,0,0,55"][!UpdateMeterGroup InputBox][!Redraw][!SetOption MICaret Y ([#CURRENTSECTION#:Y]+(#DropdownItemHeight#/2))][!SetOption #CURRENTSECTION# Text "[#Input1]"][!SetVariable ActiveInputMeter "#CURRENTSECTION#"][!SetOption InputHandler MainMeterName "#CURRENTSECTION#"][!SetOption InputHandler TargetVariableName "[#InputName1]"][!SetOption InputHandler ContainingFilePath "[#InputLoc1]"][!UpdateMeasure InputHandler][!CommandMeasure InputHandler Initiate()][!DisableMouseAction #CURRENTSECTION# "MouseLeaveAction"][!SetVariable CurrentSubFolder #CURRENTSECTION#][!SetOption InputBox1 FillColor "Fill Color 255,255,255,255 | Stroke Color 0,0,0,255"][!UpdateMeter InputBox1][!Redraw]
MouseOverAction=[!SetOption InputBox1 FillColor "Fill Color 255,255,255,255 | Stroke Color 0,0,0,155"][!UpdateMeter InputBox1][!Redraw]
MouseLeaveAction=[!SetOption InputBox1 FillColor "Fill Color 255,255,255,205 | Stroke Color 0,0,0,55"][!UpdateMeter InputBox1][!Redraw]

[InputStyle2]
Text=[#[#InputName2]]
InlineSetting2=
FontColor=0,0,0,255
TrailingSpaces=1
LeftMouseDownAction=[!SetOptionGroup InputBox FillColor "Fill Color 255,255,255,205 | Stroke Color 0,0,0,55"][!UpdateMeterGroup InputBox][!Redraw][!SetOption MICaret Y ([#CURRENTSECTION#:Y]+(#DropdownItemHeight#/2))][!SetOption #CURRENTSECTION# Text "[#Input2]"][!SetVariable ActiveInputMeter "#CURRENTSECTION#"][!SetOption InputHandler MainMeterName "#CURRENTSECTION#"][!SetOption InputHandler TargetVariableName "[#InputName2]"][!SetOption InputHandler ContainingFilePath "[#InputLoc2]"][!UpdateMeasure InputHandler][!CommandMeasure InputHandler Initiate()][!DisableMouseAction #CURRENTSECTION# "MouseLeaveAction"][!SetVariable CurrentSubFolder #CURRENTSECTION#][!SetOption InputBox2 FillColor "Fill Color 255,255,255,255 | Stroke Color 0,0,0,255"][!UpdateMeter InputBox2][!Redraw]
MouseOverAction=[!SetOption InputBox2 FillColor "Fill Color 255,255,255,255 | Stroke Color 0,0,0,155"][!UpdateMeter InputBox2][!Redraw]
MouseLeaveAction=[!SetOption InputBox2 FillColor "Fill Color 255,255,255,205 | Stroke Color 0,0,0,55"][!UpdateMeter InputBox2][!Redraw]

[InputIconStyle]
ImageTint=0,0,0,#DropdownItemOpacity#

;---------------------------

[MICaret]
Meter=String
MeterStyle=InfoStyle
StringAlign=LeftCenter
FontColor=0,0,0,0
InlinePattern2=\|$
InlineSetting2=Color | 0,0,0,255
InlinePattern3=\|$
InlineSetting3=CharacterSpacing | -1.5
InlinePattern4=\|$
InlineSetting4=Weight | 200
MouseOverAction=[]
MouseLeaveAction=[]
Hidden=1
Y=((#DropdownIconYOffset#+(#DropdownItemHeight#/2))-((#DropdownIconYOffset#+(#DropdownItemHeight#/2))%1)+#DropdownItemYOffset#)

[SendClipboard]
Measure=Calc
IfCondition=1=1
IfTrueAction=["#SKINSPATH#Droptop\@Resources\Scripts\DroptopAHK.#AHKType#" "SendClipboard"]
IfConditionMode=1
UpdateDivider=-1
Disabled=1

;---------------------------

[CheckNoAvailableOptions]
Measure=String
String=#ItemText1#
IfMatch=#SettingsNoAppOptions#
IfMatchAction=[!SetOption 1 FontColor "#*DropdownFontColor1*#,(#*DropdownItemOpacity*#/2)"][!SetOption 1Icon ImageAlpha "(#*DropdownItemOpacity*#/3)"][!SetOption 1Icon ImageName "#SKINSPATH#Droptop\@Resources\Icons\Fixed\#IconSize#\droptop4.png"][!HideMeter 1Arrow][!DisableMouseAction 1 "LeftMouseDownAction|LeftMouseUpAction|MouseOverAction|MouseLeaveAction"]
DynamicVariables=1

[ComLoadAction]
Measure=Calc
Formula=Counter
IfCondition=(ComLoadAction=1)
IfTrueAction=[!WriteKeyValue Variables CustomAppIsWebView[#CustomAppPosition] "[#MyAppIsWebView]" "#SKINSPATH#Droptop\@Resources\GlobalVar\UserSettings.inc"][!WriteKeyValue Variables "[#MyAppID]" "[#CustomAppPosition]" "#SKINSPATH#Droptop\@Resources\GlobalVar\UserSettings.inc"][!SetVariable CustomAppIsWebView[#CustomAppPosition] "[#MyAppIsWebView]" "Droptop\DropdownBar"][!SetVariable "[#MyAppID]" "[#CustomAppPosition]" "Droptop\DropdownBar"][!SetVariable ActiveSettings [#SideAppNumCustomApp[#CustomAppPosition]] "Droptop\Other\BackgroundProcesses"][!UpdateMeterGroup CustomAppButton "Droptop\DropdownBar"]
UpdateDivider=-1

;----------------------------------------------------
; # # BEGIN EDITING BELOW # # # # # # # # # # # # # #
;----------------------------------------------------

[InfoStyle]
Text=[#ItemText[##CURRENTSECTION#]]
LeftMouseDownAction=[#Action[#ItemIsFolder[##CURRENTSECTION#]]]
Padding=#Padding0#
DynamicVariables=1
Y=[#RowY[#AutoLayout]]
Hidden=(#NumberOfItems#>=#CURRENTSECTION#?0:1)
MouseOverAction=[!SetOption #CURRENTSECTION#Arrow StrokeColor "Stroke Color #*DropdownFontColor2*#,(#*HighlightFontOpacity2*#*#*ContentFade*#)"][!SetOption #CURRENTSECTION#Arrow FillColor "Fill Color #*DropdownFontColor2*#,(#*HighlightFontOpacity2*#*#*ContentFade*#)"][!SetOptionGroup ItemGroup#CURRENTSECTION# FillColor "Fill Color #*DropdownFontColor2*#,(#*HighlightFontOpacity2*#*#*ContentFade*#)"][!SetOption #CURRENTSECTION#Icon ImageTint "#*DropdownFontColor2*#,#*HighlightFontOpacity2*#"][!SetOption #CURRENTSECTION#Icon ImageAlpha "#*HighlightFontOpacity2*#"][!SetOption #CURRENTSECTION# FontColor "#*DropdownFontColor2*#,(#*HighlightFontOpacity2*#*#*ContentFade*#)"][!SetOption #CURRENTSECTION#Icon FontColor "#*DropdownFontColor2*#,(#*HighlightFontOpacity2*#*#*ContentFade*#)"][!SetOptionGroup ItemGroup#CURRENTSECTION# FontColor "#*DropdownFontColor2*#,(#*HighlightFontOpacity2*#*#*ContentFade*#)"][!SetOptionGroup ItemGroup#CURRENTSECTION# ImageTint "#*DropdownFontColor2*#,#*HighlightFontOpacity2*#"][!SetVariable ItemIsHighlighted 1][!SetVariable ActionTimer.HLFadeIn 0.25][!SetVariable CurrentSubFolder #CURRENTSECTION#][#TintIconOnMouseover[#TintIcon]][!CommandMeasure MeasureActionTimer "Execute 2"]
MouseLeaveAction=[!SetVariable ItemIsHighlighted 0][!SetOption #CURRENTSECTION# FontColor "#*DropdownFontColor1*#,#*DropdownItemOpacity*#"][!SetOption #CURRENTSECTION#Icon ImageTint "#*DropdownFontColor1*#,#*DropdownItemOpacity*#"][!SetOption #CURRENTSECTION#Icon ImageAlpha "([#ItemIsFolder[##*CURRENTSECTION*#]]=1?0:#*DropdownItemOpacity*#)"][!SetOption #CURRENTSECTION#Arrow StrokeColor "Stroke Color #*DropdownFontColor1*#,#*DropdownItemOpacity*#"][!SetOption #CURRENTSECTION#Arrow FillColor "Fill Color #*DropdownFontColor1*#,#*DropdownItemOpacity*#"][!UpdateMeter #CURRENTSECTION#][!UpdateMeter #CURRENTSECTION#Icon][!UpdateMeter #CURRENTSECTION#Arrow][!CommandMeasure MeasureActionTimer "Stop 2"][!Delay 10][!UpdateMeasure CalcItemIsHighlighted]

[IconStyle]
ImageName=#ItemIconPath#[#ItemIconFileName[##CURRENTSECTION#]]
W=#IconW#
H=#IconW#
Y=[#IconY[#MyAppIsWebView][#AutoLayout]]
Hidden=(#NumberOfItems#>=[##CURRENTSECTION#]?(#WebViewHideTop#=1?1:0):1)
ImageAlpha=([#ItemIsFolder[##CURRENTSECTION#]]=1?0:#DropdownItemOpacity#)
DynamicVariables=1

[ToggleStyle0]

[ToggleStyle1]
LeftMouseDownAction=[#ItemAction[##CURRENTSECTION#]][!SetVariable AnimateIconNum [##CURRENTSECTION#]][!SetVariable ActionTimer.ToggleIcon [#[#ItemToggleKey[##CURRENTSECTION#]]]][!UpdateMeasure MeasureActionTimer][!CommandMeasure MeasureActionTimer "Execute 5"][!SetVariable [#ItemToggleKey[##CURRENTSECTION#]] ([#[#ItemToggleKey[##CURRENTSECTION#]]]=1?0:1)][!WriteKeyValue Variables [#ItemToggleKey[##CURRENTSECTION#]] [#[#ItemToggleKey[##CURRENTSECTION#]]] "#MyVariablesLoc#"][#WriteKeyToDefault[&CheckGUID]1][!UpdateMeterGroup ToggleGroup.Meters][!UpdateMeasureGroup ToggleGroup.Measures]

[ToggleIconStyle0]

[ToggleIconStyle1]
ImageName=#SKINSPATH#Droptop\@Resources\Icons\Fixed\#IconSize#\toggleat.png
MaskImagePath=#SKINSPATH#Droptop\@Resources\Icons\Fixed\#IconSize#\ToggleMask\#ToggleStyle#\A
MaskImageName=[#[#ItemToggleKey[##CURRENTSECTION#]]].png

[CheckmarkStyle0]

[CheckmarkStyle1]
LeftMouseDownAction=[#ItemAction[##CURRENTSECTION#]][!SetVariable [#CheckmarkKey[#ItemCheckmarkGroup[##CURRENTSECTION#]]] "[#ItemCheckmarkValue[##CURRENTSECTION#]]"][!WriteKeyValue Variables [#CheckmarkKey[#ItemCheckmarkGroup[##CURRENTSECTION#]]] "[#ItemCheckmarkValue[##CURRENTSECTION#]]" "#MyVariablesLoc#"][#WriteKeyToDefault[&CheckGUID]0][!UpdateMeasure MeasureCheckmark[#ItemCheckmarkGroup[##CURRENTSECTION#]]][!UpdateMeterGroup CheckmarkGroup[#ItemCheckmarkGroup[##CURRENTSECTION#]].Meters][!UpdateMeasureGroup CheckmarkGroup[#ItemCheckmarkGroup[##CURRENTSECTION#]].Measures]

[CheckmarkIconStyle0]

[CheckmarkIconStyle1]
ImagePath=#SKINSPATH#Droptop\@Resources\Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#
ImageName=0.png

[ArrowStyleB]
Hidden=(#NumberOfItems#>=[##CURRENTSECTION#]?([#ItemIsFolder[##CURRENTSECTION#]]=1?0:1):1)
Y=[[##CURRENTSECTION#]:Y]

[BoxStyle]
Shape=Rectangle #DropdownMenuCutout#,(#DropdownMenuCutout#+(3*#DroptopSize#)),(#DropdownMenuWidth#+#SysAppMenuWOffset#+2-(#DropdownMenuCutout#*2)),(([#BoxHeight[##CURRENTSECTION#]]*#DroptopSize#)-(#DropdownMenuCutout#*2)),#DropdownBGCorner# | Fill Color #DropdownBGColor1#,(#ForceOpaque#=1?255:(#DropdownMenuOpacity1#<1?1:((#DropdownMenuOpacity1#*(#DropdownMenuBlur#=1?[#MicaEnabled[#UseMicaBlur][#Win10Apps]]:1))+1))) | StrokeWidth #DropdownStrokeWidth# | Stroke Color #DropdownStrokeColor#,#DropdownStrokeOpacity#
Shape2=Rectangle #DropdownMenuCutout#,(#DropdownMenuCutout#+(3*#DroptopSize#)),1,((([#BoxHeight[##CURRENTSECTION#]]*#DroptopSize#)-(#DropdownMenuCutout#*2))+(#DropdownStrokeWidth#*#DropdownRoundCorners#)) | Fill Color 0,0,0,0 | StrokeWidth 0
Shape3=Rectangle #DropdownMenuCutout#,(#DropdownMenuCutout#+(3*#DroptopSize#)),(#DropdownMenuWidth#+#SysAppMenuWOffset#+2-(#DropdownMenuCutout#*2)),(([#BoxHeight[##CURRENTSECTION#]]*#DroptopSize#)-(#DropdownMenuCutout#*2)),#DropdownBGCorner# | Extend HLColor
HLColor=Fill Color #DropdownItemHL#,0 | StrokeWidth 0
MouseOverAction=[!HideMeterGroup Highlight][!SetVariable ActionTimer.HLFadeIn 0.25][!SetOption #CURRENTSECTION# HLColor """Fill Color #*DropdownItemHL*#,((#DropdownHLOpacity#/#HighlightShapeOpacityDivisor1B#)*#*ActionTimer.HLFadeIn*#) | StrokeWidth #DropdownStrokeWidth# | Stroke Color #*DropdownStrokeColor*#,(#*DropdownStrokeOpacity*#*#*ActionTimer.HLFadeIn*#)"""][!SetOptionGroup Box[##CURRENTSECTION#] FontColor "#*DropdownFontColor2*#,#*HighlightFontOpacity2*#"][!SetOptionGroup Box[##CURRENTSECTION#] ImageTint "#*DropdownFontColor2*#,#*HighlightFontOpacity2*#"][!UpdateMeterGroup Box[##CURRENTSECTION#]][!Redraw][!CommandMeasure MeasureActionTimer "Execute 8"]
MouseLeaveAction=[!CommandMeasure MeasureActionTimer "Stop 8"][!SetOption #CURRENTSECTION# HLColor """Fill Color #*DropdownItemHL*#,0 | StrokeWidth 0"""][!SetOptionGroup Box[##CURRENTSECTION#] FontColor "#*DropdownFontColor1*#,#*DropdownItemOpacity*#"][!SetOptionGroup Box[##CURRENTSECTION#] ImageTint "#*DropdownFontColor1*#,#*DropdownItemOpacity*#"][!UpdateMeterGroup Box[##CURRENTSECTION#]][!Redraw]
X=#SysAppMenuXOffset#
Y=([Box[#BoxPosition[##CURRENTSECTION#]]:YH]*(#NumberOfBoxes#>=[##CURRENTSECTION#]?1:0))
Hidden=(#NumberOfBoxes#>=[##CURRENTSECTION#]?0:1)
Group=Box[##CURRENTSECTION#] | Animation.HL
DynamicVariables=1

[BoxTextStyle]
Text=
Padding=
LeftMouseDownAction=
MouseOverAction=
MouseLeaveAction=
X=(15*#DroptopSize#)
Y=([Box[##CURRENTSECTION#]:Y]+([Box[##CURRENTSECTION#]:H]/2)+2)
H=([Box[##CURRENTSECTION#]:H]-4)
Hidden=(#NumberOfBoxes#>=[##CURRENTSECTION#]?0:1)
Group=Box[##CURRENTSECTION#]

[TextStyle]
FontColor=#DropdownFontColor1#,#DropdownItemOpacity#
FontFace=#FontName0#
FontSize=#DropdownItemFontSize#
FontWeight=#FontWeight#
AntiAlias=#DropdownAntiAlias#
InlineSetting=CharacterSpacing | #DropdownCharacterSpacing#
W=(#DropdownMenuWidth#-([#CURRENTSECTION#:X]*2)+(#SysAppMenuXOffset#*2))
DynamicVariables=1
ClipString=1

[AnimationContainer]
Meter=Shape

[Background]
Shape4=Rectangle #DropdownMenuCutout#,(#DropdownMenuShapeOffsetH#+#DropdownMenuCutout#),1,((#WebViewHeight#+(#DropdownItemYOffset#*2)+(#DropdownStrokeWidth#/2))+(#DropdownStrokeWidth#/2)) | Fill Color 0,0,0,0 | StrokeWidth 0
DynamicVariables=1
LeftMouseDownAction=[]

[HighlightBackground]

[HighlightSelected]

;-----------------------------------------

[1]
Meter=String
MeterStyle=#DefaultMeterStyle#
Y=((#DropdownIconYOffset#+(#DropdownItemHeight#/2))-((#DropdownIconYOffset#+(#DropdownItemHeight#/2))%1)+#DropdownItemYOffset#)

[2]
Meter=String
MeterStyle=#DefaultMeterStyle#

[3]
Meter=String
MeterStyle=#DefaultMeterStyle#

[4]
Meter=String
MeterStyle=#DefaultMeterStyle#

[5]
Meter=String
MeterStyle=#DefaultMeterStyle#

[6]
Meter=String
MeterStyle=#DefaultMeterStyle#

[7]
Meter=String
MeterStyle=#DefaultMeterStyle#

[8]
Meter=String
MeterStyle=#DefaultMeterStyle#

[9]
Meter=String
MeterStyle=#DefaultMeterStyle#

[10]
Meter=String
MeterStyle=#DefaultMeterStyle#

;-----------------------------------------

[1Icon]
Meter=Image
MeterStyle=IconStyle | ToggleIconStyle[#ItemIsToggle[##CURRENTSECTION#]] | CheckmarkIconStyle[#ItemIsCheckmark[##CURRENTSECTION#]]
Group=CheckmarkGroup[#ItemCheckmarkGroup[##CURRENTSECTION#]] | CheckmarkGroup[#ItemCheckmarkGroup[##CURRENTSECTION#]].[##CURRENTSECTION#]
Y=(#DropdownIconYOffset#+#DropdownItemYOffset#)

[2Icon]
Meter=Image
MeterStyle=IconStyle | ToggleIconStyle[#ItemIsToggle[##CURRENTSECTION#]] | CheckmarkIconStyle[#ItemIsCheckmark[##CURRENTSECTION#]]
Group=CheckmarkGroup[#ItemCheckmarkGroup[##CURRENTSECTION#]] | CheckmarkGroup[#ItemCheckmarkGroup[##CURRENTSECTION#]].[##CURRENTSECTION#]

[3Icon]
Meter=Image
MeterStyle=IconStyle | ToggleIconStyle[#ItemIsToggle[##CURRENTSECTION#]] | CheckmarkIconStyle[#ItemIsCheckmark[##CURRENTSECTION#]]
Group=CheckmarkGroup[#ItemCheckmarkGroup[##CURRENTSECTION#]] | CheckmarkGroup[#ItemCheckmarkGroup[##CURRENTSECTION#]].[##CURRENTSECTION#]

[4Icon]
Meter=Image
MeterStyle=IconStyle | ToggleIconStyle[#ItemIsToggle[##CURRENTSECTION#]] | CheckmarkIconStyle[#ItemIsCheckmark[##CURRENTSECTION#]]
Group=CheckmarkGroup[#ItemCheckmarkGroup[##CURRENTSECTION#]] | CheckmarkGroup[#ItemCheckmarkGroup[##CURRENTSECTION#]].[##CURRENTSECTION#]

[5Icon]
Meter=Image
MeterStyle=IconStyle | ToggleIconStyle[#ItemIsToggle[##CURRENTSECTION#]] | CheckmarkIconStyle[#ItemIsCheckmark[##CURRENTSECTION#]]
Group=CheckmarkGroup[#ItemCheckmarkGroup[##CURRENTSECTION#]] | CheckmarkGroup[#ItemCheckmarkGroup[##CURRENTSECTION#]].[##CURRENTSECTION#]

[6Icon]
Meter=Image
MeterStyle=IconStyle | ToggleIconStyle[#ItemIsToggle[##CURRENTSECTION#]] | CheckmarkIconStyle[#ItemIsCheckmark[##CURRENTSECTION#]]
Group=CheckmarkGroup[#ItemCheckmarkGroup[##CURRENTSECTION#]] | CheckmarkGroup[#ItemCheckmarkGroup[##CURRENTSECTION#]].[##CURRENTSECTION#]

[7Icon]
Meter=Image
MeterStyle=IconStyle | ToggleIconStyle[#ItemIsToggle[##CURRENTSECTION#]] | CheckmarkIconStyle[#ItemIsCheckmark[##CURRENTSECTION#]]
Group=CheckmarkGroup[#ItemCheckmarkGroup[##CURRENTSECTION#]] | CheckmarkGroup[#ItemCheckmarkGroup[##CURRENTSECTION#]].[##CURRENTSECTION#]

[8Icon]
Meter=Image
MeterStyle=IconStyle | ToggleIconStyle[#ItemIsToggle[##CURRENTSECTION#]] | CheckmarkIconStyle[#ItemIsCheckmark[##CURRENTSECTION#]]
Group=CheckmarkGroup[#ItemCheckmarkGroup[##CURRENTSECTION#]] | CheckmarkGroup[#ItemCheckmarkGroup[##CURRENTSECTION#]].[##CURRENTSECTION#]

[9Icon]
Meter=Image
MeterStyle=IconStyle | ToggleIconStyle[#ItemIsToggle[##CURRENTSECTION#]] | CheckmarkIconStyle[#ItemIsCheckmark[##CURRENTSECTION#]]
Group=CheckmarkGroup[#ItemCheckmarkGroup[##CURRENTSECTION#]] | CheckmarkGroup[#ItemCheckmarkGroup[##CURRENTSECTION#]].[##CURRENTSECTION#]

[10Icon]
Meter=Image
MeterStyle=IconStyle | ToggleIconStyle[#ItemIsToggle[##CURRENTSECTION#]] | CheckmarkIconStyle[#ItemIsCheckmark[##CURRENTSECTION#]]
Group=CheckmarkGroup[#ItemCheckmarkGroup[##CURRENTSECTION#]] | CheckmarkGroup[#ItemCheckmarkGroup[##CURRENTSECTION#]].[##CURRENTSECTION#]

;-----------------------------------------

[1Arrow]
Meter=Shape
MeterStyle=ArrowStyleB

[2Arrow]
Meter=Shape
MeterStyle=ArrowStyleB

[3Arrow]
Meter=Shape
MeterStyle=ArrowStyleB

[4Arrow]
Meter=Shape
MeterStyle=ArrowStyleB

[5Arrow]
Meter=Shape
MeterStyle=ArrowStyleB

[6Arrow]
Meter=Shape
MeterStyle=ArrowStyleB

[7Arrow]
Meter=Shape
MeterStyle=ArrowStyleB

[8Arrow]
Meter=Shape
MeterStyle=ArrowStyleB

[9Arrow]
Meter=Shape
MeterStyle=ArrowStyleB

[10Arrow]
Meter=Shape
MeterStyle=ArrowStyleB

;----------------------------------------------------

[Box1]
Meter=Shape
MeterStyle=BoxStyle
Y=(#NumberOfItems#=0?((3*#DroptopSize#)*-1):([Background:H]*(#NumberOfBoxes#>=[##CURRENTSECTION#]?1:0)))

[Box2]
Meter=Shape
MeterStyle=BoxStyle

[Box3]
Meter=Shape
MeterStyle=BoxStyle

[Box4]
Meter=Shape
MeterStyle=BoxStyle

[Box5]
Meter=Shape
MeterStyle=BoxStyle

;----------------------------------------------------

[Box1Text]
Meter=String
MeterStyle=InfoStyle | BoxTextStyle

[Box2Text]
Meter=String
MeterStyle=InfoStyle | BoxTextStyle

[Box3Text]
Meter=String
MeterStyle=InfoStyle | BoxTextStyle

[Box4Text]
Meter=String
MeterStyle=InfoStyle | BoxTextStyle

[Box5Text]
Meter=String
MeterStyle=InfoStyle | BoxTextStyle

;----------------------------------------------------

[AutoDividerStyle]
Shape=#DividerShape#
Y=(#NumberOfItems#>[##CURRENTSECTION#]?([[##CURRENTSECTION#]:Y]+#DropdownItemHeight#+#DividerSpace#):0)
Hidden=(#AutoLayout#=1?(#NumberOfItems#>[##CURRENTSECTION#]?(([#DividerExists[##CURRENTSECTION#]]-1)*-1):1):1)
DynamicVariables=1

[AutoDivider1]
Meter=Shape
MeterStyle=AutoDividerStyle

[AutoDivider2]
Meter=Shape
MeterStyle=AutoDividerStyle

[AutoDivider3]
Meter=Shape
MeterStyle=AutoDividerStyle

[AutoDivider4]
Meter=Shape
MeterStyle=AutoDividerStyle

[AutoDivider5]
Meter=Shape
MeterStyle=AutoDividerStyle

[AutoDivider6]
Meter=Shape
MeterStyle=AutoDividerStyle

[AutoDivider7]
Meter=Shape
MeterStyle=AutoDividerStyle

[AutoDivider8]
Meter=Shape
MeterStyle=AutoDividerStyle

[AutoDivider9]
Meter=Shape
MeterStyle=AutoDividerStyle

;-----------

[BackArrowIcon]
Meter=Image
[BackArrowArrow]
Meter=Image
[ForwardArrowIcon]
Meter=Image
[ForwardArrowArrow]
Meter=Image
[ZoomInIcon]
Meter=Image
[ZoomInArrow]
Meter=Image
[ZoomOutIcon]
Meter=Image
[ZoomOutArrow]
Meter=Image
[PortraitToggleIcon]
Meter=Image
[PortraitToggleArrow]
Meter=Image
[SizeToggleIcon]
Meter=Image
[SizeToggleArrow]
Meter=Image
[MinimizeIconIcon]
Meter=Image
[MinimizeIconArrow]
Meter=Image
[PinIconIcon]
Meter=Image
[PinIconArrow]
Meter=Image
[XIconIcon]
Meter=Image
[XIconArrow]
Meter=Image
[BackButton]
Meter=Image