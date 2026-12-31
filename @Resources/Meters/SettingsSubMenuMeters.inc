; Shared meters of the settings menu columns. Included by SettingsMenu1 to SettingsMenu4.ini in Other/SettingsMenu.
[Rainmeter]
OnRefreshAction=[!Hide][!SetOptionGroup [#SettingsMenu[#SettingsMenuBlock].[#SettingsMenuNumber]ItemCount] MeterStyle "IconStyle"][!SetOptionGroup Items MeterStyle "InfoStyle"][!ShowMeterGroup [#SettingsMenu[#SettingsMenuBlock].[#SettingsMenuNumber]ItemCount]][!ShowMeterGroup F[#SettingsMenu[#SettingsMenuBlock].[#SettingsMenuNumber]FolderCount]][!ShowMeterGroup D[#SettingsMenu[#SettingsMenuBlock].[#SettingsMenuNumber]DividerCount]][!UpdateMeterGroup ItemIcon][!Redraw]
MouseActionCursor=Arrow
RightMouseDownAction=[]
MiddleMouseDoubleClickAction=["#SKINSPATH#Droptop\Other\SettingsMenu\SettingsMenuModule\[#SettingsMenu[#SettingsMenuBlock].[#SettingsMenuNumber]ModuleName].inc"]
ContextTitle=Open Settings Module
ContextAction=["#SKINSPATH#Droptop\Other\SettingsMenu\SettingsMenuModule\[#SettingsMenu[#SettingsMenuBlock].[#SettingsMenuNumber]ModuleName].inc"]
Update=-1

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

[Metadata]
Name=Droptop Four
Author=Cariboudjan / Thomas Sven Whittaker
Information=The frogurt is also cursed
License=Creative Commons Attribution-Non-Commercial-Share Alike 3.0

[Variables]
@IncludeControl=#@#GlobalVar\Control.inc
@IncludeUserSettings=#@#GlobalVar\UserSettings.inc
@IncludeThemeOptions=#@#Themes\#ThemeNum#Settings.inc
@IncludeThemeDesignBase=#@#Themes\ThemeBase.inc
@IncludeThemeDesign=#@#Themes\#ThemeNum#.inc
@IncludeThemeMeasures=#SKINSPATH#Droptop Folders\Other files\Themes\ThemeMeasures.inc
@IncludeSupporter=#@#GlobalVar\Supporter.inc
@IncludeLanguageBase=#@#GlobalVar\Languages\en-US.inc
@IncludeLanguage=#@#GlobalVar\Languages\[#Language[#LanguageNum]].inc
@IncludeSettingsMenuOptions=#@#GlobalVar\SettingsMenuOptions.inc

NumberOfItems=[#SettingsMenu[#SettingsMenuBlock].[#SettingsMenuNumber]ItemCount]
NumberOfDividers=[#SettingsMenu[#SettingsMenuBlock].[#SettingsMenuNumber]DividerCount]

CurrentFolder=1

CurrentSubFolder=1

FolderNum=99

FolderMode=0

W=20
U=[!UpdateMeasureGroup Animation][!UpdateMeterGroup Animation][!Redraw]
U.HL=[!UpdateMeasureGroup Animation.HL][!UpdateMeterGroup Animation.HL][!Redraw]
U.SU=[!UpdateMeasureGroup Animation.SU][!UpdateMeterGroup Animation.SU][!Redraw]
U.UI=[!UpdateMeasureGroup Animation][!UpdateMeter [#*AnimateIconNum*]Icon][!Redraw]

;-----------------------------------
Padding0=#DropdownItemPadding1#,#DropdownItemPaddingY#,#DropdownArrowHighlightW#,(#DropdownItemPaddingY#*-1)
;---
Padding0B=#DropdownItemPadding1#,#DropdownItemPaddingY#,#DropdownArrowHighlightW#,(#DropdownItemPaddingY#*-1)
;-----------------------------------

1Icon=1
2Icon=2
3Icon=3
4Icon=4
5Icon=5
6Icon=6
7Icon=7
8Icon=8
9Icon=9
10Icon=10
11Icon=11
12Icon=12
13Icon=13
14Icon=14
15Icon=15
16Icon=16
17Icon=17
18Icon=18
19Icon=19
20Icon=20
21Icon=21
22Icon=22
23Icon=23
24Icon=24
25Icon=25
26Icon=26
27Icon=27

SliderPartition1=0
SliderPartition2=0
SliderPartition3=0
SliderPartition4=0
SliderPartition5=0
SliderPartition6=0
SliderPartition7=0
SliderPartition8=0
SliderPartition9=0
SliderPartition10=0
SliderPartition11=0
SliderPartition12=0
SliderPartition13=0
SliderPartition14=0
SliderPartition15=0
SliderPartition16=0
SliderPartition17=0
SliderPartition18=0
SliderPartition19=0
SliderPartition20=0
SliderPartition21=0
SliderPartition22=0
SliderPartition23=0
SliderPartition24=0
SliderPartition25=0
SliderPartition26=0
SliderPartition27=0

;----------------------------------------------------

[SendClipboard]
Measure=Calc
IfCondition=1=1
IfTrueAction=["#@#Scripts\DroptopAHK.#AHKType#" "SendClipboard"]
IfConditionMode=1
UpdateDivider=-1
Disabled=1

[CalcItemIsHighlighted]
Measure=Calc
IfCondition=[#ItemIsHighlighted]=1
IfTrueAction=
IfFalseAction=[!ShowMeter HighlightSelected][!HideMeterGroup Highlight][!Redraw]
IfConditionMode=1
UpdateDivider=-1
DynamicVariables=1

[BlurBehind]
Measure=Plugin
Plugin=FrostedGlass
Disabled=(#ForceOpaque#=1?1:(#DropdownMenuBlur#=1?0:1))
Type=[#BlurType[#BlurTypeNum]0[#Win10Apps][#UseMicaBlur]]
Shadow=[#Shadows[#DropdownMenuShadow]]
Corner=[#BlurCorner[#DropdownRoundCorners]]
BorderVisible=#ShowDropdownBlurBorder#
DarkMode=((#ChamLum1#-1)*-1)
DynamicVariables=1

[NextBlock]
Measure=Calc
Formula=(#SettingsMenuBlock#+1)
UpdateDivider=-1

[MeasureActionTimer]
Measure=Plugin
Plugin=ActionTimer
ActionList1=FolderMouseOver#FolderMode#
FolderMouseOver1=[!SetVariable ActionTimer.ActionNum 1][!EnableMeasure MeasureActionTimer.Actions][!UpdateMeasure MeasureActionTimer.Actions]
FolderMouseOver0=
FolderMouseOver2=
ActionList2=FolderMouseOverC#FolderMode#
FolderMouseOverC0=
FolderMouseOverC1=[!SetVariable ActionTimer.ActionNum 2][!EnableMeasure MeasureActionTimer.Actions][!UpdateMeasure MeasureActionTimer.Actions]
ActionList3=ActionTimer.HLFadeIn.Start|Repeat ActionTimer.HLFadeIn,#W#,4|ActionTimer.HLFadeInB.Start|Repeat ActionTimer.HLFadeInB,#W#,8|Wait #FolderMouseOverTime#|ActionTimer.HLFadeIn.End#ItemIsFolder##TabletModeON#
ActionTimer.HLFadeIn.Start=[!ShowMeterGroup Highlight][!SetVariable ActionTimer.HLFadeIn 0.25][!SetVariable ActionTimer.HLFadeInB 0.2]#U.HL#
ActionTimer.HLFadeIn=[!SetVariable ActionTimer.HLFadeIn "(Clamp(#ActionTimer.HLFadeIn#+0.25,0,1))"]#U.HL#
ActionTimer.HLFadeInB.Start=[!UpdateMeter #CurrentSubFolder#][!UpdateMeter #CurrentSubFolder#Icon][!UpdateMeter #CurrentSubFolder#Arrow][!UpdateMeterGroup ItemGroup#CurrentSubFolder#]
ActionTimer.HLFadeInB=[!SetVariable ActionTimer.HLFadeInB "(Clamp(#ActionTimer.HLFadeInB#+0.1,0,1))"]#U.HL#
ActionTimer.HLFadeIn.End00=[!SetVariable ActionTimer.HLFadeIn 1]#U.HL#
ActionTimer.HLFadeIn.End10=[!HideMeter HighlightSelected][!SetVariable ActionTimer.HLFadeIn 1]#U.HL#[!SetVariable ActionTimer.ActionNum 1][!EnableMeasure MeasureActionTimer.Actions][!UpdateMeasure MeasureActionTimer.Actions]
ActionTimer.HLFadeIn.End01=[!SetVariable ActionTimer.HLFadeIn 1]#U.HL#
ActionTimer.HLFadeIn.End11=[!SetVariable ActionTimer.HLFadeIn 1]#U.HL#
ActionList4=Wait 16|ActionTimer.StartAnimation.Start|Wait 16|Repeat ActionTimer.StartAnimation,10,#ActionTimer.StartAnimation.Steps#|Wait 16|ActionTimer.StartAnimation.End
ActionTimer.StartAnimation.Start=[!Show]
ActionTimer.StartAnimation=[!SetVariable ActionTimer.StartAnimationLinear "(Clamp(#ActionTimer.StartAnimationLinear#+(1/#ActionTimer.StartAnimation.Steps#),0,1))"][!SetVariable ActionTimer.StartAnimation "(1-(1-#ActionTimer.StartAnimationLinear#)**5)"]#U.SU#
ActionTimer.StartAnimation.End=[!SetVariable ActionTimer.StartAnimation 1][!SetVariable ActionTimer.StartAnimationLinear 1]#U.SU#
ActionList5=Wait 16|ActionTimer.RotateIcon.Start|Wait 16|Repeat ActionTimer.RotateIcon,#W#,134|Wait 16|ActionTimer.RotateIcon.End
ActionTimer.RotateIcon.Start=[!SetOption #AnimateIconNum#Icon ImageRotate "#*ActionTimer.RotateIcon*#"][!SetVariable ActionTimer.RotateIcon 0]#U.UI#
ActionTimer.RotateIcon=[!SetVariable ActionTimer.RotateIcon "(Clamp(#ActionTimer.RotateIcon#+2.686,0,360))"]#U.UI#
ActionTimer.RotateIcon.End=[!SetOption #AnimateIconNum#Icon ImageRotate 0][!SetVariable AnimateIconNum 0][!SetVariable ActionTimer.RotateIcon 0]#U.UI#
ActionList6=Wait 16|ActionTimer.ToggleIcon.Start|Wait 16|Repeat ActionTimer.ToggleIcon,10,10|Wait 16|ActionTimer.ToggleIcon.End
ActionTimer.ToggleIcon.Start=[!DisableMouseActionGroup "LeftMouseDownAction" Items][!SetVariable ActionTimer.ToggleDirection (#ActionTimer.ToggleIcon#=1?-0.1:0.1)][!SetOption #AnimateIconNum#Icon MaskImageName "#*ActionTimer.ToggleIcon*#.png"]#U.UI#
ActionTimer.ToggleIcon=[!SetVariable ActionTimer.ToggleIcon "(Clamp(#ActionTimer.ToggleIcon#+(#ActionTimer.ToggleDirection#),0,1))"]#U.UI#
ActionTimer.ToggleIcon.End=[!EnableMouseActionGroup "LeftMouseDownAction" Items][!SetOption #AnimateIconNum#Icon MaskImageName "#ActionTimer.ToggleIcon#.png"][!SetVariable AnimateIconNum 0]#U.UI#
ActionList7=Wait 16|ActionTimer.CheckmarkIcon.Start|Wait 16|Repeat ActionTimer.CheckmarkIcon,10,10|Wait 16|ActionTimer.CheckmarkIcon.End
ActionTimer.CheckmarkIcon.Start=[!DisableMouseActionGroup "LeftMouseDownAction" Items][!SetOption #AnimateIconNum#Icon ImageName "#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\#*ActionTimer.CheckmarkIcon*#.png"][!SetVariable ActionTimer.CheckmarkIcon 0]#U.UI#
ActionTimer.CheckmarkIcon=[!SetVariable ActionTimer.CheckmarkIcon "(Clamp(#ActionTimer.CheckmarkIcon#+0.1,0,1))"]#U.UI#
ActionTimer.CheckmarkIcon.End=[!EnableMouseActionGroup "LeftMouseDownAction" Items][!SetOption #AnimateIconNum#Icon ImageName "#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\1.png"][!SetVariable AnimateIconNum 0]#U.UI#
IgnoreWarnings=1
Group=Animation | Animation.HL | Animation.SU
DynamicVariables=1
Disabled=1

[MeasureActionTimer.Actions]
Measure=Calc
IfCondition=#ActionTimer.ActionNum#=1
IfTrueAction=[!CommandMeasure Focus "Droptop\Other\SettingsMenu\SettingsMenu#SettingsMenuBlock#" "Droptop\Other\BackgroundProcesses"][!SetTransparencyGroup 0 SM[NextBlock]][!HideGroup CustomAppAll][!HideGroup CustomAppSubmenus][!Hide "Droptop\Other\SettingsMenu\SettingsMenu[NextBlock]"][!SetVariable HighlightSelectedY [#CurrentFolder#:Y]][!UpdateMeter HighlightSelected][!HideMeter HighlightSelected][!WriteKeyValue Variables SettingsMenuNumber "#SettingsMenuNumber#.#CurrentFolder#" "#SKINSPATH#Droptop\Other\SettingsMenu\SettingsMenu[NextBlock]\SettingsMenu[NextBlock].ini"][!WriteKeyValue Variables SettingsMenuIndex#SettingsMenuBlock# #CurrentFolder# "#@#GlobalVar\SettingsMenuOptions.inc"][!WriteKeyValue Variables SettingsMenuIndex #CurrentFolder# "#SKINSPATH#Droptop\Other\SettingsMenu\SettingsMenu[NextBlock]\SettingsMenu[NextBlock].ini"][!WriteKeyValue Variables SettingsMenuYpos (#SettingsMenuYpos#+[#CurrentFolder#:Y]-(#DropdownIconYOffset#+#DropdownItemYOffset#)) "#SKINSPATH#Droptop\Other\SettingsMenu\SettingsMenu[NextBlock]\SettingsMenu[NextBlock].ini"][!WriteKeyValue Variables SettingsDirectory#SettingsMenuBlock# "SettingsMenu#SettingsMenuBlock#.#SettingsMenuNumber#.#CurrentFolder#" "#@#GlobalVar\Control.inc"][!Refresh "Droptop\Other\SettingsMenu\SettingsMenu[NextBlock]"][!ActivateConfig "Droptop\Other\SettingsMenu\SettingsMenu[NextBlock]" "SettingsMenu[NextBlock].ini"][!SetAnchor "0%" "0%" "Droptop\Other\SettingsMenu\SettingsMenu[NextBlock]"][!Redraw][!Delay 105][!Move (((#TopBarX#+#TopBarWidth#)-([#CURRENTCONFIGX]+#DropdownMenuWidth#+#DropdownSubMenuXOffset#-(((#DropdownMenuWidth#+#DropdownSubMenuXOffset#)*2)*#SettingsSubMenuOpenLeft#)))<(#DropdownMenuWidth#+#DropdownSubMenuXOffset#)?([#CURRENTCONFIGX]+((#TopBarX#+#TopBarWidth#)-([#CURRENTCONFIGX]+#DropdownMenuWidth#+#DropdownSubMenuXOffset#-(((#DropdownMenuWidth#+#DropdownSubMenuXOffset#)*2)*#SettingsSubMenuOpenLeft#)))):([#CURRENTCONFIGX]+#DropdownMenuWidth#+#DropdownSubMenuXOffset#-(((#DropdownMenuWidth#+#DropdownSubMenuXOffset#)*2)*#SettingsSubMenuOpenLeft#))) ([#CURRENTCONFIGY]+[#CurrentFolder#:Y]-(#DropdownIconYOffset#+#DropdownItemYOffset#+1)) "Droptop\Other\SettingsMenu\SettingsMenu[NextBlock]"][!CommandMeasure MeasureActionTimer "Execute 4" "Droptop\Other\SettingsMenu\SettingsMenu[NextBlock]"][!SetVariable ActionTimer.ActionNum 0][!DisableMeasure #CURRENTSECTION#]
IfCondition2=#ActionTimer.ActionNum#=2
IfTrueAction2=#ResetActiveFolders#[!CommandMeasure Focus "Droptop\Other\SettingsMenu\SettingsMenu#SettingsMenuBlock#" "Droptop\Other\BackgroundProcesses"][!HideGroup CustomAppAll][!HideGroup CustomAppSubmenus][!HideGroup SM[NextBlock]][!DeactivateConfigGroup NonWebView][!SetVariable HighlightSelectedY [#CurrentFolder#:Y]][!UpdateMeter HighlightSelected][!HideMeter HighlightSelected][!Redraw][!Refresh "Droptop Community Apps\Apps\[#CustomAppID[#CommunityAppNum[#CurrentSubFolder]]]\Settings"][!ActivateConfig "Droptop Community Apps\Apps\[#CustomAppID[#CommunityAppNum[#CurrentSubFolder]]]\Settings" "Settings.ini"][!SetAnchor "0%" "0%" "Droptop Community Apps\Apps\[#CustomAppID[#CommunityAppNum[#CurrentSubFolder]]]\Settings"][!Delay 105][!Move (((#TopBarX#+#TopBarWidth#)-([#CURRENTCONFIGX]+#DropdownMenuWidth#))<(#DropdownMenuWidth#+#DropdownSubMenuXOffset#)?([#CURRENTCONFIGX]+((#TopBarX#+#TopBarWidth#)-([#CURRENTCONFIGX]+#DropdownMenuWidth#+#DropdownSubMenuXOffset#))):([#CURRENTCONFIGX]+#DropdownMenuWidth#+#DropdownSubMenuXOffset#)) ([#CURRENTCONFIGY]+[#CurrentSubFolder#:Y]-(#DropdownIconYOffset#+#DropdownItemYOffset#+1)) "Droptop Community Apps\Apps\[#CustomAppID[#CommunityAppNum[#CurrentSubFolder]]]\Settings"][!CommandMeasure MeasureActionTimer "Stop 3" "Droptop Community Apps\Apps\[#CustomAppID[#CommunityAppNum[#CurrentSubFolder]]]\Settings"][!Delay 16][!CommandMeasure MeasureActionTimer "Execute 3" "Droptop Community Apps\Apps\[#CustomAppID[#CommunityAppNum[#CurrentSubFolder]]]\Settings"][!SetVariable ActionTimer.ActionNum 0][!DisableMeasure #CURRENTSECTION#]
IfConditionMode=1
DynamicVariables=1
Disabled=1

;----------------------------------------------------

[MeasureCheckmark0]
Measure=String
String=[#[#SettingsMenu[#SettingsMenuBlock].[#SettingsMenuNumber]CheckmarkKey]]
OnUpdateAction=[!SetOption [&MeasureCheckmark0]Icon ImageName "#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\1.png"][!SetOption #CURRENTSECTION# OnUpdateAction ""]
OnChangeAction=[!SetVariable AnimateIconNum #CurrentSubFolder#][!SetOptionGroup [#SettingsMenu[#SettingsMenuBlock].[#SettingsMenuNumber]ItemCount] ImageName "#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png"][!UpdateMeterGroup [#SettingsMenu[#SettingsMenuBlock].[#SettingsMenuNumber]ItemCount]][!UpdateMeasure MeasureActionTimer][!CommandMeasure MeasureActionTimer "Execute 7"]
DynamicVariables=1
UpdateDivider=-1

;----------------------------------------------------
; Styles
;----------------------------------------------------

[InfoStyle]
StringAlign=LeftCenter
FontColor=#DropdownFontColor1#,#DropdownItemOpacity#
FontFace=#FontName0#
FontSize=#DropdownItemFontSize#
InlineSetting=CharacterSpacing | #DropdownCharacterSpacing#
InlineSetting2=[#DropdownTextShadow[#DropdownFontShadow][#ChamLum1]]
StringEffect=#DropdownStringEffect#
FontEffectColor=#DropdownFontEffectColor#
Text=[#SettingsMenu[#SettingsMenuBlock].[#SettingsMenuNumber].[##CURRENTSECTION#Icon]]
LeftMouseDownAction=[#SettingsMenu[#SettingsMenuBlock].[#SettingsMenuNumber].[##CURRENTSECTION#Icon].Action]
X=1
Y=R
W=(#DropdownMenuWidth#-#DropdownArrowHighlightW#-#DropdownItemPadding1#)
H=#DropdownItemHeight#
FontWeight=#FontWeight#
Padding=#Padding0B#
AntiAlias=#DropdownAntiAlias#
MouseOverAction=[!SetOption #CURRENTSECTION#Arrow StrokeColor "Stroke Color #*DropdownFontColor2*#,(#*HighlightFontOpacity2*#*#*ContentFade*#)"][!SetOption #CURRENTSECTION#Arrow FillColor "Fill Color #*DropdownFontColor2*#,(#*HighlightFontOpacity2*#*#*ContentFade*#)"][!SetOption #CURRENTSECTION#Icon ImageTint "#*DropdownFontColor2*#,#*HighlightFontOpacity2*#"][!SetOption #CURRENTSECTION#Icon ImageAlpha "#*HighlightFontOpacity2*#"][!SetOption #CURRENTSECTION# FontColor "#*DropdownFontColor2*#,(#*HighlightFontOpacity2*#*#*ContentFade*#)"][!SetOption #CURRENTSECTION#Icon FontColor "#*DropdownFontColor2*#,(#*HighlightFontOpacity2*#*#*ContentFade*#)"][!SetOptionGroup ItemGroup#CURRENTSECTION# FontColor "#*DropdownFontColor2*#,(#*HighlightFontOpacity2*#*#*ContentFade*#)"][!SetOptionGroup ItemGroup#CURRENTSECTION# ImageTint "#*DropdownFontColor2*#"][!SetVariable ItemIsHighlighted 1][!SetVariable ActionTimer.HLFadeIn 0.25][!SetVariable [##CURRENTSECTION#]FolderActive 1][!SetVariable CurrentSubFolder #CURRENTSECTION#][!SetVariable CurrentFolder #CURRENTSECTION#][!UpdateMeter FolderBlock][!CommandMeasure MeasureActionTimer "Execute 3"]
MouseLeaveAction=[!SetVariable ItemIsHighlighted 0][!SetVariable [##CURRENTSECTION#]FolderActive 0][!SetOption #CURRENTSECTION#Arrow StrokeColor "Stroke Color #*DropdownFontColor1*#,#*DropdownItemOpacity*#"][!SetOption #CURRENTSECTION#Arrow FillColor "Fill Color #*DropdownFontColor1*#,#*DropdownItemOpacity*#"][!SetOption #CURRENTSECTION#Icon ImageTint "#*DropdownFontColor1*#,#*DropdownItemOpacity*#"][!SetOption #CURRENTSECTION#Folder FontColor #*DropdownFontColor1*#][!SetOption #CURRENTSECTION# FontColor "#*DropdownFontColor1*#,#*DropdownItemOpacity*#"][!UpdateMeter #CURRENTSECTION#Arrow][!UpdateMeter #CURRENTSECTION#Icon][!UpdateMeter #CURRENTSECTION#][!ShowMeter HighlightSelected][!CommandMeasure MeasureActionTimer "Stop 3"][!Delay 10][!UpdateMeasure CalcItemIsHighlighted]
MiddleMouseDownAction=[!CommandMeasure MeasureActionTimer "Stop 3"][!SetClip "[\x0060][#SettingsDirectoryCopy[#SettingsMenuBlock]] >> [#SettingsMenu[#SettingsMenuBlock].[#SettingsMenuNumber].[#CurrentFolder]][\x0060]"][!WriteKeyValue Variables NotificationText "#NotificationAdded#" "#SKINSPATH#Droptop\Other\NotificationPopup\NotificationPopup.ini"][!DeactivateConfig "Droptop\Other\NotificationPopup"][!ActivateConfig "Droptop\Other\NotificationPopup" "NotificationPopup.ini"][!Move ([#CURRENTCONFIGX]+[#CURRENTCONFIGWIDTH]) ([#CURRENTCONFIGY]+[#CURRENTSECTION#:Y]-[#CURRENTSECTION#:H]) "Droptop\Other\NotificationPopup"]
DynamicVariables=1
ClipString=1
Group=Items
Container=AnimationContainer

[DisabledStyle]
FontColor=#DropdownFontColor1#,(#DropdownItemOpacity#/3)
ImageAlpha=(#DropdownItemOpacity#/3)
FillColor=Fill Color #DropdownFontColor1#,((#DropdownItemOpacity#/3)*#ContentFade#)
StrokeColor=Stroke Color #DropdownFontColor1#,((#DropdownItemOpacity#/3)*#ContentFade#)
LeftMouseDownAction=[]
MouseOverAction=[]
MouseLeaveAction=[]

;-----------

[IconStyle]
ImageName=[#SettingsMenu[#SettingsMenuBlock].[#SettingsMenuNumber].[##CURRENTSECTION#].Icon]
ImageTint=#DropdownFontColor1#,#DropdownItemOpacity#
ImageAlpha=[#SettingsMenu[#SettingsMenuBlock].[#SettingsMenuNumber].[##CURRENTSECTION#].IconAlpha]
MaskImagePath=#@#Icons\Fixed\#IconSize#\ToggleMask\#ToggleStyle#\[#SettingsMenu[#SettingsMenuBlock].[#SettingsMenuNumber].[##CURRENTSECTION#].ToggleDirection]
MaskImageName=[#SettingsMenu[#SettingsMenuBlock].[#SettingsMenuNumber].[##CURRENTSECTION#].ToggleKey].png
X=#DropdownIconXoffset#
Y=R
W=#IconW#
H=#IconH#
ImageFlip=[#SettingsMenu[#SettingsMenuBlock].[#SettingsMenuNumber].[##CURRENTSECTION#].IconFlip]
Padding=#DropdownIconPadding#,#DropdownIconPadding#,#DropdownIconPadding#,(#DropdownIconPadding#+(#DropdownIconPadding#%1))
Greyscale=#DropdownIconGreyscale#
Hidden=1
DynamicVariables=1
Group=Items | ItemIcon

; Layout only. The image options are in IconStyle, applied to slots 1 to ItemCount: unused slots have no variables.
[IconSlotStyle]
X=#DropdownIconXoffset#
Y=R
W=#IconW#
H=#IconH#
Padding=#DropdownIconPadding#,#DropdownIconPadding#,#DropdownIconPadding#,(#DropdownIconPadding#+(#DropdownIconPadding#%1))
Hidden=1
DynamicVariables=1
Group=Items | ItemIcon

@IncludeArrowStyle=#@#Meters\ArrowStyle\ArrowStyle#DropdownArrowStyle#.ini

[BackgroundStyle]
LeftMouseDownAction=[]
DynamicVariables=1

;----------------------------------------------------
; Background Meters
;----------------------------------------------------

[AnimationContainer]
Meter=Shape
MeterStyle=BackgroundStyle
Shape=Rectangle #DropdownMenuCutout#,#DropdownMenuCutout#,((#DropdownMenuWidth#+2-(#DropdownMenuCutout#*2))*#ActionTimer.StartAnimation#),(#DropdownItemHeight#*#NumberOfItems#+((#DropdownIconYOffset#+#DropdownItemYOffset#)*2)+(((#DividerSpace#*2)+#DividerHeight#)*#NumberOfDividers#)-(#DividerHeight#*#NumberOfDividers#)-(#DropdownMenuCutout#*2)),#DropdownBGCorner# | Fill Color 255,255,255,(255*#ActionTimer.StartAnimation#) | StrokeWidth #DropdownStrokeWidth# | Stroke Color 255,255,255,(255*#ActionTimer.StartAnimation#)
Shape2=Rectangle #DropdownMenuCutout#,#DropdownMenuCutout#,1,((#DropdownItemHeight#*#NumberOfItems#+((#DropdownIconYOffset#+#DropdownItemYOffset#)*2)+(((#DividerSpace#*2)+#DividerHeight#)*#NumberOfDividers#)-(#DividerHeight#*#NumberOfDividers#)-(#DropdownMenuCutout#*2))+#DropdownStrokeWidth#),0 | StrokeWidth 0 | Fill Color 0,0,0,0
Group=Animation.SU

[Background]
Meter=Shape
MeterStyle=BackgroundStyle
Shape=Rectangle #DropdownMenuCutout#,#DropdownMenuCutout#,(#DropdownMenuWidth#+2-(#DropdownMenuCutout#*2)),(#DropdownItemHeight#*#NumberOfItems#+((#DropdownIconYOffset#+#DropdownItemYOffset#)*2)+(((#DividerSpace#*2)+#DividerHeight#)*#NumberOfDividers#)-(#DividerHeight#*#NumberOfDividers#)-(#DropdownMenuCutout#*2)),#DropdownBGCorner# | Fill Color #DropdownBGColor1#,(#ForceOpaque#=1?255:(#DropdownMenuOpacity1#<1?1:((#DropdownMenuOpacity1#*(#DropdownMenuBlur#=1?[#MicaEnabled[#UseMicaBlur][#Win10Apps]]:1))+1))) | StrokeWidth #DropdownStrokeWidth# | Stroke Color #DropdownStrokeColor#,#DropdownStrokeOpacity#
Shape2=Rectangle #DropdownMenuCutout#,#DropdownMenuCutout#,1,((#DropdownItemHeight#*#NumberOfItems#+((#DropdownIconYOffset#+#DropdownItemYOffset#)*2)+(((#DividerSpace#*2)+#DividerHeight#)*#NumberOfDividers#)-(#DividerHeight#*#NumberOfDividers#)-(#DropdownMenuCutout#*2))+#DropdownStrokeWidth#),0 | StrokeWidth 0 | Fill Color 0,0,0,0
Container=AnimationContainer

[Background2]
[Background3]

;----------------------------------------------------
; Item highlight

[CurrentThemeShape]

[HighlightBackground]
Meter=Shape
Shape=Rectangle (#DropdownMenuCutout#+#DropdownHLOffsetX#),0,(#DropdownMenuWidth#-(#DropdownMenuCutout#*2)+((#DropdownMenuWidth#-(#DropdownMenuCutout#*2))%1)-(#DropdownHLOffsetX#*2)),#DropdownItemHeight#,#DropdownHighlightCorner# | Fill LinearGradient HLColorGradient | StrokeWidth #DropdownHLStrokeWidth# | Stroke Color 0,0,0,(#DropdownHLStrokeOpacity#*#ActionTimer.HLFadeInB#)
Shape2=Rectangle (#DropdownMenuCutout#+#DropdownHLOffsetX#),0,(#DropdownMenuWidth#-(#DropdownMenuCutout#*2)+((#DropdownMenuWidth#-(#DropdownMenuCutout#*2))%1)-(#DropdownHLOffsetX#*2)),#DropdownItemHeight#,#DropdownHighlightCorner# | Fill Color #DropdownFontColor1#,((25*#ReverseDarkLight#)*#ActionTimer.HLFadeInB#) | StrokeWidth 0
Shape3=Rectangle (#DropdownMenuCutout#+#DropdownHLOffsetX#),0,(#DropdownMenuWidth#-(#DropdownMenuCutout#*2)+((#DropdownMenuWidth#-(#DropdownMenuCutout#*2))%1)-(#DropdownHLOffsetX#*2)),#DropdownItemHeight#,#DropdownHighlightCorner# | Fill LinearGradient HLShadowGradient | StrokeWidth 0
Shape4=Rectangle (#DropdownMenuCutout#+#DropdownHLOffsetX#),0,(#DropdownMenuWidth#-(#DropdownMenuCutout#*2)+((#DropdownMenuWidth#-(#DropdownMenuCutout#*2))%1)-(#DropdownHLOffsetX#*2)),#DropdownItemHeight#,#DropdownHighlightCorner# | Fill Color 255,255,255,((55*#DropdownHLSolidColor#)*#ActionTimer.HLFadeInB#) | StrokeWidth 0 | Stroke Color 0,0,0,(#DropdownHLStrokeOpacity#*#ActionTimer.HLFadeInB#)
HLColorGradient=0 | #DropdownItemHL#,((#DropdownHLOpacity#/#HighlightShapeOpacityDivisor1B#)*#ActionTimer.HLFadeInB#) ; 1.0 | #DropdownItemHL2#,((#DropdownHLOpacity#/#HighlightShapeOpacityDivisor1B#)*#ActionTimer.HLFadeInB#) ; 0.0
HLShadowGradient=90 | 255,255,255,((35*#DropdownHLShadow#)*#ActionTimer.HLFadeInB#) ; 1.0 | 0,0,0,((35*#DropdownHLShadow#)*#ActionTimer.HLFadeInB#) ; 0.0
HLColorGradientHome=0 | #DropdownItemHL#,((#DropdownHLOpacity#/#HighlightShapeOpacityDivisor1B#)*#ActionTimer.HLFadeInB#) ; 1.0 | #DropdownItemHL2#,0 ; 0.0
X=1
Y=([#CurrentSubFolder#:Y]-(([#CurrentSubFolder#:Y]-[#CURRENTSECTION#:Y])*(1-#ActionTimer.HLFadeIn#)))
Group=Highlight | HL | Animation.HL
DynamicVariables=1
Hidden=1
Container=AnimationContainer

[HighlightSelected]
Meter=Shape
Shape=Rectangle [#HLSelectedShape[#HLSelectedShapeNum]]
Shape2=Rectangle (#DropdownMenuCutout#+#DropdownHLOffsetX#),0,([#DropdownMenuWidth]-(#DropdownMenuCutout#*2)+(([#DropdownMenuWidth]+[#SysAppMenuWOffset]-(#DropdownMenuCutout#*2))%1)-(#DropdownHLOffsetX#*2)),#DropdownItemHeight#,[#DropdownHighlightCorner] | Fill LinearGradient HLColorGradient | StrokeWidth #DropdownHLStrokeWidth# | Stroke Color 0,0,0,#DropdownHLStrokeOpacity#
Shape3=Rectangle (#DropdownMenuCutout#+#DropdownHLOffsetX#),0,(#DropdownMenuWidth#-(#DropdownMenuCutout#*2)+((#DropdownMenuWidth#-(#DropdownMenuCutout#*2))%1)-(#DropdownHLOffsetX#*2)),#DropdownItemHeight#,#DropdownHighlightCorner# | Fill LinearGradient HLShadowGradient | StrokeWidth 0
Shape4=Rectangle (#DropdownMenuCutout#+#DropdownHLOffsetX#),0,([#DropdownMenuWidth]-(#DropdownMenuCutout#*2)+(([#DropdownMenuWidth]+[#SysAppMenuWOffset]-(#DropdownMenuCutout#*2))%1)-(#DropdownHLOffsetX#*2)),#DropdownItemHeight#,[#DropdownHighlightCorner] | Fill Color 255,255,255,(55*#DropdownHLSolidColor#) | StrokeWidth 0 | Stroke Color 0,0,0,#DropdownHLStrokeOpacity#
ShapeOption=[#HLSelectedOption[#HLSelectedShapeNum]]
HLColorGradient=0 | #DropdownItemHL#,(#DropdownHLOpacity#/#HighlightShapeOpacityDivisor2B#) ; 1.0 | #DropdownItemHL2#,(#DropdownHLOpacity#/(#HighlightShapeOpacityDivisor2B#/1.5)) ; 0.0
HLShadowGradient=90 | 255,255,255,(35*#DropdownHLShadow#) ; 1.0 | 0,0,0,(35*#DropdownHLShadow#) ; 0.0
X=1
Y=#HighlightSelectedY#
Group=HighlightSelected
DynamicVariables=1
Hidden=1
Container=AnimationContainer

[1Shape]
[2Shape]
[3Shape]
[4Shape]
[5Shape]
[6Shape]
[7Shape]
[8Shape]
[9Shape]
[10Shape]
[11Shape]
[12Shape]
[13Shape]
[14Shape]
[15Shape]
[16Shape]
[17Shape]
[18Shape]
[19Shape]
[20Shape]
[21Shape]
[22Shape]
[23Shape]

[IconCircle]

[InputBox1]
[InputBox2]
[InputBox3]
[InputBox10]

;----------------------------------------------------

[Divider0]

[Divider1]
Meter=Shape
Shape=#DividerShape#
Group=D1 | D2 | D3 | D4 | D5
Hidden=1
Container=AnimationContainer
DynamicVariables=1

[Divider2]
Meter=Shape
Shape=#DividerShape#
Group=D2 | D3 | D4 | D5
Hidden=1
Container=AnimationContainer
DynamicVariables=1

[Divider3]
Meter=Shape
Shape=#DividerShape#
Group=D3 | D4 | D5
Hidden=1
Container=AnimationContainer
DynamicVariables=1

[Divider4]
Meter=Shape
Shape=#DividerShape#
Group=D4 | D5
Hidden=1
Container=AnimationContainer
DynamicVariables=1

[Divider5]
Meter=Shape
Shape=#DividerShape#
Group=D5
Hidden=1
Container=AnimationContainer
DynamicVariables=1

;----------------------------------------------------
; Item Names
;----------------------------------------------------

[0]
Meter=String

[1]
Meter=String
MeterStyle=InfoStyle
Y=((#DropdownIconYOffset#+(#DropdownItemHeight#/2))-((#DropdownIconYOffset#+(#DropdownItemHeight#/2))%1)+#DropdownItemYOffset#)
Hidden=1
Group=1 | 2 | 3 | 4 | 5 | 6 | 7 | 8 | 9 | 10 | 11 | 12 | 13 | 14 | 15 | 16 | 17 | 18 | 19 | 20 | 21 | 22 | 23 | 24 | 25 | 26 | 27 | Items | Animation

[2]
Meter=String
MeterStyle=InfoStyle
Hidden=1
Group=2 | 3 | 4 | 5 | 6 | 7 | 8 | 9 | 10 | 11 | 12 | 13 | 14 | 15 | 16 | 17 | 18 | 19 | 20 | 21 | 22 | 23 | 24 | 25 | 26 | 27 | Items | Animation

[3]
Meter=String
MeterStyle=InfoStyle
Hidden=1
Group=3 | 4 | 5 | 6 | 7 | 8 | 9 | 10 | 11 | 12 | 13 | 14 | 15 | 16 | 17 | 18 | 19 | 20 | 21 | 22 | 23 | 24 | 25 | 26 | 27 | Items | Animation

[4]
Meter=String
MeterStyle=InfoStyle
Hidden=1
Group=4 | 5 | 6 | 7 | 8 | 9 | 10 | 11 | 12 | 13 | 14 | 15 | 16 | 17 | 18 | 19 | 20 | 21 | 22 | 23 | 24 | 25 | 26 | 27 | Items | SupporterThemes | Animation

[5]
Meter=String
MeterStyle=InfoStyle
Hidden=1
Group=5 | 6 | 7 | 8 | 9 | 10 | 11 | 12 | 13 | 14 | 15 | 16 | 17 | 18 | 19 | 20 | 21 | 22 | 23 | 24 | 25 | 26 | 27 | Items | SupporterThemes | Animation

[6]
Meter=String
MeterStyle=InfoStyle
Hidden=1
Group=6 | 7 | 8 | 9 | 10 | 11 | 12 | 13 | 14 | 15 | 16 | 17 | 18 | 19 | 20 | 21 | 22 | 23 | 24 | 25 | 26 | 27 | Items | SupporterThemes | Animation

[7]
Meter=String
MeterStyle=InfoStyle
Hidden=1
Group=7 | 8 | 9 | 10 | 11 | 12 | 13 | 14 | 15 | 16 | 17 | 18 | 19 | 20 | 21 | 22 | 23 | 24 | 25 | 26 | 27 | Items | SupporterThemes | SupporterFolders | Animation

[8]
Meter=String
MeterStyle=InfoStyle
Hidden=1
Group=8 | 9 | 10 | 11 | 12 | 13 | 14 | 15 | 16 | 17 | 18 | 19 | 20 | 21 | 22 | 23 | 24 | 25 | 26 | 27 | Items | SupporterThemes | SupporterFolders | Animation

[9]
Meter=String
MeterStyle=InfoStyle
Hidden=1
Group=9 | 10 | 11 | 12 | 13 | 14 | 15 | 16 | 17 | 18 | 19 | 20 | 21 | 22 | 23 | 24 | 25 | 26 | 27 | Items | SupporterThemes | SupporterFolders | Animation

[10]
Meter=String
MeterStyle=InfoStyle
Hidden=1
Group=10 | 11 | 12 | 13 | 14 | 15 | 16 | 17 | 18 | 19 | 20 | 21 | 22 | 23 | 24 | 25 | 26 | 27 | Items | SupporterThemes | SupporterFolders | Animation

[11]
Meter=String
MeterStyle=InfoStyle
Hidden=1
Group=11 | 12 | 13 | 14 | 15 | 16 | 17 | 18 | 19 | 20 | 21 | 22 | 23 | 24 | 25 | 26 | 27 | Items | SupporterThemes | SupporterFolders | Animation

[12]
Meter=String
MeterStyle=InfoStyle
Hidden=1
Group=12 | 13 | 14 | 15 | 16 | 17 | 18 | 19 | 20 | 21 | 22 | 23 | 24 | 25 | 26 | 27 | Items | SupporterThemes | SupporterFolders | Animation

[13]
Meter=String
MeterStyle=InfoStyle
Hidden=1
Group=13 | 14 | 15 | 16 | 17 | 18 | 19 | 20 | 21 | 22 | 23 | 24 | 25 | 26 | 27 | Items | SupporterThemes | Animation

[14]
Meter=String
MeterStyle=InfoStyle
Hidden=1
Group=14 | 15 | 16 | 17 | 18 | 19 | 20 | 21 | 22 | 23 | 24 | 25 | 26 | 27 | Items | SupporterThemes | Animation

[15]
Meter=String
MeterStyle=InfoStyle
Hidden=1
Group=15 | 16 | 17 | 18 | 19 | 20 | 21 | 22 | 23 | 24 | 25 | 26 | 27 | Items | SupporterThemes | Animation

[16]
Meter=String
MeterStyle=InfoStyle
Hidden=1
Group=16 | 17 | 18 | 19 | 20 | 21 | 22 | 23 | 24 | 25 | 26 | 27 | Items | SupporterThemes | Animation

[17]
Meter=String
MeterStyle=InfoStyle
Hidden=1
Group=17 | 18 | 19 | 20 | 21 | 22 | 23 | 24 | 25 | 26 | 27 | Items | SupporterThemes | Animation

[18]
Meter=String
MeterStyle=InfoStyle
Hidden=1
Group=18 | 19 | 20 | 21 | 22 | 23 | 24 | 25 | 26 | 27 | Items | SupporterThemes | Animation

[19]
Meter=String
MeterStyle=InfoStyle
Hidden=1
Group=19 | 20 | 21 | 22 | 23 | 24 | 25 | 26 | 27 | Items | SupporterThemes | Animation

[20]
Meter=String
MeterStyle=InfoStyle
Hidden=1
Group=20 | 21 | 22 | 23 | 24 | 25 | 26 | 27 | Items | SupporterThemes | Animation

[21]
Meter=String
MeterStyle=InfoStyle
Hidden=1
Group=21 | 22 | 23 | 24 | 25 | 26 | 27 | Items | SupporterThemes | Animation

[22]
Meter=String
MeterStyle=InfoStyle
Hidden=1
Group=22 | 23 | 24 | 25 | 26 | 27 | Items | SupporterThemes | Animation

[23]
Meter=String
MeterStyle=InfoStyle
Hidden=1
Group=23 | 24 | 25 | 26 | 27 | Items | Animation

[24]
Meter=String
MeterStyle=InfoStyle
Hidden=1
Group=24 | 25 | 26 | 27 | Items | Animation

[25]
Meter=String
MeterStyle=InfoStyle
Hidden=1
Group=25 | 26 | 27 | Items | Animation

[26]
Meter=String
MeterStyle=InfoStyle
Hidden=1
Group=26 | 27 | Items | Animation

[27]
Meter=String
MeterStyle=InfoStyle
Hidden=1
Group=27 | Items | Animation

;----------------------------------------------------

[Slider1]
Meter=Shape

[Slider2]
Meter=Shape

[Slider3]
Meter=Shape

[Slider4]
Meter=Shape

[Slider5]
Meter=Shape

[Slider6]
Meter=Shape

[Slider7]
Meter=Shape

[Slider8]
Meter=Shape

[Slider9]
Meter=Shape

[Slider10]
Meter=Shape

[Slider11]
Meter=Shape

[Slider12]
Meter=Shape

[Slider13]
Meter=Shape

[Slider14]
Meter=Shape

[Slider15]
Meter=Shape

[Slider16]
Meter=Shape

[Slider17]
Meter=Shape

[Slider18]
Meter=Shape

[Slider19]
Meter=Shape

[Slider20]
Meter=Shape

[Slider21]
Meter=Shape

[Slider22]
Meter=Shape

[Slider23]
Meter=Shape

[Slider24]
Meter=Shape

[Slider25]
Meter=Shape

[Slider26]
Meter=Shape

[Slider27]
Meter=Shape

[SliderText1]
Meter=String

[SliderText2]
Meter=String

[SliderText3]
Meter=String

[SliderText4]
Meter=String

[SliderText5]
Meter=String

[SliderText6]
Meter=String

[SliderText7]
Meter=String

[SliderText8]
Meter=String

[SliderText9]
Meter=String

[SliderText10]
Meter=String

[SliderText11]
Meter=String

[SliderText12]
Meter=String

[SliderText13]
Meter=String

[SliderText14]
Meter=String

[SliderText15]
Meter=String

[SliderText16]
Meter=String

[SliderText17]
Meter=String

[SliderText18]
Meter=String

[SliderText19]
Meter=String

[SliderText20]
Meter=String

[SliderText21]
Meter=String

[SliderText22]
Meter=String

[SliderText23]
Meter=String

[SliderText24]
Meter=String

[SliderText25]
Meter=String

[SliderText26]
Meter=String

[SliderText27]
Meter=String

;----------------------------------------------------
; Icons
;----------------------------------------------------

[0Icon]

[1Icon]
Meter=Image
MeterStyle=IconSlotStyle
X=#DropdownIconXoffset#
Y=(#DropdownIconYOffset#+#DropdownItemYOffset#+1)
Group=1 | 2 | 3 | 4 | 5 | 6 | 7 | 8 | 9 | 10 | 11 | 12 | 13 | 14 | 15 | 16 | 17 | 18 | 19 | 20 | 21 | 22 | 23 | 24 | 25 | 26 | 27 | ItemIcon

[2Icon]
Meter=Image
MeterStyle=IconSlotStyle
Group=2 | 3 | 4 | 5 | 6 | 7 | 8 | 9 | 10 | 11 | 12 | 13 | 14 | 15 | 16 | 17 | 18 | 19 | 20 | 21 | 22 | 23 | 24 | 25 | 26 | 27 | ItemIcon

[3Icon]
Meter=Image
MeterStyle=IconSlotStyle
Group=3 | 4 | 5 | 6 | 7 | 8 | 9 | 10 | 11 | 12 | 13 | 14 | 15 | 16 | 17 | 18 | 19 | 20 | 21 | 22 | 23 | 24 | 25 | 26 | 27 | ItemIcon

[4Icon]
Meter=Image
MeterStyle=IconSlotStyle
Group=4 | 5 | 6 | 7 | 8 | 9 | 10 | 11 | 12 | 13 | 14 | 15 | 16 | 17 | 18 | 19 | 20 | 21 | 22 | 23 | 24 | 25 | 26 | 27 | ItemIcon

[5Icon]
Meter=Image
MeterStyle=IconSlotStyle
Group=5 | 6 | 7 | 8 | 9 | 10 | 11 | 12 | 13 | 14 | 15 | 16 | 17 | 18 | 19 | 20 | 21 | 22 | 23 | 24 | 25 | 26 | 27 | ItemIcon | SupporterThemes

[6Icon]
Meter=Image
MeterStyle=IconSlotStyle
Group=6 | 7 | 8 | 9 | 10 | 11 | 12 | 13 | 14 | 15 | 16 | 17 | 18 | 19 | 20 | 21 | 22 | 23 | 24 | 25 | 26 | 27 | ItemIcon | SupporterThemes

[7Icon]
Meter=Image
MeterStyle=IconSlotStyle
Group=7 | 8 | 9 | 10 | 11 | 12 | 13 | 14 | 15 | 16 | 17 | 18 | 19 | 20 | 21 | 22 | 23 | 24 | 25 | 26 | 27 | ItemIcon | SupporterThemes | SupporterFolders

[8Icon]
Meter=Image
MeterStyle=IconSlotStyle
Group=8 | 9 | 10 | 11 | 12 | 13 | 14 | 15 | 16 | 17 | 18 | 19 | 20 | 21 | 22 | 23 | 24 | 25 | 26 | 27 | ItemIcon | SupporterThemes | SupporterFolders

[9Icon]
Meter=Image
MeterStyle=IconSlotStyle
Group=9 | 10 | 11 | 12 | 13 | 14 | 15 | 16 | 17 | 18 | 19 | 20 | 21 | 22 | 23 | 24 | 25 | 26 | 27 | ItemIcon | SupporterThemes | SupporterFolders

[10Icon]
Meter=Image
MeterStyle=IconSlotStyle
Group=10 | 11 | 12 | 13 | 14 | 15 | 16 | 17 | 18 | 19 | 20 | 21 | 22 | 23 | 24 | 25 | 26 | 27 | ItemIcon | SupporterThemes | SupporterFolders

[11Icon]
Meter=Image
MeterStyle=IconSlotStyle
Group=11 | 12 | 13 | 14 | 15 | 16 | 17 | 18 | 19 | 20 | 21 | 22 | 23 | 24 | 25 | 26 | 27 | ItemIcon | SupporterThemes | SupporterFolders

[12Icon]
Meter=Image
MeterStyle=IconSlotStyle
Group=12 | 13 | 14 | 15 | 16 | 17 | 18 | 19 | 20 | 21 | 22 | 23 | 24 | 25 | 26 | 27 | ItemIcon | SupporterThemes | SupporterFolders

[13Icon]
Meter=Image
MeterStyle=IconSlotStyle
Group=13 | 14 | 15 | 16 | 17 | 18 | 19 | 20 | 21 | 22 | 23 | 24 | 25 | 26 | 27 | ItemIcon | SupporterThemes

[14Icon]
Meter=Image
MeterStyle=IconSlotStyle
Group=14 | 15 | 16 | 17 | 18 | 19 | 20 | 21 | 22 | 23 | 24 | 25 | 26 | 27 | ItemIcon | SupporterThemes

[15Icon]
Meter=Image
MeterStyle=IconSlotStyle
Group=15 | 16 | 17 | 18 | 19 | 20 | 21 | 22 | 23 | 24 | 25 | 26 | 27 | ItemIcon | SupporterThemes

[16Icon]
Meter=Image
MeterStyle=IconSlotStyle
Group=16 | 17 | 18 | 19 | 20 | 21 | 22 | 23 | 24 | 25 | 26 | 27 | ItemIcon | SupporterThemes

[17Icon]
Meter=Image
MeterStyle=IconSlotStyle
Group=17 | 18 | 19 | 20 | 21 | 22 | 23 | 24 | 25 | 26 | 27 | ItemIcon | SupporterThemes

[18Icon]
Meter=Image
MeterStyle=IconSlotStyle
Group=18 | 19 | 20 | 21 | 22 | 23 | 24 | 25 | 26 | 27 | ItemIcon | SupporterThemes

[19Icon]
Meter=Image
MeterStyle=IconSlotStyle
Group=19 | 20 | 21 | 22 | 23 | 24 | 25 | 26 | 27 | ItemIcon | SupporterThemes

[20Icon]
Meter=Image
MeterStyle=IconSlotStyle
Group=20 | 21 | 22 | 23 | 24 | 25 | 26 | 27 | ItemIcon | SupporterThemes

[21Icon]
Meter=Image
MeterStyle=IconSlotStyle
Group=21 | 22 | 23 | 24 | 25 | 26 | 27 | ItemIcon | SupporterThemes

[22Icon]
Meter=Image
MeterStyle=IconSlotStyle
Group=22 | 23 | 24 | 25 | 26 | 27 | ItemIcon | SupporterThemes

[23Icon]
Meter=Image
MeterStyle=IconSlotStyle
Group=23 | 24 | 25 | 26 | 27 | ItemIcon

[24Icon]
Meter=Image
MeterStyle=IconSlotStyle
Group=24 | 25 | 26 | 27 | ItemIcon

[25Icon]
Meter=Image
MeterStyle=IconSlotStyle
Group=25 | 26 | 27 | ItemIcon

[26Icon]
Meter=Image
MeterStyle=IconSlotStyle
Group=26 | 27 | ItemIcon

[27Icon]
Meter=Image
MeterStyle=IconSlotStyle
Group=27 | ItemIcon

[1IconB]
Meter=Image
[2IconB]
Meter=Image
[3IconB]
Meter=Image
[4IconB]
Meter=Image
[5IconB]
Meter=Image
[6IconB]
Meter=Image
[7IconB]
Meter=Image
[8IconB]
Meter=Image
[9IconB]
Meter=Image
[10IconB]

;----------------------------------------------------
; Folders
;----------------------------------------------------

[FolderBlock]
Meter=Image
X=1
Y=[1:Y]
W=#DropdownMenuWidth#
H=(#DropdownItemHeight#*[#SettingsMenu[#SettingsMenuBlock].[#SettingsMenuNumber]FolderCount])
LeftMouseDownAction=#ResetActiveFolders#[!SetVariable ActionTimer.ActionNum 1][!EnableMeasure MeasureActionTimer.Actions][!UpdateMeasure MeasureActionTimer.Actions]
MouseOverAction=[!SetVariable ItemIsFolder 1][!SetVariable FolderMode 1]
MouseLeaveAction=[!SetVariable ItemIsFolder 0][!SetVariable FolderMode 0]
DynamicVariables=1
Group=Items
Container=AnimationContainer

[FolderBlockB]
Container=AnimationContainer
[FolderBlockC]
Container=AnimationContainer

;----------------------------------------------------
; Arrows
;----------------------------------------------------

[1Arrow]
Meter=Shape
MeterStyle=ArrowStyle
Hidden=1
Y=[1Icon:Y]
Group=F1 | F2 | F3 | F4 | F5 | F6 | F7 | F8 | F9 | F10 | F11 | F12 | F13 | F14 | F15 | F16 | F17 | F18 | F19 | F20 | F21 | F22 | F23 | F24 | F25 | F26 | F27

[2Arrow]
Meter=Shape
MeterStyle=ArrowStyle
Hidden=1
Group=F2 | F3 | F4 | F5 | F6 | F7 | F8 | F9 | F10 | F11 | F12 | F13 | F14 | F15 | F16 | F17 | F18 | F19 | F20 | F21 | F22 | F23 | F24 | F25 | F26 | F27

[3Arrow]
Meter=Shape
MeterStyle=ArrowStyle
Hidden=1
Group=F3 | F4 | F5 | F6 | F7 | F8 | F9 | F10 | F11 | F12 | F13 | F14 | F15 | F16 | F17 | F18 | F19 | F20 | F21 | F22 | F23 | F24 | F25 | F26 | F27

[4Arrow]
Meter=Shape
MeterStyle=ArrowStyle
Hidden=1
Group=F4 | F5 | F6 | F7 | F8 | F9 | F10 | F11 | F12 | F13 | F14 | F15 | F16 | F17 | F18 | F19 | F20 | F21 | F22 | F23 | F24 | F25 | F26 | F27

[5Arrow]
Meter=Shape
MeterStyle=ArrowStyle
Hidden=1
Group=F5 | F6 | F7 | F8 | F9 | F10 | F11 | F12 | F13 | F14 | F15 | F16 | F17 | F18 | F19 | F20 | F21 | F22 | F23 | F24 | F25 | F26 | F27 | SupporterThemes

[6Arrow]
Meter=Shape
MeterStyle=ArrowStyle
Hidden=1
Group=F6 | F7 | F8 | F9 | F10 | F11 | F12 | F13 | F14 | F15 | F16 | F17 | F18 | F19 | F20 | F21 | F22 | F23 | F24 | F25 | F26 | F27 | SupporterThemes

[7Arrow]
Meter=Shape
MeterStyle=ArrowStyle
Hidden=1
Group=F7 | F8 | F9 | F10 | F11 | F12 | F13 | F14 | F15 | F16 | F17 | F18 | F19 | F20 | F21 | F22 | F23 | F24 | F25 | F26 | F27 | SupporterThemes | SupporterFolders

[8Arrow]
Meter=Shape
MeterStyle=ArrowStyle
Hidden=1
Group=F8 | F9 | F10 | F11 | F12 | F13 | F14 | F15 | F16 | F17 | F18 | F19 | F20 | F21 | F22 | F23 | F24 | F25 | F26 | F27 | SupporterThemes | SupporterFolders

[9Arrow]
Meter=Shape
MeterStyle=ArrowStyle
Hidden=1
Group=F9 | F10 | F11 | F12 | F13 | F14 | F15 | F16 | F17 | F18 | F19 | F20 | F21 | F22 | F23 | F24 | F25 | F26 | F27 | SupporterThemes | SupporterFolders

[10Arrow]
Meter=Shape
MeterStyle=ArrowStyle
Hidden=1
Group=F10 | F11 | F12 | F13 | F14 | F15 | F16 | F17 | F18 | F19 | F20 | F21 | F22 | F23 | F24 | F25 | F26 | F27 | SupporterThemes | SupporterFolders

[11Arrow]
Meter=Shape
MeterStyle=ArrowStyle
Hidden=1
Group=F11 | F12 | F13 | F14 | F15 | F16 | F17 | F18 | F19 | F20 | F21 | F22 | F23 | F24 | F25 | F26 | F27 | SupporterThemes | SupporterFolders

[12Arrow]
Meter=Shape
MeterStyle=ArrowStyle
Hidden=1
Group=F12 | F13 | F14 | F15 | F16 | F17 | F18 | F19 | F20 | F21 | F22 | F23 | F24 | F25 | F26 | F27 | SupporterThemes | SupporterFolders

[13Arrow]
Meter=Shape
MeterStyle=ArrowStyle
Hidden=1
Group=F13 | F14 | F15 | F16 | F17 | F18 | F19 | F20 | F21 | F22 | F23 | F24 | F25 | F26 | F27 | SupporterThemes

[14Arrow]
Meter=Shape
MeterStyle=ArrowStyle
Hidden=1
Group=F14 | F15 | F16 | F17 | F18 | F19 | F20 | F21 | F22 | F23 | F24 | F25 | F26 | F27 | SupporterThemes

[15Arrow]
Meter=Shape
MeterStyle=ArrowStyle
Hidden=1
Group=F15 | F16 | F17 | F18 | F19 | F20 | F21 | F22 | F23 | F24 | F25 | F26 | F27 | SupporterThemes

[16Arrow]
Meter=Shape
MeterStyle=ArrowStyle
Hidden=1
Group=F16 | F17 | F18 | F19 | F20 | F21 | F22 | F23 | F24 | F25 | F26 | F27 | SupporterThemes

[17Arrow]
Meter=Shape
MeterStyle=ArrowStyle
Hidden=1
Group=F17 | F18 | F19 | F20 | F21 | F22 | F23 | F24 | F25 | F26 | F27 | SupporterThemes

[18Arrow]
Meter=Shape
MeterStyle=ArrowStyle
Hidden=1
Group=F18 | F19 | F20 | F21 | F22 | F23 | F24 | F25 | F26 | F27 | SupporterThemes

[19Arrow]
Meter=Shape
MeterStyle=ArrowStyle
Hidden=1
Group=F19 | F20 | F21 | F22 | F23 | F24 | F25 | F26 | F27 | SupporterThemes

[20Arrow]
Meter=Shape
MeterStyle=ArrowStyle
Hidden=1
Group=F20 | F21 | F22 | F23 | F24 | F25 | F26 | F27 | SupporterThemes

[21Arrow]
Meter=Shape
MeterStyle=ArrowStyle
Hidden=1
Group=F21 | F22 | F23 | F24 | F25 | F26 | F27 | SupporterThemes

[22Arrow]
Meter=Shape
MeterStyle=ArrowStyle
Hidden=1
Group=F22 | F23 | F24 | F25 | F26 | F27 | SupporterThemes

[23Arrow]
Meter=Shape
MeterStyle=ArrowStyle
Hidden=1
Group=F23 | F24 | F25 | F26 | F27

[24Arrow]
Meter=Shape
MeterStyle=ArrowStyle
Hidden=1
Group=F24 | F25 | F26 | F27

[25Arrow]
Meter=Shape
MeterStyle=ArrowStyle
Hidden=1
Group=F25 | F26 | F27

[26Arrow]
Meter=Shape
MeterStyle=ArrowStyle
Hidden=1
Group=F26 | F27

[27Arrow]
Meter=Shape
MeterStyle=ArrowStyle
Hidden=1
Group=F27

;-------------------------

[LocationText]

[ScrollbarTop]

[Size]

[ScrollH]

[ScrollbarScript]

[CurrentPos]

[OpenFolder]

[OpenRefresh]

[DownArrow]

[UpArrow]

[BottomString]

[1ButtonBG]

[1Icon.1]
[1Icon.2]
[1Icon.3]
[1Icon.4]

[DownloadApps]

[DownloadAppsString]

[1ArrowIcon]
[2ArrowIcon]
[3ArrowIcon]
[4ArrowIcon]
[5ArrowIcon]
[6ArrowIcon]
[7ArrowIcon]
[8ArrowIcon]
[9ArrowIcon]
[10ArrowIcon]

[1ToggleIcon]
[2ToggleIcon]
[3ToggleIcon]
[4ToggleIcon]
[5ToggleIcon]
[6ToggleIcon]
[7ToggleIcon]
[8ToggleIcon]
[9ToggleIcon]
[10ToggleIcon]

[FunctionIcon.1]
[FunctionIcon.2]
[FunctionIcon.3]
[FunctionIcon.4]
[FunctionIcon.5]
[FunctionIcon.6]
[FunctionIcon.7]
[FunctionIcon.8]

[RowIcon1.1]
[RowIcon1.2]
[RowIcon1.3]
[RowIcon1.4]
[RowIcon1.5]
[RowIcon1.6]
[RowIcon1.7]
[RowIcon1.8]
[RowIcon1.9]

[RowIcon2.1]
[RowIcon2.2]
[RowIcon2.3]
[RowIcon2.4]
[RowIcon2.5]
[RowIcon2.6]
[RowIcon2.7]
[RowIcon2.8]
[RowIcon2.9]

[RowIcon3.1]
[RowIcon3.2]
[RowIcon3.3]
[RowIcon3.4]
[RowIcon3.5]
[RowIcon3.6]
[RowIcon3.7]
[RowIcon3.8]
[RowIcon3.9]

[RowIcon4.1]
[RowIcon4.2]
[RowIcon4.3]
[RowIcon4.4]
[RowIcon4.5]
[RowIcon4.6]
[RowIcon4.7]
[RowIcon4.8]
[RowIcon4.9]

[RowIcon5.1]
[RowIcon5.2]
[RowIcon5.3]
[RowIcon5.4]
[RowIcon5.5]
[RowIcon5.6]
[RowIcon5.7]
[RowIcon5.8]
[RowIcon5.9]

[RowIcon6.1]
[RowIcon6.2]
[RowIcon6.3]
[RowIcon6.4]
[RowIcon6.5]
[RowIcon6.6]
[RowIcon6.7]
[RowIcon6.8]
[RowIcon6.9]

[RowIcon7.1]
[RowIcon7.2]
[RowIcon7.3]
[RowIcon7.4]
[RowIcon7.5]
[RowIcon7.6]
[RowIcon7.7]
[RowIcon7.8]
[RowIcon7.9]

[RowIcon8.1]
[RowIcon8.2]
[RowIcon8.3]
[RowIcon8.4]
[RowIcon8.5]
[RowIcon8.6]
[RowIcon8.7]
[RowIcon8.8]
[RowIcon8.9]

[RowIcon9.1]
[RowIcon9.2]
[RowIcon9.3]
[RowIcon9.4]
[RowIcon9.5]
[RowIcon9.6]
[RowIcon9.7]
[RowIcon9.8]
[RowIcon9.9]

[RowIcon10.1]
[RowIcon10.2]
[RowIcon10.3]
[RowIcon10.4]
[RowIcon10.5]
[RowIcon10.6]
[RowIcon10.7]
[RowIcon10.8]
[RowIcon10.9]

[RowIcon11.1]
[RowIcon11.2]
[RowIcon11.3]
[RowIcon11.4]
[RowIcon11.5]
[RowIcon11.6]
[RowIcon11.7]
[RowIcon11.8]
[RowIcon11.9]

[RowIcon12.1]
[RowIcon12.2]
[RowIcon12.3]
[RowIcon12.4]
[RowIcon12.5]
[RowIcon12.6]
[RowIcon12.7]
[RowIcon12.8]
[RowIcon12.9]

[RowIcon13.1]
[RowIcon13.2]
[RowIcon13.3]
[RowIcon13.4]
[RowIcon13.5]
[RowIcon13.6]
[RowIcon13.7]
[RowIcon13.8]
[RowIcon13.9]

[RowIcon14.1]
[RowIcon14.2]
[RowIcon14.3]
[RowIcon14.4]
[RowIcon14.5]
[RowIcon14.6]
[RowIcon14.7]
[RowIcon14.8]
[RowIcon14.9]

[RowIcon15.1]
[RowIcon15.2]
[RowIcon15.3]
[RowIcon15.4]
[RowIcon15.5]
[RowIcon15.6]
[RowIcon15.7]
[RowIcon15.8]
[RowIcon15.9]

[LabelColor.1]
[LabelColor.2]
[LabelColor.3]
[LabelColor.4]
[LabelColor.5]
[LabelColor.6]
[LabelColor.7]
[LabelColor.8]

[Developer1]
[Developer1Icon]
[Developer2]
[Developer2Icon]
[Developer3]
[Developer3Icon]
[Developer4]
[Developer4Icon]

[Tab1.Shape]
[Tab2.Shape]
[Tab3.Shape]
[Tab4.Shape]
[Tab5.Shape]
[Tab6.Shape]
[Tab7.Shape]

[Tab1]
[Tab2]
[Tab3]
[Tab4]
[Tab5]
[Tab6]
[Tab7]

[MICaret]

[ScrollUpButton]
[ScrollDownButton]

[CustomIcon]
[DiceIcon]

[StarIcon]