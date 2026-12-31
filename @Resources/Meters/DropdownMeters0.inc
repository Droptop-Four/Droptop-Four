; Meters of a folder dropdown in the grid layout (items in rows). Included by Folder1 to Folder12 when that folder uses layout 0.
[Rainmeter]
SkinWidth=((#DropdownRowHeight#*(#NumberOfItems#<[#FolderItemsPerRow[#CurrentFolder]]?#NumberOfItems#:[#FolderItemsPerRow[#CurrentFolder]]))+(10*#DroptopSize#)+(#DropdownStrokeWidth#*2)-1)
RightMouseDownAction=[]
MouseActionCursor=Arrow
Update=-1
OnRefreshAction=[!UpdateMeasureGroup Scrollbar]

[Variables]
MenuBlur=#DropdownMenuBlur#
ScrollTracker=#MaxItem#

FolderMode=0

ContentFade=1

NA=1
NAIcon=NA

DropdownRowHeight=(#DropdownMenuWidth#/[#FolderItemsPerRow[#CurrentFolder]])

; Grid view only. Own names, so the global IconSize, IconW and IconH stay intact.
FolderIconSize=Large
GridIconW=(#DropdownRowHeight#/1.75)
GridIconH=(#DropdownRowHeight#/1.75)

W=20
U=[!UpdateMeasureGroup Animation][!UpdateMeterGroup Animation][!Redraw]
U.HL=[!UpdateMeasureGroup Animation.HL][!UpdateMeterGroup Animation.HL][!Redraw]
U.SU=[!UpdateMeasureGroup Animation.SU][!UpdateMeterGroup Animation.SU][!Redraw]

;-----------------------------------
Padding0=(#HideIcons#=1?#DropdownNoIconPadding#:#DropdownItemPadding1#),#DropdownItemPaddingY#,#DropdownArrowHighlightW#,(#DropdownItemPaddingY#*-1)
;---
Padding0B=(#HideIcons#=1?#DropdownNoIconPadding#:#DropdownItemPadding1#),#DropdownItemPaddingY#,#DropdownArrowHighlightW#,(#DropdownItemPaddingY#*-1)

HideIcons=0

;----------------------------------------------------
; Measures
;----------------------------------------------------

[ConfigNameMeasure]
Measure=String
String=#CURRENTCONFIG#

[CalcNumberOfRows]
Measure=Calc
Formula=Ceil(#NumberOfItems#/[#FolderItemsPerRow[#CurrentFolder]])
DynamicVariables=1

[EasingWindow]
Measure=Plugin
Plugin=EasingWindow
EndY=(#TopHeight#/2)
Easing=[#AnimationStyle[#DropdownAnimationNum]]
RelativePosition=1
MouseAction=0
OnReverseBeginAction=[#HideFade[#ChargingStatus]][!HideMeterGroup Highlight]
DynamicVariables=1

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
UpdateDivider=-1

[MeasureActionTimer]
Measure=Plugin
Plugin=ActionTimer
ActionList1=FolderMouseOver0
FolderMouseOver0=
ActionList2=ActionTimer.HLFadeIn.Start|Repeat ActionTimer.HLFadeIn,#W#,4|ActionTimer.HLFadeInB.Start|Repeat ActionTimer.HLFadeInB,#W#,8|ActionTimer.HLFadeIn.End#ItemIsFolder#
ActionTimer.HLFadeIn.Start=[!ShowMeterGroup Highlight][!SetVariable ActionTimer.HLFadeIn 0.25][!SetVariable ActionTimer.HLFadeInB 0.2]#U.HL#
ActionTimer.HLFadeIn=[!SetVariable ActionTimer.HLFadeIn "(Clamp(#ActionTimer.HLFadeIn#+0.25,0,1))"]#U.HL#
ActionTimer.HLFadeInB.Start=[!UpdateMeter #CurrentSubFolder#Icon][!UpdateMeterGroup ItemGroup#CurrentSubFolder#]
ActionTimer.HLFadeInB=[!SetVariable ActionTimer.HLFadeInB "(Clamp(#ActionTimer.HLFadeInB#+0.1,0,1))"]#U.HL#
ActionTimer.HLFadeIn.End0=[!SetVariable ActionTimer.HLFadeIn 1]#U.HL#
ActionTimer.HLFadeIn.End1=[!HideMeter HighlightSelected][!SetVariable ActionTimer.HLFadeIn 1]#U.HL#[!SetVariable ActionTimer.ActionNum 1][!EnableMeasure MeasureActionTimer.Actions][!UpdateMeasure MeasureActionTimer.Actions]
Group=Animation | Animation.HL
DynamicVariables=1
IgnoreWarnings=1
Disabled=1

[MeasureActionTimer.Actions]
Measure=Calc
IfCondition=(#ActionTimer.ActionNum#=1)
IfTrueAction=[!SetVariable CurrentSubFolder 1 "Droptop\Other\Folders\Folder01"][!EnableMouseAction * "MouseOverAction" "Droptop\Other\Folders\Folder01"][!CommandMeasure Focus "#CURRENTCONFIG#" "Droptop\Other\BackgroundProcesses"][!HideGroup Folder0][!SetVariable ActionTimer.StartAnimation 0 "Droptop\Other\Folders\Folder01"][!SetVariable ActionTimer.StartAnimationLinear 0 "Droptop\Other\Folders\Folder01"][!SetVariable ScrollTracker "15" "Droptop\Other\Folders\Folder01"][!ActivateConfig "Droptop\Other\Folders\Folder01"][!HideMeter HighlightSelected "Droptop\Other\Folders\Folder01"][!SetVariable HighlightSelectedY (-999*#DroptopSize#) "Droptop\Other\Folders\Folder01"][!SetVariable HighlightSelectedX [[#CurrentSubFolder]:X]][!SetVariable HighlightSelectedY [[#CurrentSubFolder]:Y]][!UpdateMeasure mIndex[#CurrentSubFolder]NameB][!SetVariable Folder01Loc "[mPath][mIndex[#CurrentSubFolder]NameB]"][!WriteKeyValue Variables Folder01Loc "[mPath][mIndex[#CurrentSubFolder]NameB]" "#SKINSPATH#Droptop\Other\Folders\Folder01\Folder01.ini"][!SetVariable FolderNum [#FolderNum] "Droptop\Other\Folders\Folder01"][!SetVariable CurrentFolder "#CurrentFolder#" "Droptop\Other\Folders\Folder01"][!SetVariable SelectedFolderY [[#CurrentSubFolder]:Y] "Droptop\Other\Folders\Folder01"][!SetVariable Folder01Loc "[#Folder01Loc]" "Droptop\Other\Folders\Folder01"][!SetOption CurrentPos Y "(#DropdownIconYOffset#-((#DropdownIconYOffset#+(#DropdownItemHeight#/2))%1)+#DropdownItemYOffset#+1)" "Droptop\Other\Folders\Folder01"][!SetOption mPath Path "[#Folder01Loc]" "Droptop\Other\Folders\Folder01"][!CommandMeasure mPath "Update" "Droptop\Other\Folders\Folder01"][!UpdateMeasure * "Droptop\Other\Folders\Folder01"][!UpdateMeter HighlightSelected][!HideMeter HighlightSelected][!Redraw][!EnableMouseAction * * "Droptop\Other\Folders\Folder01"][!UpdateMeter * "Droptop\Other\Folders\Folder01"][!Redraw "Droptop\Other\Folders\Folder01"][!Zpos 0 "Droptop\Other\Folders\Folder01"][!Zpos 1 "Droptop\Other\Folders\Folder01"][!SetVariable FolderIsEdge (((#TopBarX#+#TopBarWidth#)-([#CURRENTCONFIGX]+#DropdownMenuWidth#))<(#DropdownMenuWidth#+#DropdownSubMenuXOffset#)?1:0) "Droptop\Other\Folders\Folder01"][!Move (((#TopBarX#+#TopBarWidth#)-([#CURRENTCONFIGX]+((#DropdownRowHeight#*(#NumberOfItems#<[#FolderItemsPerRow[#CurrentFolder]]?#NumberOfItems#:[#FolderItemsPerRow[#CurrentFolder]]))+(10*#DroptopSize#)-1)))<(((#DropdownRowHeight#*(#NumberOfItems#<[#FolderItemsPerRow[#CurrentFolder]]?#NumberOfItems#:[#FolderItemsPerRow[#CurrentFolder]]))+(10*#DroptopSize#)-1)+#DropdownSubMenuXOffset#)?([#CURRENTCONFIGX]+((#TopBarX#+#TopBarWidth#)-([#CURRENTCONFIGX]+((#DropdownRowHeight#*(#NumberOfItems#<[#FolderItemsPerRow[#CurrentFolder]]?#NumberOfItems#:[#FolderItemsPerRow[#CurrentFolder]]))+(10*#DroptopSize#)-1)))):([#CURRENTCONFIGX]+((#DropdownRowHeight#*(#NumberOfItems#<[#FolderItemsPerRow[#CurrentFolder]]?#NumberOfItems#:[#FolderItemsPerRow[#CurrentFolder]]))+(10*#DroptopSize#)-1)+#DropdownSubMenuXOffset#)) ([#CURRENTCONFIGY]+[[#CurrentSubFolder]:Y]-[1:Y]) "Droptop\Other\Folders\Folder01"][!CommandMeasure MeasureActionTimer "Stop 3" "Droptop\Other\Folders\Folder01"][!Delay 16][!CommandMeasure MeasureActionTimer "Execute 3" "Droptop\Other\Folders\Folder01"][!SetVariable ActionTimer.ActionNum 0][!CommandMeasure ScrollbarScript Initialize() "Droptop\Other\Folders\Folder01"][!DisableMeasure #CURRENTSECTION#]
IfConditionMode=1
DynamicVariables=1
Disabled=1

[CalcFolderNum]
Measure=Calc
Formula=Clamp(([FolderCount]-(#ScrollTracker#-#MaxItem#)),0,#MaxItem#)
OnChangeAction=[!HideMeterGroup F20][!ShowMeterGroup F[CalcFolderNum]][!UpdateMeter FolderBlock]
DynamicVariables=1
Group=Scrollbar

[ScrollCheck]
Measure=Calc
IfCondition=AnalyzeTotal = #ScrollTracker#
IfTrueAction=[!DisableMouseActionGroup "MouseScrollDownAction" ItemName][!DisableMouseAction ScrollDownButton "LeftMouseDownAction"]
IfFalseAction=[!EnableMouseActionGroup "MouseScrollDownAction" ItemName][!EnableMouseAction ScrollDownButton "LeftMouseDownAction"]
IfCondition2=#ScrollTracker# = #MaxItem#
IfTrueAction2=[!DisableMouseActionGroup "MouseScrollUpAction" ItemName][!DisableMouseAction ScrollUpButton "LeftMouseDownAction"]
IfFalseAction2=[!EnableMouseActionGroup "MouseScrollUpAction" ItemName][!EnableMouseAction ScrollUpButton "LeftMouseDownAction"]
DynamicVariables=1
UpdateDivider=-1
Group=mPath | Scrollbar

[ScrollTimer]
Measure=Plugin
Plugin=ActionTimer
Group=Animation
ActionList1=Start1|Start2|Repeat ContentFade,#W#,4|Finish
Start1=
Start2=[!UpdateMeasureGroup IconImage][!SetOptionGroup ItemIcon ImageAlpha (#*DropdownItemOpacity*#*#*ContentFade*#)][!UpdateMeterGroup ItemIcon]
ContentFade=[!SetVariable ContentFade "(Clamp([#ContentFade]+0.25,0,1))"]#U#
Finish=[!SetVariable ContentFade 1][!SetOptionGroup ItemIcon ImageAlpha (#*DropdownItemOpacity*#*#*ContentFade*#)][!UpdateMeterGroup ItemIcon]#U#
DynamicVariables=1
IgnoreWarnings=1

[SetFolderItemsPerRow]
Measure=Calc
IfCondition=[#FolderItemsPerRow[#CurrentFolder]]=3
IfTrueAction=[!SetOptionGroup 3Grid X """(([#*CURRENTSECTION*#:W]/2)+(5*#*DroptopSize*#))"""][!SetOptionGroup 3Grid Y "R"]
IfCondition2=[#FolderItemsPerRow[#CurrentFolder]]=4
IfTrueAction2=[!SetOptionGroup 4Grid X """(([#*CURRENTSECTION*#:W]/2)+(5*#*DroptopSize*#))"""][!SetOptionGroup 4Grid Y "R"]
IfCondition3=[#FolderItemsPerRow[#CurrentFolder]]=5
IfTrueAction3=[!SetOptionGroup 5Grid X """(([#*CURRENTSECTION*#:W]/2)+(5*#*DroptopSize*#))"""][!SetOptionGroup 5Grid Y "R"]

;----------------------------------------------------
; Styles
;----------------------------------------------------

[InfoStyle]
FontColor=255,255,255,([##CURRENTSECTION#]>[&CalcFolderNum]?0:((#DropdownItemOpacity#*0.75)*[#FolderShowLabels[#CurrentFolder]]))
FontFace=#FontName0#
FontSize=(#DropdownItemFontSize#*0.8)
FontWeight=#FontWeight#
AntiAlias=#DropdownAntiAlias#
InlineSetting=CharacterSpacing | #DropdownCharacterSpacing#
InlineSetting2=[#DropdownTextShadow[#DropdownFontShadow][#ChamLum1]]
StringEffect=#DropdownStringEffect#
FontEffectColor=#DropdownFontEffectColor#

[ItemStyle]
StringAlign=CenterCenter
MeasureName=mIndex#CURRENTSECTION#Name
InlineSetting=Shadow | 0 | 0 | 3 | 0,0,0,(#DropdownItemOpacity#*#ContentFade#)
InlineSetting2=Shadow | 0 | 0 | 2 | 0,0,0,(#DropdownItemOpacity#*#ContentFade#)
LeftMouseDownAction=#ResetActiveFolders#[!CommandMeasure mIndex#CURRENTSECTION#Name "Open"][!HideGroup Folders][!SetVariable ActiveFolder 0 "Droptop\DropdownBar"][!HideMeterGroup HighlightSelected "Droptop\DropdownBar"][!UpdateMeterGroup Folders "Droptop\DropdownBar"][!Redraw "Droptop\DropdownBar"]
RightMouseDownAction=[!CommandMeasure MeasureActionTimer "Stop 2"][!Hide "Droptop\Other\PopupMenu"][!SetVariable FolderMode 0][!CommandMeasure MeasureActionTimer "Stop 1"][!HideMeter HighlightSelected][!UpdateMeasure mIndex[#CurrentSubFolder]NameB][!WriteKeyValue Variables PopupModule "FolderItemSettings" "#SKINSPATH#Droptop\Other\PopupMenu\PopupMenu.ini"][!WriteKeyValue Variables PopupModuleIndex [#CURRENTSECTION] "#SKINSPATH#Droptop\Other\PopupMenu\PopupMenu.ini"][!WriteKeyValue Variables PopupModuleIndex2 "[&mIndex#CURRENTSECTION#Type]" "#SKINSPATH#Droptop\Other\PopupMenu\PopupMenu.ini"][!WriteKeyValue Variables PopupModuleIndex3 "#CurrentFolder#" "#SKINSPATH#Droptop\Other\PopupMenu\PopupMenu.ini"][!WriteKeyValue Variables PopupModuleIndex4 "[&mIndex#CURRENTSECTION#NameB]" "#SKINSPATH#Droptop\Other\PopupMenu\PopupMenu.ini"][!WriteKeyValue Variables FolderLoc "#FolderLoc#" "#SKINSPATH#Droptop\Other\PopupMenu\PopupMenuModule\FolderItemSettings.inc"][!WriteKeyValue Variables ParentConfig "#CURRENTCONFIG#" "#SKINSPATH#Droptop\Other\PopupMenu\PopupMenuModule\FolderItemSettings.inc"][!Refresh "Droptop\Other\PopupMenu"][!ActivateConfig "Droptop\Other\PopupMenu" "PopupMenu.ini"][!Move (([#CURRENTCONFIGX]+[#CURRENTSECTION#:X]+$MouseX$)-(10*#DroptopSize#)) (([#CURRENTCONFIGY]+[#CURRENTSECTION#:Y]+$MouseY$)-(30*#DroptopSize#)) "Droptop\Other\PopupMenu"][!HideFadeGroup Folder02][!Delay 125][!ShowFade "Droptop\Other\PopupMenu"][!DisableMouseAction * "MouseOverAction|MouseLeaveAction" "Droptop\Other\PopupMenu"][!SetOption EasingWindow EndY "(([#CURRENTCONFIGY]+[#CURRENTSECTION#:Y]+$MouseY$)-(10*#DroptopSize#))" "Droptop\Other\PopupMenu"][!CommandMeasure EasingWindow "Start" "Droptop\Other\PopupMenu"][!Delay #DropdownAnimationSpeed#][!EnableMouseAction * "MouseOverAction|MouseLeaveAction" "Droptop\Other\PopupMenu"][!Move (([#CURRENTCONFIGX]+[#CURRENTSECTION#:X]+$MouseX$)-(10*#DroptopSize#)) (([#CURRENTCONFIGY]+[#CURRENTSECTION#:Y]+$MouseY$)-(10*#DroptopSize#)) "Droptop\Other\PopupMenu"]
MiddleMouseDownAction=#ResetActiveFolders#[!SetVariable FolderMode 0][!UpdateMeasure MeasureActionTimer][!CommandMeasure mIndex#CURRENTSECTION#Name "[#MiddleClickBehavior[#MiddleClickNum]]"][!HideGroup Folders][!SetVariable ActiveFolder 0 "Droptop\DropdownBar"][!SetVariable UnfocusAction 0 "Droptop\DropdownBar"][!HideMeterGroup HighlightSelected "Droptop\DropdownBar"][!UpdateMeterGroup Folders "Droptop\DropdownBar"][!Redraw "Droptop\DropdownBar"]
MouseOverAction=[!SetOption #CURRENTSECTION#Icon ImageAlpha "((#*DropdownItemOpacity*#/2)*#*ContentFade*#)"][!SetOption #CURRENTSECTION# FontColor "255,255,255,(#*DropdownItemOpacity*#*(#*ActionTimer.HLFadeInB*#+0.5))"][!SetVariable ItemIsHighlighted 1][!SetVariable ActionTimer.HLFadeIn 0.25][!SetVariable [##CURRENTSECTION#]FolderActive 1][!SetVariable CurrentSubFolder #CURRENTSECTION#][!CommandMeasure MeasureActionTimer "Stop 2"][!Delay 16][!CommandMeasure MeasureActionTimer "Execute 2"]
MouseLeaveAction=[!SetVariable ItemIsHighlighted 0][!SetVariable [##CURRENTSECTION#]FolderActive 0][!SetOptionGroup ItemName FontColor "255,255,255,([#[#*CURRENTSECTION*]]>[&*CalcFolderNum*]?0:(((#*DropdownItemOpacity*#*0.75)*1)*[#FolderShowLabels[#*CurrentFolder*]]))"][!SetOptionGroup ItemIcon ImageAlpha "(#*DropdownItemOpacity*#*#*ContentFade*#)"][!UpdateMeter #CURRENTSECTION#Icon][!UpdateMeter #CURRENTSECTION#][!ShowMeter HighlightSelected][!Delay 16][!UpdateMeasure CalcItemIsHighlighted]
MouseScrollUpAction=[!CommandMeasure ScrollTimer "Stop 1"][!SetOption #CurrentSubFolder# FontColor "0,0,0,0"][!UpdateMeasure MeasureActionTimer][!CommandMeasure mPath "PageUp"][!SetVariable ScrollTracker ([#ScrollTracker]-([#ScrollTracker]-[#MaxItem]<=[#MaxItem]?([#ScrollTracker]-[#MaxItem]):[#MaxItem]))][!SetVariable HighlightSelectedY (-999*#DroptopSize#)][!CommandMeasure ScrollbarScript UpdateCurrentPos(-[#MaxItem])][!HideGroup Folder0][!UpdateMeasureGroup Scrollbar][!HideMeter HighlightSelected][!SetVariable ContentFade 0.25][!SetOptionGroup ItemIcon ImageAlpha "((#*DropdownItemOpacity*#/5)*#*ContentFade*#)"][!UpdateMeter *][!Redraw][!CommandMeasure ScrollTimer "Execute 1"]
MouseScrollDownAction=[!CommandMeasure ScrollTimer "Stop 1"][!SetOption #CurrentSubFolder# FontColor "0,0,0,0"][!UpdateMeasure MeasureActionTimer][!CommandMeasure mPath "PageDown"][!SetVariable ScrollTracker ([#ScrollTracker]+([&AnalyzeTotal]>[#MaxItem]?([#ScrollTracker]+[#MaxItem]>=[&AnalyzeTotal]?([&AnalyzeTotal]-[#ScrollTracker]):[#MaxItem]):0))][!SetVariable HighlightSelectedY (-999*#DroptopSize#)][!CommandMeasure ScrollbarScript UpdateCurrentPos(#MaxItem#)][!HideGroup Folder0][!UpdateMeasureGroup Scrollbar][!HideMeter HighlightSelected][!SetVariable ContentFade 0.25][!SetOptionGroup ItemIcon ImageAlpha "((#*DropdownItemOpacity*#/5)*#*ContentFade*#)"][!UpdateMeter *][!Redraw][!CommandMeasure ScrollTimer "Execute 1"]
W=#DropdownRowHeight#
H=#DropdownRowHeight#
DynamicVariables=1
ClipString=1
Text="%1"
Hidden=1
X=R
Y=r

@IncludeArrowStyle=#@#Meters\ArrowStyle\ArrowStyle#DropdownArrowStyle#.ini

[ArrowStyle]
Container=

[ArrowStyleB]
Container=

[IconStyle]
MeasureName=mIndex#CURRENTSECTION#
X=([[##CURRENTSECTION#]:X]+([[##CURRENTSECTION#]:W]-#GridIconW#)/2)
Y=([[##CURRENTSECTION#]:Y]+([[##CURRENTSECTION#]:H]-#GridIconH#)/2)
W=#GridIconW#
H=#GridIconH#
Greyscale=#DropdownIconGreyscale#
ImageAlpha=(#DropdownItemOpacity#*#ContentFade#)
ImageTint=#DropdownIconTint#
DynamicVariables=1
UpdateDivider=-1
Hidden=1

[BackgroundStyle]
LeftMouseDownAction=[]
DynamicVariables=1

;----------------------------------------------------
; Background Meters
;----------------------------------------------------

[Background]
Meter=Shape
MeterStyle=BackgroundStyle
Shape=Rectangle #DropdownMenuCutout#,(#DropdownMenuShapeOffsetH#+#DropdownMenuCutout#),((#DropdownRowHeight#*(#NumberOfItems#<[#FolderItemsPerRow[#CurrentFolder]]?#NumberOfItems#:[#FolderItemsPerRow[#CurrentFolder]]))+(10*#DroptopSize#)-1),((#DropdownRowHeight#*[&CalcNumberOfRows])+(10*#DroptopSize#)-1),#DropdownBGCorner# | Fill Color #DropdownBGColor1#,(#ForceOpaque#=1?255:(#DropdownMenuOpacity1#<1?1:((#DropdownMenuOpacity1#*(#DropdownMenuBlur#=1?[#MicaEnabled[#UseMicaBlur][#Win10Apps]]:1))+1))) | StrokeWidth #DropdownStrokeWidth# | Stroke Color #DropdownStrokeColor#,#DropdownStrokeOpacity#
Shape2=#FlatTopShape#
Shape3=Combine Shape | Union Shape2
Shape4=Rectangle #DropdownMenuCutout#,(#DropdownMenuShapeOffsetH#+#DropdownMenuCutout#),1,(#DropdownRowHeight#*[&CalcNumberOfRows]),0 | StrokeWidth 0 | Fill Color 0,0,0,0
DynamicVariables=1

;----------------------------------------------------
; Item Highlight
;----------------------------------------------------

[HighlightBackground]
Meter=Shape
Shape=Rectangle #DropdownMenuCutout#,0,[#CurrentSubFolder#:W],[#CurrentSubFolder#:H],(#DropdownHighlightCorner#<#DropdownCornerMinMax1#?(#DropdownCornerMinMax1#-1):#DropdownHighlightCorner#) | Fill LinearGradient HLColorGradient | StrokeWidth #DropdownHLStrokeWidth# | Stroke Color 0,0,0,(#DropdownHLStrokeOpacity#*#ActionTimer.HLFadeInB#)
Shape2=Rectangle #DropdownMenuCutout#,0,[#CurrentSubFolder#:W],[#CurrentSubFolder#:H],(#DropdownHighlightCorner#<#DropdownCornerMinMax1#?(#DropdownCornerMinMax1#-1):#DropdownHighlightCorner#) | Fill Color #DropdownFontColor1#,((25*#ReverseDarkLight#)*#ActionTimer.HLFadeInB#) | StrokeWidth 0
Shape3=Rectangle #DropdownMenuCutout#,0,[#CurrentSubFolder#:W],[#CurrentSubFolder#:H],(#DropdownHighlightCorner#<#DropdownCornerMinMax1#?(#DropdownCornerMinMax1#-1):#DropdownHighlightCorner#) | Fill LinearGradient HLShadowGradient | StrokeWidth 0
Shape4=Rectangle #DropdownMenuCutout#,0,[#CurrentSubFolder#:W],[#CurrentSubFolder#:H],(#DropdownHighlightCorner#<#DropdownCornerMinMax1#?(#DropdownCornerMinMax1#-1):#DropdownHighlightCorner#) | Fill Color 255,255,255,((55*#DropdownHLSolidColor#)*#ActionTimer.HLFadeInB#) | StrokeWidth 0 | Stroke Color 0,0,0,(#DropdownHLStrokeOpacity#*#ActionTimer.HLFadeInB#)
HLColorGradient=0 | #DropdownItemHL#,((#DropdownHLOpacity#/#HighlightShapeOpacityDivisor1B#)*#ActionTimer.HLFadeInB#) ; 1.0 | #DropdownItemHL2#,((#DropdownHLOpacity#/#HighlightShapeOpacityDivisor1B#)*#ActionTimer.HLFadeInB#) ; 0.0
HLShadowGradient=90 | 255,255,255,((35*#DropdownHLShadow#)*#ActionTimer.HLFadeInB#) ; 1.0 | 0,0,0,((35*#DropdownHLShadow#)*#ActionTimer.HLFadeInB#) ; 0.0
X=([#CurrentSubFolder#:X]-(([#CurrentSubFolder#:X]-[#CURRENTSECTION#:X])*(1-#ActionTimer.HLFadeIn#)))
Y=([#CurrentSubFolder#:Y]-(([#CurrentSubFolder#:Y]-[#CURRENTSECTION#:Y])*(1-#ActionTimer.HLFadeIn#)))
Group=Highlight | HL | Animation.HL
DynamicVariables=1
Hidden=1

[HighlightSelected]
Meter=Shape
Shape=Rectangle #DropdownMenuCutout#,0,#DropdownRowHeight#,#DropdownRowHeight#,(#DropdownHighlightCorner#<#DropdownCornerMinMax1#?(#DropdownCornerMinMax1#-1):#DropdownHighlightCorner#) | Fill LinearGradient HLColorGradient | StrokeWidth #DropdownHLStrokeWidth# | Stroke Color 0,0,0,#DropdownHLStrokeOpacity#
Shape2=Rectangle #DropdownMenuCutout#,0,#DropdownRowHeight#,#DropdownRowHeight#,(#DropdownHighlightCorner#<#DropdownCornerMinMax1#?(#DropdownCornerMinMax1#-1):#DropdownHighlightCorner#) | Fill LinearGradient HLColorGradient | StrokeWidth #DropdownHLStrokeWidth# | Stroke Color 0,0,0,#DropdownHLStrokeOpacity#
Shape3=Rectangle #DropdownMenuCutout#,0,(#DropdownMenuWidth#-(#DropdownMenuCutout#*2)+((#DropdownMenuWidth#-(#DropdownMenuCutout#*2))%1)-(#DropdownHLOffsetX#*2)),#DropdownRowHeight#,(#DropdownHighlightCorner#<#DropdownCornerMinMax1#?(#DropdownCornerMinMax1#-1):#DropdownHighlightCorner#) | Fill LinearGradient HLShadowGradient | StrokeWidth 0
Shape4=Rectangle #DropdownMenuCutout#,0,#DropdownRowHeight#,#DropdownRowHeight#,(#DropdownHighlightCorner#<#DropdownCornerMinMax1#?(#DropdownCornerMinMax1#-1):#DropdownHighlightCorner#) | Fill Color 255,255,255,(55*#DropdownHLSolidColor#) | StrokeWidth 0 | Stroke Color 0,0,0,#DropdownHLStrokeOpacity#
ShapeOption=[#HLSelectedOption[#HLSelectedShapeNum]]
HLColorGradient=0 | #DropdownItemHL#,(#DropdownHLOpacity#/#HighlightShapeOpacityDivisor2B#) ; 1.0 | #DropdownItemHL2#,(#DropdownHLOpacity#/(#HighlightShapeOpacityDivisor2B#/1.5)) ; 0.0
HLShadowGradient=90 | 255,255,255,(35*#DropdownHLShadow#) ; 1.0 | 0,0,0,(35*#DropdownHLShadow#) ; 0.0
X=#HighlightSelectedX#
Y=#HighlightSelectedY#
Group=HighlightSelected
DynamicVariables=1
Hidden=1

;----------------------------------------------------
; Icons
;----------------------------------------------------

[NAIcon]
Meter=Image
MeterStyle=IconStyle
ImageName=#@#Icons\Fixed\noitemXL.png
ImageTint=#DropdownIconTint#
DynamicVariables=1
UpdateDivider=1
Group=0 | ItemIcon

[1Icon]
Meter=Image
MeterStyle=IconStyle
Group=1 | 2 | 3 | 4 | 5 | 6 | 7 | 8 | 9 | 10 | 11 | 12 | 13 | 14 | 15 | 16 | 17 | 18 | 19 | 20 | ItemIcon | Animation

[2Icon]
Meter=Image
MeterStyle=IconStyle
Group=2 | 3 | 4 | 5 | 6 | 7 | 8 | 9 | 10 | 11 | 12 | 13 | 14 | 15 | 16 | 17 | 18 | 19 | 20 | ItemIcon | Animation

[3Icon]
Meter=Image
MeterStyle=IconStyle
Group=3 | 4 | 5 | 6 | 7 | 8 | 9 | 10 | 11 | 12 | 13 | 14 | 15 | 16 | 17 | 18 | 19 | 20 | ItemIcon | Animation

[4Icon]
Meter=Image
MeterStyle=IconStyle
Group=4 | 5 | 6 | 7 | 8 | 9 | 10 | 11 | 12 | 13 | 14 | 15 | 16 | 17 | 18 | 19 | 20 | ItemIcon | Animation

[5Icon]
Meter=Image
MeterStyle=IconStyle
Group=5 | 6 | 7 | 8 | 9 | 10 | 11 | 12 | 13 | 14 | 15 | 16 | 17 | 18 | 19 | 20 | ItemIcon | Animation

[6Icon]
Meter=Image
MeterStyle=IconStyle
Group=6 | 7 | 8 | 9 | 10 | 11 | 12 | 13 | 14 | 15 | 16 | 17 | 18 | 19 | 20 | ItemIcon | Animation

[7Icon]
Meter=Image
MeterStyle=IconStyle
Group=7 | 8 | 9 | 10 | 11 | 12 | 13 | 14 | 15 | 16 | 17 | 18 | 19 | 20 | ItemIcon | Animation

[8Icon]
Meter=Image
MeterStyle=IconStyle
Group=8 | 9 | 10 | 11 | 12 | 13 | 14 | 15 | 16 | 17 | 18 | 19 | 20 | ItemIcon | Animation

[9Icon]
Meter=Image
MeterStyle=IconStyle
Group=9 | 10 | 11 | 12 | 13 | 14 | 15 | 16 | 17 | 18 | 19 | 20 | ItemIcon | Animation

[10Icon]
Meter=Image
MeterStyle=IconStyle
Group=10 | 11 | 12 | 13 | 14 | 15 | 16 | 17 | 18 | 19 | 20 | ItemIcon | Animation

[11Icon]
Meter=Image
MeterStyle=IconStyle
Group=11 | 12 | 13 | 14 | 15 | 16 | 17 | 18 | 19 | 20 | ItemIcon | Animation

[12Icon]
Meter=Image
MeterStyle=IconStyle
Group=12 | 13 | 14 | 15 | 16 | 17 | 18 | 19 | 20 | ItemIcon | Animation

[13Icon]
Meter=Image
MeterStyle=IconStyle
Group=13 | 14 | 15 | 16 | 17 | 18 | 19 | 20 | ItemIcon | Animation

[14Icon]
Meter=Image
MeterStyle=IconStyle
Group=14 | 15 | 16 | 17 | 18 | 19 | 20 | ItemIcon | Animation

[15Icon]
Meter=Image
MeterStyle=IconStyle
Group=15 | 16 | 17 | 18 | 19 | 20 | ItemIcon | Animation

[16Icon]
Meter=Image
MeterStyle=IconStyle
Group=16 | 17 | 18 | 19 | 20 | ItemIcon | Animation

[17Icon]
Meter=Image
MeterStyle=IconStyle
Group=17 | 18 | 19 | 20 | ItemIcon | Animation

[18Icon]
Meter=Image
MeterStyle=IconStyle
Group=18 | 19 | 20 | ItemIcon | Animation

[19Icon]
Meter=Image
MeterStyle=IconStyle
Group=19 | 20 | ItemIcon | Animation

[20Icon]
Meter=Image
MeterStyle=IconStyle
Group=20 | ItemIcon | Animation

;----------------------------------------------------
; Item Names
;----------------------------------------------------

[0]
Meter=String

[NA]
Meter=String
MeterStyle=InfoStyle | ItemStyle
Text="#FoldersItem0A#"
X=(([#CURRENTSECTION#:W]/2)+(5*#DroptopSize#))
Y=(([#CURRENTSECTION#:H]/2)+(5*#DroptopSize#))
RightMouseUpAction=[]
RightMouseDownAction=[]
LeftMouseDownAction=["#FolderLoc#"][!HideGroup Folders][!SetVariable ActiveFolder 0 "Droptop\DropdownBar"][!HideMeterGroup HighlightSelected "Droptop\DropdownBar"][!UpdateMeterGroup Folders "Droptop\DropdownBar"][!Redraw "Droptop\DropdownBar"]
Hidden=1
Group=ItemGroupNA | 0 | Items | ItemName | Animation.HL

[1]
Meter=String
MeterStyle=InfoStyle | ItemStyle
X=(([#CURRENTSECTION#:W]/2)+(5*#DroptopSize#))
Y=(([#CURRENTSECTION#:H]/2)+(5*#DroptopSize#))
Group=ItemGroup1 | 1 | 2 | 3 | 4 | 5 | 6 | 7 | 8 | 9 | 10 | 11 | 12 | 13 | 14 | 15 | 16 | 17 | 18 | 19 | 20 | Items | ItemName | Animation | Animation.HL

[2]
Meter=String
MeterStyle=InfoStyle | ItemStyle
Group=ItemGroup2 | 2 | 3 | 4 | 5 | 6 | 7 | 8 | 9 | 10 | 11 | 12 | 13 | 14 | 15 | 16 | 17 | 18 | 19 | 20 | Items | ItemName | Animation | Animation.HL

[3]
Meter=String
MeterStyle=InfoStyle | ItemStyle
Group=ItemGroup3 | 3 | 4 | 5 | 6 | 7 | 8 | 9 | 10 | 11 | 12 | 13 | 14 | 15 | 16 | 17 | 18 | 19 | 20 | Items | ItemName | Animation | Animation.HL

[4]
Meter=String
MeterStyle=InfoStyle | ItemStyle
Group=ItemGroup4 | 4 | 5 | 6 | 7 | 8 | 9 | 10 | 11 | 12 | 13 | 14 | 15 | 16 | 17 | 18 | 19 | 20 | Items | ItemName | Animation | Animation.HL | 3Grid

[5]
Meter=String
MeterStyle=InfoStyle | ItemStyle
Group=ItemGroup5 | 5 | 6 | 7 | 8 | 9 | 10 | 11 | 12 | 13 | 14 | 15 | 16 | 17 | 18 | 19 | 20 | Items | ItemName | Animation | Animation.HL | 4Grid

[6]
Meter=String
MeterStyle=InfoStyle | ItemStyle
Group=ItemGroup6 | 6 | 7 | 8 | 9 | 10 | 11 | 12 | 13 | 14 | 15 | 16 | 17 | 18 | 19 | 20 | Items | ItemName | Animation | Animation.HL | 5Grid

[7]
Meter=String
MeterStyle=InfoStyle | ItemStyle
Group=ItemGroup7 | 7 | 8 | 9 | 10 | 11 | 12 | 13 | 14 | 15 | 16 | 17 | 18 | 19 | 20 | Items | ItemName | Animation | Animation.HL | 3Grid

[8]
Meter=String
MeterStyle=InfoStyle | ItemStyle
Group=ItemGroup8 | 8 | 9 | 10 | 11 | 12 | 13 | 14 | 15 | 16 | 17 | 18 | 19 | 20 | Items | ItemName | Animation | Animation.HL

[9]
Meter=String
MeterStyle=InfoStyle | ItemStyle
Group=ItemGroup9 | 9 | 10 | 11 | 12 | 13 | 14 | 15 | 16 | 17 | 18 | 19 | 20 | Items | ItemName | Animation | Animation.HL | 4Grid

[10]
Meter=String
MeterStyle=InfoStyle | ItemStyle
Group=ItemGroup10 | 10 | 11 | 12 | 13 | 14 | 15 | 16 | 17 | 18 | 19 | 20 | Items | ItemName | Animation | Animation.HL | 3Grid

[11]
Meter=String
MeterStyle=InfoStyle | ItemStyle
Group=ItemGroup11 | 11 | 12 | 13 | 14 | 15 | 16 | 17 | 18 | 19 | 20 | Items | ItemName | Animation | Animation.HL | 5Grid

[12]
Meter=String
MeterStyle=InfoStyle | ItemStyle
Group=ItemGroup12 | 12 | 13 | 14 | 15 | 16 | 17 | 18 | 19 | 20 | Items | ItemName | Animation | Animation.HL

[13]
Meter=String
MeterStyle=InfoStyle | ItemStyle
Group=ItemGroup13 | 13 | 14 | 15 | 16 | 17 | 18 | 19 | 20 | Items | ItemName | Animation | Animation.HL | 3Grid | 4Grid

[14]
Meter=String
MeterStyle=InfoStyle | ItemStyle
Group=ItemGroup14 | 14 | 15 | 16 | 17 | 18 | 19 | 20 | Items | ItemName | Animation | Animation.HL

[15]
Meter=String
MeterStyle=InfoStyle | ItemStyle
Group=ItemGroup15 | 15 | 16 | 17 | 18 | 19 | 20 | Items | ItemName | Animation | Animation.HL

[16]
Meter=String
MeterStyle=InfoStyle | ItemStyle
Group=ItemGroup16 | 16 | 17 | 18 | 19 | 20 | Items | ItemName | Animation | Animation.HL | 3Grid | 5Grid

[17]
Meter=String
MeterStyle=InfoStyle | ItemStyle
Group=ItemGroup17 | 17 | 18 | 19 | 20 | Items | ItemName | Animation | Animation.HL | 4Grid

[18]
Meter=String
MeterStyle=InfoStyle | ItemStyle
Group=ItemGroup18 | 18 | 19 | 20 | Items | ItemName | Animation | Animation.HL

[19]
Meter=String
MeterStyle=InfoStyle | ItemStyle
Group=ItemGroup19 | 19 | 20 | Items | ItemName | Animation | Animation.HL | 3Grid

[20]
Meter=String
MeterStyle=InfoStyle | ItemStyle
Group=ItemGroup20 | 20 | Items | ItemName | Animation | Animation.HL

;----------------------------------------------------
; Folders
;----------------------------------------------------

[FolderBlock]
Meter=Shape
Shape=Rectangle 1,1,(#DropdownRowHeight#*([&CalcFolderNum]>[#FolderItemsPerRow[#CurrentFolder]]?[#FolderItemsPerRow[#CurrentFolder]]:[&CalcFolderNum])),#DropdownRowHeight# | StrokeWidth 0 | Fill Color 0,0,0,0
Shape2=Rectangle 1,([&CalcNumberOfRows]>1?(#DropdownRowHeight#*1):0),(#DropdownRowHeight#*(([&CalcFolderNum]-[#FolderItemsPerRow[#CurrentFolder]])>[#FolderItemsPerRow[#CurrentFolder]]?[#FolderItemsPerRow[#CurrentFolder]]:([&CalcFolderNum]-[#FolderItemsPerRow[#CurrentFolder]]))),#DropdownRowHeight# | StrokeWidth 0 | Fill Color 0,0,0,0
Shape3=Rectangle 1,([&CalcNumberOfRows]>2?(#DropdownRowHeight#*2):0),(#DropdownRowHeight#*(([&CalcFolderNum]-8)>[#FolderItemsPerRow[#CurrentFolder]]?[#FolderItemsPerRow[#CurrentFolder]]:([&CalcFolderNum]-8))),#DropdownRowHeight# | StrokeWidth 0 | Fill Color 0,0,0,0
Shape4=Rectangle 1,([&CalcNumberOfRows]>3?(#DropdownRowHeight#*3):0),(#DropdownRowHeight#*(([&CalcFolderNum]-12)>[#FolderItemsPerRow[#CurrentFolder]]?[#FolderItemsPerRow[#CurrentFolder]]:([&CalcFolderNum]-12))),#DropdownRowHeight# | StrokeWidth 0 | Fill Color 0,0,0,0
Shape5=Rectangle 1,([&CalcNumberOfRows]>[#FolderItemsPerRow[#CurrentFolder]]?(#DropdownRowHeight#*[#FolderItemsPerRow[#CurrentFolder]]):0),(#DropdownRowHeight#*(([&CalcFolderNum]-16)>[#FolderItemsPerRow[#CurrentFolder]]?[#FolderItemsPerRow[#CurrentFolder]]:([&CalcFolderNum]-16))),#DropdownRowHeight# | StrokeWidth 0 | Fill Color 0,0,0,0
X=[1:X]
Y=[1:Y]
LeftMouseDownAction=[!SetVariable ActionTimer.ActionNum 1][!EnableMeasure MeasureActionTimer.Actions][!UpdateMeasure MeasureActionTimer.Actions]
DynamicVariables=1
Group=Item

;----------------------------------------------------
; Arrows
;----------------------------------------------------

[1Arrow]
Meter=Shape
Hidden=1

[2Arrow]
Meter=Shape
Hidden=1

[3Arrow]
Meter=Shape
Hidden=1

[4Arrow]
Meter=Shape
Hidden=1

[5Arrow]
Meter=Shape
Hidden=1

[6Arrow]
Meter=Shape
Hidden=1

[7Arrow]
Meter=Shape
Hidden=1

[8Arrow]
Meter=Shape
Hidden=1

[9Arrow]
Meter=Shape
Hidden=1

[10Arrow]
Meter=Shape
Hidden=1

[11Arrow]
Meter=Shape
Hidden=1

[12Arrow]
Meter=Shape
Hidden=1

[13Arrow]
Meter=Shape
Hidden=1

[14Arrow]
Meter=Shape
Hidden=1

[15Arrow]
Meter=Shape
Hidden=1

[16Arrow]
Meter=Shape
Hidden=1

[17Arrow]
Meter=Shape
Hidden=1

[18Arrow]
Meter=Shape
Hidden=1

[19Arrow]
Meter=Shape
Hidden=1

[20Arrow]
Meter=Shape
Hidden=1

;----------------------------------------------------
; Scrollbar
;----------------------------------------------------

[ScrollUpButton]
Meter=Shape
Shape=Rectangle #DropdownMenuCutout#,#DropdownMenuCutout#,(((#DropdownMenuWidth#/16)-#DropdownStrokeWidth#)*-1),((([Background:H]-#DropdownMenuCutout#-#DropdownStrokeWidth#)/2)-3),#DropdownBGCorner# | StrokeWidth 0 | Extend FillColor
Shape2=Rectangle (#DropdownMenuCutout#-(((#DropdownMenuWidth#/16)-#DropdownStrokeWidth#)/4)),((#DropdownMenuCutout#+(((([Background:H]-#DropdownMenuCutout#-#DropdownStrokeWidth#)/2)-3)/2))+(((#DropdownMenuWidth#/16)-#DropdownStrokeWidth#)/4)),((((#DropdownMenuWidth#/16)-#DropdownStrokeWidth#)*-1)/2),((((#DropdownMenuWidth#/16)-#DropdownStrokeWidth#)*-1)/2),(3*#DroptopSize#) | StrokeWidth 1 | Rotate 45 | Extend ArrowColor
Shape3=Rectangle (#DropdownMenuCutout#-(((#DropdownMenuWidth#/16)-#DropdownStrokeWidth#)/4)),((#DropdownMenuCutout#+(((([Background:H]-#DropdownMenuCutout#-#DropdownStrokeWidth#)/2)-3)/2))+(((#DropdownMenuWidth#/16)-#DropdownStrokeWidth#)/4)+(4*#DroptopSize#)),((((#DropdownMenuWidth#/16)-#DropdownStrokeWidth#)*-1)/2),((((#DropdownMenuWidth#/16)-#DropdownStrokeWidth#)*-1)/2),0 | StrokeWidth 0 | Rotate 45 | Fill Color 255,55,55
Shape4=Combine Shape2 | Exclude Shape3
FillColor=Fill Color 0,0,0,0
ArrowColor=Fill Color 0,0,0,0 | Stroke Color 0,0,0,0
X=((#DropdownRowHeight#*(#NumberOfItems#<[#FolderItemsPerRow[#CurrentFolder]]?#NumberOfItems#:[#FolderItemsPerRow[#CurrentFolder]]))+(10*#DroptopSize#)-#DropdownStrokeWidth#-1)
Y=2
MouseOverAction=[!SetVariable [##CurrentSubFolder#]FolderActive 0][!SetOption #CURRENTSECTION# FillColor "Fill Color #DropdownFontColor1#,105"][!SetOption #CURRENTSECTION# ArrowColor "Fill Color #DropdownBGColor1#,200 | Stroke Color 0,0,0,125"][!UpdateMeter #CURRENTSECTION#][!Redraw]
MouseLeaveAction=[!SetOption #CURRENTSECTION# FillColor "Fill Color 0,0,0,0"][!SetOption #CURRENTSECTION# ArrowColor "Fill Color 0,0,0,0 | Stroke Color 0,0,0,0"][!UpdateMeter #CURRENTSECTION#][!UpdateMeter [#CurrentSubFolder]][!Redraw]
LeftMouseDownAction=[]
LeftMouseUpAction=[!CommandMeasure ScrollTimer "Stop 1"][!SetOption #CurrentSubFolder# FontColor "0,0,0,0"][!UpdateMeasure MeasureActionTimer][!CommandMeasure mPath "PageUp"][!SetVariable ScrollTracker ([#ScrollTracker]-([#ScrollTracker]-[#MaxItem]<=[#MaxItem]?([#ScrollTracker]-[#MaxItem]):[#MaxItem]))][!SetVariable HighlightSelectedY (-999*#DroptopSize#)][!CommandMeasure ScrollbarScript UpdateCurrentPos(-[#MaxItem])][!HideGroup Folder0][!UpdateMeasureGroup Scrollbar][!HideMeter HighlightSelected][!SetVariable ContentFade 0.25][!SetOptionGroup ItemIcon ImageAlpha "((#*DropdownItemOpacity*#/5)*#*ContentFade*#)"][!UpdateMeter *][!Redraw][!CommandMeasure ScrollTimer "Execute 1"]
DynamicVariables=1
Group=ScrollBar | Items
Hidden=1

[ScrollDownButton]
Meter=Shape
Shape=Rectangle #DropdownMenuCutout#,#DropdownMenuCutout#,(((#DropdownMenuWidth#/16)-#DropdownStrokeWidth#)*-1),((([Background:H]-#DropdownMenuCutout#-#DropdownStrokeWidth#)/2)-3),#DropdownBGCorner# | StrokeWidth 0 | Extend FillColor
Shape2=Rectangle (#DropdownMenuCutout#-(((#DropdownMenuWidth#/16)-#DropdownStrokeWidth#)/4)),((#DropdownMenuCutout#+(((([Background:H]-#DropdownMenuCutout#-#DropdownStrokeWidth#)/2)-3)/2))+(((#DropdownMenuWidth#/16)-#DropdownStrokeWidth#)/4)),((((#DropdownMenuWidth#/16)-#DropdownStrokeWidth#)*-1)/2),((((#DropdownMenuWidth#/16)-#DropdownStrokeWidth#)*-1)/2),(3*#DroptopSize#) | StrokeWidth 1 | Rotate 45 | Extend ArrowColor
Shape3=Rectangle (#DropdownMenuCutout#-(((#DropdownMenuWidth#/16)-#DropdownStrokeWidth#)/4)),((#DropdownMenuCutout#+(((([Background:H]-#DropdownMenuCutout#-#DropdownStrokeWidth#)/2)-3)/2))+(((#DropdownMenuWidth#/16)-#DropdownStrokeWidth#)/4)-(4*#DroptopSize#)),((((#DropdownMenuWidth#/16)-#DropdownStrokeWidth#)*-1)/2),((((#DropdownMenuWidth#/16)-#DropdownStrokeWidth#)*-1)/2),0 | StrokeWidth 0 | Rotate 45 | Fill Color 255,55,55
Shape4=Combine Shape2 | Exclude Shape3
FillColor=Fill Color 0,0,0,0
ArrowColor=Fill Color 0,0,0,0 | Stroke Color 0,0,0,0
X=r
Y=R
MouseOverAction=[!SetVariable [##CurrentSubFolder#]FolderActive 0][!SetOption #CURRENTSECTION# FillColor "Fill Color #DropdownFontColor1#,105"][!SetOption #CURRENTSECTION# ArrowColor "Fill Color #DropdownBGColor1#,200 | Stroke Color 0,0,0,125"][!UpdateMeter #CURRENTSECTION#][!Redraw]
MouseLeaveAction=[!SetOption #CURRENTSECTION# FillColor "Fill Color 0,0,0,0"][!SetOption #CURRENTSECTION# ArrowColor "Fill Color 0,0,0,0 | Stroke Color 0,0,0,0"][!UpdateMeter #CURRENTSECTION#][!UpdateMeter [#CurrentSubFolder]][!Redraw]
LeftMouseDownAction=[]
LeftMouseUpAction=[!CommandMeasure ScrollTimer "Stop 1"][!SetOption #CurrentSubFolder# FontColor "0,0,0,0"][!UpdateMeasure MeasureActionTimer][!CommandMeasure mPath "PageDown"][!SetVariable ScrollTracker ([#ScrollTracker]+([&AnalyzeTotal]>[#MaxItem]?([#ScrollTracker]+[#MaxItem]>=[&AnalyzeTotal]?([&AnalyzeTotal]-[#ScrollTracker]):[#MaxItem]):0))][!SetVariable HighlightSelectedY (-999*#DroptopSize#)][!CommandMeasure ScrollbarScript UpdateCurrentPos(#MaxItem#)][!HideGroup Folder0][!UpdateMeasureGroup Scrollbar][!HideMeter HighlightSelected][!SetVariable ContentFade 0.25][!SetOptionGroup ItemIcon ImageAlpha "((#*DropdownItemOpacity*#/5)*#*ContentFade*#)"][!UpdateMeter *][!Redraw][!CommandMeasure ScrollTimer "Execute 1"]
DynamicVariables=1
Group=ScrollBar | Items
Hidden=1

[ScrollbarTop]
Meter=Image
X=3
Y=(#DropdownIconYOffset#-((#DropdownIconYOffset#+(#DropdownItemHeight#/2))%1)+#DropdownItemYOffset#-1)
UpdateDivider=-1

[Size]
Measure=Calc
Formula=((#DropdownRowHeight#*[&CalcNumberOfRows])-#DropdownIconYOffset#)
DynamicVariables=1
UpdateDivider=-1
Group=Scrollbar

[ScrollH]
Measure=Calc
Formula=Size * (#MaxItem# / (AnalyzeTotal = 0 ? 1 : AnalyzeTotal))
UpdateDivider=-1
Group=Scrollbar
Disabled=1

[ScrollbarScript]
Measure=Script
ScriptFile=#LuaLoc#
UpdateDivider=-1

[CurrentPos]
Meter=Shape
Shape=Rectangle 0,0,(3*#DroptopSize#),([ScrollH]<1?1:[ScrollH]),2 | Fill Color #DropdownFontColor1#,155 | StrokeWidth 0 | StrokeColor #DropdownBGColor1#,155
X=(#DropdownMenuWidth#+(6*#DroptopSize#))
Y=(#DropdownIconYOffset#-((#DropdownIconYOffset#+(#DropdownItemHeight#/2))%1)+#DropdownItemYOffset#+1)
DynamicVariables=1
Group=ScrollBar | Items
Hidden=1