; Settings menu module. Community apps, one slot: the list of installed apps to put in that slot (10 slots share this module). Third column. Loaded by the SettingsMenu skins.
[Rainmeter]
OnRefreshAction=[!Zpos 1][!ShowMeterGroup [#SettingsMenu[#SettingsMenuBlock].[#SettingsMenuNumber]ItemCount]][!ShowMeterGroup F[#SettingsMenu[#SettingsMenuBlock].[#SettingsMenuNumber]FolderCount]][!ShowMeterGroup D[#SettingsMenu[#SettingsMenuBlock].[#SettingsMenuNumber]DividerCount]][!Delay 400][!CommandMeasure MeasureActionTimer "Execute 4" "Droptop\Other\SettingsMenu\SettingsMenu3"]

[Metadata]
Name=Droptop Four
Author=Cariboudjan / Thomas Sven Whittaker
Information=The frogurt is also cursed
License=Creative Commons Attribution-Non-Commercial-Share Alike 3.0

[Variables]
SettingsMenuNumber=1.7.1

16=1
32=2

DropdownItemPadding1=(63*#DroptopSize#)
DropdownIconXoffset=(34*#DroptopSize#)

;----------------------------------
LuaLoc=#@#Scripts\Lua\DropScroll.lua
;----------------------------------
NumberOfItems=10

MaxItem=10

ScrollTracker=10
AboveTotal=1

1Match=1
2Match=2
3Match=3
4Match=4
5Match=5
6Match=6
7Match=7
8Match=8
9Match=9
10Match=10

; PickerTaken<slot><Supporter>: what a locked slot 6-10 keeps out of the list. Nothing, so its app can go in another slot.
PickerTaken60=#EmptySlotID#
PickerTaken61=#CustomAppID6#
PickerTaken70=#EmptySlotID#
PickerTaken71=#CustomAppID7#
PickerTaken80=#EmptySlotID#
PickerTaken81=#CustomAppID8#
PickerTaken90=#EmptySlotID#
PickerTaken91=#CustomAppID9#
PickerTaken100=#EmptySlotID#
PickerTaken101=#CustomAppID10#
PickedApp=
MeasureAppName1=1
MeasureAppName2=2
MeasureAppName3=3
MeasureAppName4=4
MeasureAppName5=5
MeasureAppName6=6
MeasureAppName7=7
MeasureAppName8=8
MeasureAppName9=9
MeasureAppName10=10

ContentFade=1

W=20
U=[!UpdateMeasureGroup Animation][!UpdateMeterGroup Animation][!Redraw]

1ArrowIconNum=1
2ArrowIconNum=2
3ArrowIconNum=3
4ArrowIconNum=4
5ArrowIconNum=5
6ArrowIconNum=6
7ArrowIconNum=7
8ArrowIconNum=8
9ArrowIconNum=9
10ArrowIconNum=10

[ScrollCheck]
Measure=Calc
IfCondition=AnalyzeTotal = #ScrollTracker#
IfTrueAction=[!SetOptionGroup Items MouseScrollDownAction """[]"""]
IfFalseAction=[!SetOptionGroup Items MouseScrollDownAction ""]
IfCondition2=#ScrollTracker# = #MaxItem#
IfTrueAction2=[!SetOptionGroup Items MouseScrollUpAction """[]"""]
IfFalseAction2=[!SetOptionGroup Items MouseScrollUpAction ""]
DynamicVariables=1

[ScrollTimer]
Measure=Plugin
Plugin=ActionTimer
Group=Animation
ActionList1=Start1|Wait 100|Start2|Wait 16|Repeat ContentFade,#W#,9|Wait 16|Finish
Start1=
Start2=[!UpdateMeasureGroup IconImage][!SetOptionGroup ItemIcon ImageAlpha #*DropdownItemOpacity*#][!UpdateMeterGroup ItemIcon]
ContentFade=[!SetVariable ContentFade "(Clamp([#ContentFade]+0.1,0,1))"]#U#
Finish=[!SetVariable ContentFade 1][!SetOptionGroup ItemIcon ImageAlpha #*DropdownItemOpacity*#][!UpdateMeterGroup ItemIcon]#U#
DynamicVariables=1
IgnoreWarnings=1

;----------------------------------------------------
; Styles
;----------------------------------------------------

[InfoStyle]
MeasureName=MeasureAppName#CURRENTSECTION#
FontColor=#DropdownFontColor1#,(#DropdownItemOpacity#*#ContentFade#)
FontFace=#FontName0#
FontSize=#DropdownItemFontSize#
X=1
Y=R
H=#DropdownItemHeight#
AntiAlias=#DropdownAntiAlias#
LeftMouseDownAction=
RightMouseDownAction=[!CommandMeasure mIndex#CURRENTSECTION#Name "ContextMenu"][!SetVariable ActiveTray 0 "Droptop\DropdownBar"][!HideMeter HighlightSelected "Droptop\DropdownBar"][!UpdateMeterGroup SysTray "Droptop\DropdownBar"][!Redraw "Droptop\DropdownBar"]
MiddleMouseDownAction=[!CommandMeasure mIndex#CURRENTSECTION#Name "Open"][!SetVariable ActiveTray 0 "Droptop\DropdownBar"][!Hide "#CURRENTCONFIG#"][!HideMeterGroup HighlightSelected "Droptop\DropdownBar"][!UpdateMeterGroup SysTray "Droptop\DropdownBar"][!Redraw "Droptop\DropdownBar"]
MouseScrollUpAction=[!CommandMeasure ScrollTimer "Stop 1"][!CommandMeasure mPath "PageUp"][!SetVariable ScrollTracker (#ScrollTracker#<=#MaxItem#?#MaxItem#:(#ScrollTracker#-#MaxItem#))][!CommandMeasure ScrollbarScript UpdateCurrentPos(-#MaxItem#)][!SetVariable ContentFade 0.1][!SetOptionGroup ItemIcon ImageAlpha (#*DropdownItemOpacity*#/5)][!SetOptionGroup ArrowIcon ImageAlpha (#*DropdownItemOpacity*#/5)][!UpdateMeasure *][!UpdateMeter *][!Redraw][!CommandMeasure ScrollTimer "Execute 1"]
MouseScrollDownAction=[!CommandMeasure ScrollTimer "Stop 1"][!CommandMeasure mPath "PageDown"][!SetVariable ScrollTracker (#ScrollTracker#>=[AnalyzeTotal]?[AnalyzeTotal]:(#ScrollTracker#+#MaxItem#))][!CommandMeasure ScrollbarScript UpdateCurrentPos(#MaxItem#)][!SetVariable ContentFade 0.1][!SetOptionGroup ItemIcon ImageAlpha (#*DropdownItemOpacity*#/5)][!SetOptionGroup ArrowIcon ImageAlpha (#*DropdownItemOpacity*#/5)][!UpdateMeasure *][!UpdateMeter *][!Redraw][!CommandMeasure ScrollTimer "Execute 1"]
MouseOverAction=[!SetOption #CURRENTSECTION#ArrowIcon ImageTint "#*DropdownFontColor2*#,(#*HighlightFontOpacity2*#*#*ContentFade*#)"][!SetOption #CURRENTSECTION#Icon ImageTint "#*DropdownFontColor2*#,(#*HighlightFontOpacity2*#*#*ContentFade*#)"][!SetOption #CURRENTSECTION#Icon ImageAlpha "#*HighlightFontOpacity2*#"][!SetOption #CURRENTSECTION# FontColor "#*DropdownFontColor2*#,(#*HighlightFontOpacity2*#*#*ContentFade*#)"][!SetVariable ItemIsHighlighted 1][!SetVariable ActionTimer.HLFadeIn 0.25][!SetVariable CurrentSubFolder #CURRENTSECTION#][!SetVariable CurrentFolder #CURRENTSECTION#][!UpdateMeter FolderBlock][!CommandMeasure MeasureActionTimer "Execute 3"]
MouseLeaveAction=[!SetVariable ItemIsHighlighted 0][!SetOption #CURRENTSECTION#Arrow StrokeColor "Stroke Color #*DropdownFontColor1*#,#*DropdownItemOpacity*#"][!SetOption #CURRENTSECTION#Arrow FillColor "Fill Color #*DropdownFontColor1*#,#*DropdownItemOpacity*#"][!SetOption #CURRENTSECTION#Icon ImageTint "#*DropdownFontColor1*#,#*DropdownItemOpacity*#"][!SetOption #CURRENTSECTION#Icon ImageAlpha "#*DropdownItemOpacity*#"][!SetOption #CURRENTSECTION#ArrowIcon ImageTint "#*DropdownFontColor1*#,#*DropdownItemOpacity*#"][!SetOption #CURRENTSECTION#ArrowIcon ImageAlpha "(#*DropdownItemOpacity*#/3)"][!SetOption #CURRENTSECTION#Folder FontColor #*DropdownFontColor1*#][!SetOption #CURRENTSECTION# FontColor "#*DropdownFontColor1*#,(#*DropdownItemOpacity*#*#*ContentFade*#)"][!UpdateMeter #CURRENTSECTION#Arrow][!UpdateMeter #CURRENTSECTION#ArrowIcon][!UpdateMeter #CURRENTSECTION#Icon][!UpdateMeter #CURRENTSECTION#][!CommandMeasure MeasureActionTimer "Stop 3"][!Delay 10][!UpdateMeasure CalcItemIsHighlighted]
DynamicVariables=1
UpdateDivider=-1
ClipString=1
Hidden=1

;----------------------------------------------------
; Measures
;----------------------------------------------------

[mPath]
Measure=Plugin
Plugin=FileView
Path="#SKINSPATH#Droptop Community Apps\Apps\"
ShowDotDot=0
SortType=Name
SortAscending=1
SortDateType=
ShowFile=0
ShowFolder=1
ShowSystem=0
ShowHidden=0
HideExtensions=0
Count=#MaxItem#
FinishAction=[!UpdateMeterGroup Items][!Redraw]

;----------------------------------------------------

[FolderCount]
Measure=Plugin
Plugin=FolderInfo
Folder="[mPath]"
InfoType=FolderCount
IncludeHiddenFiles=0
IncludeSubFolders=0
IncludeSystemFiles=1
DynamicVariables=1

[AnalyzeTotal]
Measure=Calc
Formula=FolderCount
IfCondition=(#CURRENTSECTION# > #NumberOfItems#) && (#NumberOfItems# < #MaxItem#)
IfTrueAction=[!WriteKeyValue Variables NumberOfItems ([#CURRENTSECTION#]=0?1:[#CURRENTSECTION#]) "#SKINSPATH#Droptop\Other\SettingsMenu\SettingsMenuModule\CustomAppSelect.inc"][!Refresh]
IfCondition2=#CURRENTSECTION# > #MaxItem#
IfTrueAction2=[!WriteKeyValue Variables AboveTotal 1 "#SKINSPATH#Droptop\Other\SettingsMenu\SettingsMenuModule\CustomAppSelect.inc"][!WriteKeyValue Variables NumberOfItems #MaxItem# "#SKINSPATH#Droptop\Other\SettingsMenu\SettingsMenuModule\CustomAppSelect.inc"][!SetVariable AboveTotal 1][!SetVariable NumberOfItems #MaxItem#][!ShowMeterGroup #MaxItem#][!EnableMeasureGroup Scrollbar][!ShowMeterGroup Scrollbar][!UpdateMeasure *][!UpdateMeter *][!Redraw]
IfFalseAction2=[!WriteKeyValue Variables AboveTotal 0 "#SKINSPATH#Droptop\Other\SettingsMenu\SettingsMenuModule\CustomAppSelect.inc"][!WriteKeyValue Variables NumberOfItems ([#CURRENTSECTION#]=0?1:[#CURRENTSECTION#]) "#SKINSPATH#Droptop\Other\SettingsMenu\SettingsMenuModule\CustomAppSelect.inc"][!SetVariable AboveTotal 1][!SetVariable NumberOfItems ([#CURRENTSECTION#]=0?1:[#CURRENTSECTION#])][!ShowMeterGroup [#CURRENTSECTION#]]

;----------------------------------------------------
; Index 1

[mIndex1Name]
Measure=Plugin
Plugin=FileView
Path=[mPath]
Type=FileName
Index=1
Substitute="":"#CustomAppID1#"," ":""

;----------------------------------------------------
; Index 2

[mIndex2Name]
Measure=Plugin
Plugin=FileView
Path=[mPath]
Type=FileName
Index=2
Substitute="":"#CustomAppID2#"," ":""

;----------------------------------------------------
; Index 3

[mIndex3Name]
Measure=Plugin
Plugin=FileView
Path=[mPath]
Type=FileName
Index=3
Substitute="":"#CustomAppID3#"," ":""

;----------------------------------------------------
; Index 4

[mIndex4Name]
Measure=Plugin
Plugin=FileView
Path=[mPath]
Type=FileName
Index=4
Substitute="":"#CustomAppID4#"," ":""

;----------------------------------------------------
; Index 5

[mIndex5Name]
Measure=Plugin
Plugin=FileView
Path=[mPath]
Type=FileName
Index=5
Substitute="":"#CustomAppID5#"," ":""

;----------------------------------------------------
; Index 6

[mIndex6Name]
Measure=Plugin
Plugin=FileView
Path=[mPath]
Type=FileName
Index=6
Substitute="":"#CustomAppID6#"," ":""

;----------------------------------------------------
; Index 7

[mIndex7Name]
Measure=Plugin
Plugin=FileView
Path=[mPath]
Type=FileName
Index=7
Substitute="":"#CustomAppID7#"," ":""

;----------------------------------------------------
; Index 8

[mIndex8Name]
Measure=Plugin
Plugin=FileView
Path=[mPath]
Type=FileName
Index=8
Substitute="":"#CustomAppID8#"," ":""

;----------------------------------------------------
; Index 9

[mIndex9Name]
Measure=Plugin
Plugin=FileView
Path=[mPath]
Type=FileName
Index=9
Substitute="":"#CustomAppID9#"," ":""

;----------------------------------------------------
; Index 10

[mIndex10Name]
Measure=Plugin
Plugin=FileView
Path=[mPath]
Type=FileName
Index=10
Substitute="":"#CustomAppID10#"," ":""

;----------------------------------------------------

[MeasureAppName1]
Measure=String
String=[&mIndex[##CURRENTSECTION#]Name]
Substitute="_":" ","-":" - "
DynamicVariables=1

[MeasureAppName2]
Measure=String
String=[&mIndex[##CURRENTSECTION#]Name]
Substitute="_":" ","-":" - "
DynamicVariables=1

[MeasureAppName3]
Measure=String
String=[&mIndex[##CURRENTSECTION#]Name]
Substitute="_":" ","-":" - "
DynamicVariables=1

[MeasureAppName4]
Measure=String
String=[&mIndex[##CURRENTSECTION#]Name]
Substitute="_":" ","-":" - "
DynamicVariables=1

[MeasureAppName5]
Measure=String
String=[&mIndex[##CURRENTSECTION#]Name]
Substitute="_":" ","-":" - "
DynamicVariables=1

[MeasureAppName6]
Measure=String
String=[&mIndex[##CURRENTSECTION#]Name]
Substitute="_":" ","-":" - "
DynamicVariables=1

[MeasureAppName7]
Measure=String
String=[&mIndex[##CURRENTSECTION#]Name]
Substitute="_":" ","-":" - "
DynamicVariables=1

[MeasureAppName8]
Measure=String
String=[&mIndex[##CURRENTSECTION#]Name]
Substitute="_":" ","-":" - "
DynamicVariables=1

[MeasureAppName9]
Measure=String
String=[&mIndex[##CURRENTSECTION#]Name]
Substitute="_":" ","-":" - "
DynamicVariables=1

[MeasureAppName10]
Measure=String
String=[&mIndex[##CURRENTSECTION#]Name]
Substitute="_":" ","-":" - "
DynamicVariables=1

;----------------------------------------------------

[1Match]
Measure=String
String="[&mIndex[##CURRENTSECTION#]Name]"
IfMatch=[#CustomAppID1]|[#CustomAppID2]|[#CustomAppID3]|[#CustomAppID4]|[#CustomAppID5]|[#PickerTaken6[#Supporter]]|[#PickerTaken7[#Supporter]]|[#PickerTaken8[#Supporter]]|[#PickerTaken9[#Supporter]]|[#PickerTaken10[#Supporter]]
IfMatchAction=[!HideMeter [##CURRENTSECTION#]ArrowIcon][!DisableMouseAction [##CURRENTSECTION#] "LeftMouseDownAction"]
IfNotMatchAction=[!ShowMeter [##CURRENTSECTION#]ArrowIcon][!EnableMouseAction [##CURRENTSECTION#] "*"][!SetOption [##CURRENTSECTION#] LeftMouseDownAction """#*OptionChanged.Suite*#[!SetVariable PickedApp "[&mIndex[#*CURRENTSECTION*]Name]"][!UpdateMeasureGroup FreeLockedSlots][!WriteKeyValue Variables HideAppCustomApp#*SettingsMenuIndex*# 0 "#@#GlobalVar\FolderSettings.inc"][!WriteKeyValue Variables IsOverflowCustomApp#*SettingsMenuIndex*# 0 "#@#GlobalVar\FolderSettings.inc"][!WriteKeyValue Variables CustomAppID#*SettingsMenuIndex*# "[&mIndex[#*CURRENTSECTION*]Name]" "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables CustomAppPosition #*SettingsMenuIndex*# "#SKINSPATH#Droptop Community Apps\Apps\[&mIndex[#*CURRENTSECTION*]Name]\Config\MainConfig.inc"][!WriteKeyValue Variables CustomAppPosition #*SettingsMenuIndex*# "#SKINSPATH#Droptop Community Apps\Apps\[&mIndex[#*CURRENTSECTION*]Name]\Folder\Config\FolderConfig.inc"][!WriteKeyValue Variables CustomAppPosition #*SettingsMenuIndex*# "#SKINSPATH#Droptop Community Apps\Apps\[&mIndex[#*CURRENTSECTION*]Name]\Settings\Config\MainConfig.inc"][!WriteKeyValue Variables CustomAppPosition #*SettingsMenuIndex*# "#SKINSPATH#Droptop Community Apps\Apps\[&mIndex[#*CURRENTSECTION*]Name]\Settings\Folder\Config\FolderConfig.inc"][!WriteKeyValue Variables [&mIndex[#*CURRENTSECTION*]Name] #*SettingsMenuIndex*# "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables SettingsMenuIndex #*SettingsMenuIndex*# "#SKINSPATH#Droptop\Other\BackgroundProcesses\Tasks\CommunityAppSlotAssign.ini"][!ActivateConfig "Droptop\Other\BackgroundProcesses\Tasks" "CommunityAppSlotAssign.ini"][!SetVariableGroup CustomAppID#*SettingsMenuIndex*# "[&mIndex[#*CURRENTSECTION*]Name]" SM2][!SetVariableGroup [&mIndex[#*CURRENTSECTION*]Name] #*SettingsMenuIndex*# SM2][!UpdateMeasure * "Droptop\Other\SettingsMenu\SettingsMenu2"][!UpdateMeasure * "Droptop\Other\SettingsMenu\SettingsMenu3"][!UpdateMeter * "Droptop\Other\SettingsMenu\SettingsMenu2"][!UpdateMeter * "Droptop\Other\SettingsMenu\SettingsMenu3"][!RedrawGroup SM2]"""]
DynamicVariables=1
IfMatchMode=1

[2Match]
Measure=String
String="[&mIndex[##CURRENTSECTION#]Name]"
IfMatch=[#CustomAppID1]|[#CustomAppID2]|[#CustomAppID3]|[#CustomAppID4]|[#CustomAppID5]|[#PickerTaken6[#Supporter]]|[#PickerTaken7[#Supporter]]|[#PickerTaken8[#Supporter]]|[#PickerTaken9[#Supporter]]|[#PickerTaken10[#Supporter]]
IfMatchAction=[!HideMeter [##CURRENTSECTION#]ArrowIcon][!DisableMouseAction [##CURRENTSECTION#] "LeftMouseDownAction"]
IfNotMatchAction=[!ShowMeter [##CURRENTSECTION#]ArrowIcon][!EnableMouseAction [##CURRENTSECTION#] "*"][!SetOption [##CURRENTSECTION#] LeftMouseDownAction """#*OptionChanged.Suite*#[!SetVariable PickedApp "[&mIndex[#*CURRENTSECTION*]Name]"][!UpdateMeasureGroup FreeLockedSlots][!WriteKeyValue Variables HideAppCustomApp#*SettingsMenuIndex*# 0 "#@#GlobalVar\FolderSettings.inc"][!WriteKeyValue Variables IsOverflowCustomApp#*SettingsMenuIndex*# 0 "#@#GlobalVar\FolderSettings.inc"][!WriteKeyValue Variables CustomAppID#*SettingsMenuIndex*# "[&mIndex[#*CURRENTSECTION*]Name]" "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables CustomAppPosition #*SettingsMenuIndex*# "#SKINSPATH#Droptop Community Apps\Apps\[&mIndex[#*CURRENTSECTION*]Name]\Config\MainConfig.inc"][!WriteKeyValue Variables CustomAppPosition #*SettingsMenuIndex*# "#SKINSPATH#Droptop Community Apps\Apps\[&mIndex[#*CURRENTSECTION*]Name]\Folder\Config\FolderConfig.inc"][!WriteKeyValue Variables CustomAppPosition #*SettingsMenuIndex*# "#SKINSPATH#Droptop Community Apps\Apps\[&mIndex[#*CURRENTSECTION*]Name]\Settings\Config\MainConfig.inc"][!WriteKeyValue Variables CustomAppPosition #*SettingsMenuIndex*# "#SKINSPATH#Droptop Community Apps\Apps\[&mIndex[#*CURRENTSECTION*]Name]\Settings\Folder\Config\FolderConfig.inc"][!WriteKeyValue Variables [&mIndex[#*CURRENTSECTION*]Name] #*SettingsMenuIndex*# "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables SettingsMenuIndex #*SettingsMenuIndex*# "#SKINSPATH#Droptop\Other\BackgroundProcesses\Tasks\CommunityAppSlotAssign.ini"][!ActivateConfig "Droptop\Other\BackgroundProcesses\Tasks" "CommunityAppSlotAssign.ini"][!SetVariableGroup CustomAppID#*SettingsMenuIndex*# "[&mIndex[#*CURRENTSECTION*]Name]" SM2][!SetVariableGroup [&mIndex[#*CURRENTSECTION*]Name] #*SettingsMenuIndex*# SM2][!UpdateMeasure * "Droptop\Other\SettingsMenu\SettingsMenu2"][!UpdateMeasure * "Droptop\Other\SettingsMenu\SettingsMenu3"][!UpdateMeter * "Droptop\Other\SettingsMenu\SettingsMenu2"][!UpdateMeter * "Droptop\Other\SettingsMenu\SettingsMenu3"][!RedrawGroup SM2]"""]
DynamicVariables=1

[3Match]
Measure=String
String="[&mIndex[##CURRENTSECTION#]Name]"
IfMatch=[#CustomAppID1]|[#CustomAppID2]|[#CustomAppID3]|[#CustomAppID4]|[#CustomAppID5]|[#PickerTaken6[#Supporter]]|[#PickerTaken7[#Supporter]]|[#PickerTaken8[#Supporter]]|[#PickerTaken9[#Supporter]]|[#PickerTaken10[#Supporter]]
IfMatchAction=[!HideMeter [##CURRENTSECTION#]ArrowIcon][!DisableMouseAction [##CURRENTSECTION#] "LeftMouseDownAction"]
IfNotMatchAction=[!ShowMeter [##CURRENTSECTION#]ArrowIcon][!EnableMouseAction [##CURRENTSECTION#] "*"][!SetOption [##CURRENTSECTION#] LeftMouseDownAction """#*OptionChanged.Suite*#[!SetVariable PickedApp "[&mIndex[#*CURRENTSECTION*]Name]"][!UpdateMeasureGroup FreeLockedSlots][!WriteKeyValue Variables HideAppCustomApp#*SettingsMenuIndex*# 0 "#@#GlobalVar\FolderSettings.inc"][!WriteKeyValue Variables IsOverflowCustomApp#*SettingsMenuIndex*# 0 "#@#GlobalVar\FolderSettings.inc"][!WriteKeyValue Variables CustomAppID#*SettingsMenuIndex*# "[&mIndex[#*CURRENTSECTION*]Name]" "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables CustomAppPosition #*SettingsMenuIndex*# "#SKINSPATH#Droptop Community Apps\Apps\[&mIndex[#*CURRENTSECTION*]Name]\Config\MainConfig.inc"][!WriteKeyValue Variables CustomAppPosition #*SettingsMenuIndex*# "#SKINSPATH#Droptop Community Apps\Apps\[&mIndex[#*CURRENTSECTION*]Name]\Folder\Config\FolderConfig.inc"][!WriteKeyValue Variables CustomAppPosition #*SettingsMenuIndex*# "#SKINSPATH#Droptop Community Apps\Apps\[&mIndex[#*CURRENTSECTION*]Name]\Settings\Config\MainConfig.inc"][!WriteKeyValue Variables CustomAppPosition #*SettingsMenuIndex*# "#SKINSPATH#Droptop Community Apps\Apps\[&mIndex[#*CURRENTSECTION*]Name]\Settings\Folder\Config\FolderConfig.inc"][!WriteKeyValue Variables [&mIndex[#*CURRENTSECTION*]Name] #*SettingsMenuIndex*# "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables SettingsMenuIndex #*SettingsMenuIndex*# "#SKINSPATH#Droptop\Other\BackgroundProcesses\Tasks\CommunityAppSlotAssign.ini"][!ActivateConfig "Droptop\Other\BackgroundProcesses\Tasks" "CommunityAppSlotAssign.ini"][!SetVariableGroup CustomAppID#*SettingsMenuIndex*# "[&mIndex[#*CURRENTSECTION*]Name]" SM2][!SetVariableGroup [&mIndex[#*CURRENTSECTION*]Name] #*SettingsMenuIndex*# SM2][!UpdateMeasure * "Droptop\Other\SettingsMenu\SettingsMenu2"][!UpdateMeasure * "Droptop\Other\SettingsMenu\SettingsMenu3"][!UpdateMeter * "Droptop\Other\SettingsMenu\SettingsMenu2"][!UpdateMeter * "Droptop\Other\SettingsMenu\SettingsMenu3"][!RedrawGroup SM2]"""]
DynamicVariables=1

[4Match]
Measure=String
String="[&mIndex[##CURRENTSECTION#]Name]"
IfMatch=[#CustomAppID1]|[#CustomAppID2]|[#CustomAppID3]|[#CustomAppID4]|[#CustomAppID5]|[#PickerTaken6[#Supporter]]|[#PickerTaken7[#Supporter]]|[#PickerTaken8[#Supporter]]|[#PickerTaken9[#Supporter]]|[#PickerTaken10[#Supporter]]
IfMatchAction=[!HideMeter [##CURRENTSECTION#]ArrowIcon][!DisableMouseAction [##CURRENTSECTION#] "LeftMouseDownAction"]
IfNotMatchAction=[!ShowMeter [##CURRENTSECTION#]ArrowIcon][!EnableMouseAction [##CURRENTSECTION#] "*"][!SetOption [##CURRENTSECTION#] LeftMouseDownAction """#*OptionChanged.Suite*#[!SetVariable PickedApp "[&mIndex[#*CURRENTSECTION*]Name]"][!UpdateMeasureGroup FreeLockedSlots][!WriteKeyValue Variables HideAppCustomApp#*SettingsMenuIndex*# 0 "#@#GlobalVar\FolderSettings.inc"][!WriteKeyValue Variables IsOverflowCustomApp#*SettingsMenuIndex*# 0 "#@#GlobalVar\FolderSettings.inc"][!WriteKeyValue Variables CustomAppID#*SettingsMenuIndex*# "[&mIndex[#*CURRENTSECTION*]Name]" "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables CustomAppPosition #*SettingsMenuIndex*# "#SKINSPATH#Droptop Community Apps\Apps\[&mIndex[#*CURRENTSECTION*]Name]\Config\MainConfig.inc"][!WriteKeyValue Variables CustomAppPosition #*SettingsMenuIndex*# "#SKINSPATH#Droptop Community Apps\Apps\[&mIndex[#*CURRENTSECTION*]Name]\Folder\Config\FolderConfig.inc"][!WriteKeyValue Variables CustomAppPosition #*SettingsMenuIndex*# "#SKINSPATH#Droptop Community Apps\Apps\[&mIndex[#*CURRENTSECTION*]Name]\Settings\Config\MainConfig.inc"][!WriteKeyValue Variables CustomAppPosition #*SettingsMenuIndex*# "#SKINSPATH#Droptop Community Apps\Apps\[&mIndex[#*CURRENTSECTION*]Name]\Settings\Folder\Config\FolderConfig.inc"][!WriteKeyValue Variables [&mIndex[#*CURRENTSECTION*]Name] #*SettingsMenuIndex*# "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables SettingsMenuIndex #*SettingsMenuIndex*# "#SKINSPATH#Droptop\Other\BackgroundProcesses\Tasks\CommunityAppSlotAssign.ini"][!ActivateConfig "Droptop\Other\BackgroundProcesses\Tasks" "CommunityAppSlotAssign.ini"][!SetVariableGroup CustomAppID#*SettingsMenuIndex*# "[&mIndex[#*CURRENTSECTION*]Name]" SM2][!SetVariableGroup [&mIndex[#*CURRENTSECTION*]Name] #*SettingsMenuIndex*# SM2][!UpdateMeasure * "Droptop\Other\SettingsMenu\SettingsMenu2"][!UpdateMeasure * "Droptop\Other\SettingsMenu\SettingsMenu3"][!UpdateMeter * "Droptop\Other\SettingsMenu\SettingsMenu2"][!UpdateMeter * "Droptop\Other\SettingsMenu\SettingsMenu3"][!RedrawGroup SM2]"""]
DynamicVariables=1

[5Match]
Measure=String
String="[&mIndex[##CURRENTSECTION#]Name]"
IfMatch=[#CustomAppID1]|[#CustomAppID2]|[#CustomAppID3]|[#CustomAppID4]|[#CustomAppID5]|[#PickerTaken6[#Supporter]]|[#PickerTaken7[#Supporter]]|[#PickerTaken8[#Supporter]]|[#PickerTaken9[#Supporter]]|[#PickerTaken10[#Supporter]]
IfMatchAction=[!HideMeter [##CURRENTSECTION#]ArrowIcon][!DisableMouseAction [##CURRENTSECTION#] "LeftMouseDownAction"]
IfNotMatchAction=[!ShowMeter [##CURRENTSECTION#]ArrowIcon][!EnableMouseAction [##CURRENTSECTION#] "*"][!SetOption [##CURRENTSECTION#] LeftMouseDownAction """#*OptionChanged.Suite*#[!SetVariable PickedApp "[&mIndex[#*CURRENTSECTION*]Name]"][!UpdateMeasureGroup FreeLockedSlots][!WriteKeyValue Variables HideAppCustomApp#*SettingsMenuIndex*# 0 "#@#GlobalVar\FolderSettings.inc"][!WriteKeyValue Variables IsOverflowCustomApp#*SettingsMenuIndex*# 0 "#@#GlobalVar\FolderSettings.inc"][!WriteKeyValue Variables CustomAppID#*SettingsMenuIndex*# "[&mIndex[#*CURRENTSECTION*]Name]" "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables CustomAppPosition #*SettingsMenuIndex*# "#SKINSPATH#Droptop Community Apps\Apps\[&mIndex[#*CURRENTSECTION*]Name]\Config\MainConfig.inc"][!WriteKeyValue Variables CustomAppPosition #*SettingsMenuIndex*# "#SKINSPATH#Droptop Community Apps\Apps\[&mIndex[#*CURRENTSECTION*]Name]\Folder\Config\FolderConfig.inc"][!WriteKeyValue Variables CustomAppPosition #*SettingsMenuIndex*# "#SKINSPATH#Droptop Community Apps\Apps\[&mIndex[#*CURRENTSECTION*]Name]\Settings\Config\MainConfig.inc"][!WriteKeyValue Variables CustomAppPosition #*SettingsMenuIndex*# "#SKINSPATH#Droptop Community Apps\Apps\[&mIndex[#*CURRENTSECTION*]Name]\Settings\Folder\Config\FolderConfig.inc"][!WriteKeyValue Variables [&mIndex[#*CURRENTSECTION*]Name] #*SettingsMenuIndex*# "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables SettingsMenuIndex #*SettingsMenuIndex*# "#SKINSPATH#Droptop\Other\BackgroundProcesses\Tasks\CommunityAppSlotAssign.ini"][!ActivateConfig "Droptop\Other\BackgroundProcesses\Tasks" "CommunityAppSlotAssign.ini"][!SetVariableGroup CustomAppID#*SettingsMenuIndex*# "[&mIndex[#*CURRENTSECTION*]Name]" SM2][!SetVariableGroup [&mIndex[#*CURRENTSECTION*]Name] #*SettingsMenuIndex*# SM2][!UpdateMeasure * "Droptop\Other\SettingsMenu\SettingsMenu2"][!UpdateMeasure * "Droptop\Other\SettingsMenu\SettingsMenu3"][!UpdateMeter * "Droptop\Other\SettingsMenu\SettingsMenu2"][!UpdateMeter * "Droptop\Other\SettingsMenu\SettingsMenu3"][!RedrawGroup SM2]"""]
DynamicVariables=1

[6Match]
Measure=String
String="[&mIndex[##CURRENTSECTION#]Name]"
IfMatch=[#CustomAppID1]|[#CustomAppID2]|[#CustomAppID3]|[#CustomAppID4]|[#CustomAppID5]|[#PickerTaken6[#Supporter]]|[#PickerTaken7[#Supporter]]|[#PickerTaken8[#Supporter]]|[#PickerTaken9[#Supporter]]|[#PickerTaken10[#Supporter]]
IfMatchAction=[!HideMeter [##CURRENTSECTION#]ArrowIcon][!DisableMouseAction [##CURRENTSECTION#] "LeftMouseDownAction"]
IfNotMatchAction=[!ShowMeter [##CURRENTSECTION#]ArrowIcon][!EnableMouseAction [##CURRENTSECTION#] "*"][!SetOption [##CURRENTSECTION#] LeftMouseDownAction """#*OptionChanged.Suite*#[!SetVariable PickedApp "[&mIndex[#*CURRENTSECTION*]Name]"][!UpdateMeasureGroup FreeLockedSlots][!WriteKeyValue Variables HideAppCustomApp#*SettingsMenuIndex*# 0 "#@#GlobalVar\FolderSettings.inc"][!WriteKeyValue Variables IsOverflowCustomApp#*SettingsMenuIndex*# 0 "#@#GlobalVar\FolderSettings.inc"][!WriteKeyValue Variables CustomAppID#*SettingsMenuIndex*# "[&mIndex[#*CURRENTSECTION*]Name]" "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables CustomAppPosition #*SettingsMenuIndex*# "#SKINSPATH#Droptop Community Apps\Apps\[&mIndex[#*CURRENTSECTION*]Name]\Config\MainConfig.inc"][!WriteKeyValue Variables CustomAppPosition #*SettingsMenuIndex*# "#SKINSPATH#Droptop Community Apps\Apps\[&mIndex[#*CURRENTSECTION*]Name]\Folder\Config\FolderConfig.inc"][!WriteKeyValue Variables CustomAppPosition #*SettingsMenuIndex*# "#SKINSPATH#Droptop Community Apps\Apps\[&mIndex[#*CURRENTSECTION*]Name]\Settings\Config\MainConfig.inc"][!WriteKeyValue Variables CustomAppPosition #*SettingsMenuIndex*# "#SKINSPATH#Droptop Community Apps\Apps\[&mIndex[#*CURRENTSECTION*]Name]\Settings\Folder\Config\FolderConfig.inc"][!WriteKeyValue Variables [&mIndex[#*CURRENTSECTION*]Name] #*SettingsMenuIndex*# "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables SettingsMenuIndex #*SettingsMenuIndex*# "#SKINSPATH#Droptop\Other\BackgroundProcesses\Tasks\CommunityAppSlotAssign.ini"][!ActivateConfig "Droptop\Other\BackgroundProcesses\Tasks" "CommunityAppSlotAssign.ini"][!SetVariableGroup CustomAppID#*SettingsMenuIndex*# "[&mIndex[#*CURRENTSECTION*]Name]" SM2][!SetVariableGroup [&mIndex[#*CURRENTSECTION*]Name] #*SettingsMenuIndex*# SM2][!UpdateMeasure * "Droptop\Other\SettingsMenu\SettingsMenu2"][!UpdateMeasure * "Droptop\Other\SettingsMenu\SettingsMenu3"][!UpdateMeter * "Droptop\Other\SettingsMenu\SettingsMenu2"][!UpdateMeter * "Droptop\Other\SettingsMenu\SettingsMenu3"][!RedrawGroup SM2]"""]
DynamicVariables=1

[7Match]
Measure=String
String="[&mIndex[##CURRENTSECTION#]Name]"
IfMatch=[#CustomAppID1]|[#CustomAppID2]|[#CustomAppID3]|[#CustomAppID4]|[#CustomAppID5]|[#PickerTaken6[#Supporter]]|[#PickerTaken7[#Supporter]]|[#PickerTaken8[#Supporter]]|[#PickerTaken9[#Supporter]]|[#PickerTaken10[#Supporter]]
IfMatchAction=[!HideMeter [##CURRENTSECTION#]ArrowIcon][!DisableMouseAction [##CURRENTSECTION#] "LeftMouseDownAction"]
IfNotMatchAction=[!ShowMeter [##CURRENTSECTION#]ArrowIcon][!EnableMouseAction [##CURRENTSECTION#] "*"][!SetOption [##CURRENTSECTION#] LeftMouseDownAction """#*OptionChanged.Suite*#[!SetVariable PickedApp "[&mIndex[#*CURRENTSECTION*]Name]"][!UpdateMeasureGroup FreeLockedSlots][!WriteKeyValue Variables HideAppCustomApp#*SettingsMenuIndex*# 0 "#@#GlobalVar\FolderSettings.inc"][!WriteKeyValue Variables IsOverflowCustomApp#*SettingsMenuIndex*# 0 "#@#GlobalVar\FolderSettings.inc"][!WriteKeyValue Variables CustomAppID#*SettingsMenuIndex*# "[&mIndex[#*CURRENTSECTION*]Name]" "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables CustomAppPosition #*SettingsMenuIndex*# "#SKINSPATH#Droptop Community Apps\Apps\[&mIndex[#*CURRENTSECTION*]Name]\Config\MainConfig.inc"][!WriteKeyValue Variables CustomAppPosition #*SettingsMenuIndex*# "#SKINSPATH#Droptop Community Apps\Apps\[&mIndex[#*CURRENTSECTION*]Name]\Folder\Config\FolderConfig.inc"][!WriteKeyValue Variables CustomAppPosition #*SettingsMenuIndex*# "#SKINSPATH#Droptop Community Apps\Apps\[&mIndex[#*CURRENTSECTION*]Name]\Settings\Config\MainConfig.inc"][!WriteKeyValue Variables CustomAppPosition #*SettingsMenuIndex*# "#SKINSPATH#Droptop Community Apps\Apps\[&mIndex[#*CURRENTSECTION*]Name]\Settings\Folder\Config\FolderConfig.inc"][!WriteKeyValue Variables [&mIndex[#*CURRENTSECTION*]Name] #*SettingsMenuIndex*# "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables SettingsMenuIndex #*SettingsMenuIndex*# "#SKINSPATH#Droptop\Other\BackgroundProcesses\Tasks\CommunityAppSlotAssign.ini"][!ActivateConfig "Droptop\Other\BackgroundProcesses\Tasks" "CommunityAppSlotAssign.ini"][!SetVariableGroup CustomAppID#*SettingsMenuIndex*# "[&mIndex[#*CURRENTSECTION*]Name]" SM2][!SetVariableGroup [&mIndex[#*CURRENTSECTION*]Name] #*SettingsMenuIndex*# SM2][!UpdateMeasure * "Droptop\Other\SettingsMenu\SettingsMenu2"][!UpdateMeasure * "Droptop\Other\SettingsMenu\SettingsMenu3"][!UpdateMeter * "Droptop\Other\SettingsMenu\SettingsMenu2"][!UpdateMeter * "Droptop\Other\SettingsMenu\SettingsMenu3"][!RedrawGroup SM2]"""]
DynamicVariables=1

[8Match]
Measure=String
String="[&mIndex[##CURRENTSECTION#]Name]"
IfMatch=[#CustomAppID1]|[#CustomAppID2]|[#CustomAppID3]|[#CustomAppID4]|[#CustomAppID5]|[#PickerTaken6[#Supporter]]|[#PickerTaken7[#Supporter]]|[#PickerTaken8[#Supporter]]|[#PickerTaken9[#Supporter]]|[#PickerTaken10[#Supporter]]
IfMatchAction=[!HideMeter [##CURRENTSECTION#]ArrowIcon][!DisableMouseAction [##CURRENTSECTION#] "LeftMouseDownAction"]
IfNotMatchAction=[!ShowMeter [##CURRENTSECTION#]ArrowIcon][!EnableMouseAction [##CURRENTSECTION#] "*"][!SetOption [##CURRENTSECTION#] LeftMouseDownAction """#*OptionChanged.Suite*#[!SetVariable PickedApp "[&mIndex[#*CURRENTSECTION*]Name]"][!UpdateMeasureGroup FreeLockedSlots][!WriteKeyValue Variables HideAppCustomApp#*SettingsMenuIndex*# 0 "#@#GlobalVar\FolderSettings.inc"][!WriteKeyValue Variables IsOverflowCustomApp#*SettingsMenuIndex*# 0 "#@#GlobalVar\FolderSettings.inc"][!WriteKeyValue Variables CustomAppID#*SettingsMenuIndex*# "[&mIndex[#*CURRENTSECTION*]Name]" "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables CustomAppPosition #*SettingsMenuIndex*# "#SKINSPATH#Droptop Community Apps\Apps\[&mIndex[#*CURRENTSECTION*]Name]\Config\MainConfig.inc"][!WriteKeyValue Variables CustomAppPosition #*SettingsMenuIndex*# "#SKINSPATH#Droptop Community Apps\Apps\[&mIndex[#*CURRENTSECTION*]Name]\Folder\Config\FolderConfig.inc"][!WriteKeyValue Variables CustomAppPosition #*SettingsMenuIndex*# "#SKINSPATH#Droptop Community Apps\Apps\[&mIndex[#*CURRENTSECTION*]Name]\Settings\Config\MainConfig.inc"][!WriteKeyValue Variables CustomAppPosition #*SettingsMenuIndex*# "#SKINSPATH#Droptop Community Apps\Apps\[&mIndex[#*CURRENTSECTION*]Name]\Settings\Folder\Config\FolderConfig.inc"][!WriteKeyValue Variables [&mIndex[#*CURRENTSECTION*]Name] #*SettingsMenuIndex*# "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables SettingsMenuIndex #*SettingsMenuIndex*# "#SKINSPATH#Droptop\Other\BackgroundProcesses\Tasks\CommunityAppSlotAssign.ini"][!ActivateConfig "Droptop\Other\BackgroundProcesses\Tasks" "CommunityAppSlotAssign.ini"][!SetVariableGroup CustomAppID#*SettingsMenuIndex*# "[&mIndex[#*CURRENTSECTION*]Name]" SM2][!SetVariableGroup [&mIndex[#*CURRENTSECTION*]Name] #*SettingsMenuIndex*# SM2][!UpdateMeasure * "Droptop\Other\SettingsMenu\SettingsMenu2"][!UpdateMeasure * "Droptop\Other\SettingsMenu\SettingsMenu3"][!UpdateMeter * "Droptop\Other\SettingsMenu\SettingsMenu2"][!UpdateMeter * "Droptop\Other\SettingsMenu\SettingsMenu3"][!RedrawGroup SM2]"""]
DynamicVariables=1

[9Match]
Measure=String
String="[&mIndex[##CURRENTSECTION#]Name]"
IfMatch=[#CustomAppID1]|[#CustomAppID2]|[#CustomAppID3]|[#CustomAppID4]|[#CustomAppID5]|[#PickerTaken6[#Supporter]]|[#PickerTaken7[#Supporter]]|[#PickerTaken8[#Supporter]]|[#PickerTaken9[#Supporter]]|[#PickerTaken10[#Supporter]]
IfMatchAction=[!HideMeter [##CURRENTSECTION#]ArrowIcon][!DisableMouseAction [##CURRENTSECTION#] "LeftMouseDownAction"]
IfNotMatchAction=[!ShowMeter [##CURRENTSECTION#]ArrowIcon][!EnableMouseAction [##CURRENTSECTION#] "*"][!SetOption [##CURRENTSECTION#] LeftMouseDownAction """#*OptionChanged.Suite*#[!SetVariable PickedApp "[&mIndex[#*CURRENTSECTION*]Name]"][!UpdateMeasureGroup FreeLockedSlots][!WriteKeyValue Variables HideAppCustomApp#*SettingsMenuIndex*# 0 "#@#GlobalVar\FolderSettings.inc"][!WriteKeyValue Variables IsOverflowCustomApp#*SettingsMenuIndex*# 0 "#@#GlobalVar\FolderSettings.inc"][!WriteKeyValue Variables CustomAppID#*SettingsMenuIndex*# "[&mIndex[#*CURRENTSECTION*]Name]" "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables CustomAppPosition #*SettingsMenuIndex*# "#SKINSPATH#Droptop Community Apps\Apps\[&mIndex[#*CURRENTSECTION*]Name]\Config\MainConfig.inc"][!WriteKeyValue Variables CustomAppPosition #*SettingsMenuIndex*# "#SKINSPATH#Droptop Community Apps\Apps\[&mIndex[#*CURRENTSECTION*]Name]\Folder\Config\FolderConfig.inc"][!WriteKeyValue Variables CustomAppPosition #*SettingsMenuIndex*# "#SKINSPATH#Droptop Community Apps\Apps\[&mIndex[#*CURRENTSECTION*]Name]\Settings\Config\MainConfig.inc"][!WriteKeyValue Variables CustomAppPosition #*SettingsMenuIndex*# "#SKINSPATH#Droptop Community Apps\Apps\[&mIndex[#*CURRENTSECTION*]Name]\Settings\Folder\Config\FolderConfig.inc"][!WriteKeyValue Variables [&mIndex[#*CURRENTSECTION*]Name] #*SettingsMenuIndex*# "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables SettingsMenuIndex #*SettingsMenuIndex*# "#SKINSPATH#Droptop\Other\BackgroundProcesses\Tasks\CommunityAppSlotAssign.ini"][!ActivateConfig "Droptop\Other\BackgroundProcesses\Tasks" "CommunityAppSlotAssign.ini"][!SetVariableGroup CustomAppID#*SettingsMenuIndex*# "[&mIndex[#*CURRENTSECTION*]Name]" SM2][!SetVariableGroup [&mIndex[#*CURRENTSECTION*]Name] #*SettingsMenuIndex*# SM2][!UpdateMeasure * "Droptop\Other\SettingsMenu\SettingsMenu2"][!UpdateMeasure * "Droptop\Other\SettingsMenu\SettingsMenu3"][!UpdateMeter * "Droptop\Other\SettingsMenu\SettingsMenu2"][!UpdateMeter * "Droptop\Other\SettingsMenu\SettingsMenu3"][!RedrawGroup SM2]"""]
DynamicVariables=1

[10Match]
Measure=String
String="[&mIndex[##CURRENTSECTION#]Name]"
IfMatch=[#CustomAppID1]|[#CustomAppID2]|[#CustomAppID3]|[#CustomAppID4]|[#CustomAppID5]|[#PickerTaken6[#Supporter]]|[#PickerTaken7[#Supporter]]|[#PickerTaken8[#Supporter]]|[#PickerTaken9[#Supporter]]|[#PickerTaken10[#Supporter]]
IfMatchAction=[!HideMeter [##CURRENTSECTION#]ArrowIcon][!DisableMouseAction [##CURRENTSECTION#] "LeftMouseDownAction"]
IfNotMatchAction=[!ShowMeter [##CURRENTSECTION#]ArrowIcon][!EnableMouseAction [##CURRENTSECTION#] "*"][!SetOption [##CURRENTSECTION#] LeftMouseDownAction """#*OptionChanged.Suite*#[!SetVariable PickedApp "[&mIndex[#*CURRENTSECTION*]Name]"][!UpdateMeasureGroup FreeLockedSlots][!WriteKeyValue Variables HideAppCustomApp#*SettingsMenuIndex*# 0 "#@#GlobalVar\FolderSettings.inc"][!WriteKeyValue Variables IsOverflowCustomApp#*SettingsMenuIndex*# 0 "#@#GlobalVar\FolderSettings.inc"][!WriteKeyValue Variables CustomAppID#*SettingsMenuIndex*# "[&mIndex[#*CURRENTSECTION*]Name]" "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables CustomAppPosition #*SettingsMenuIndex*# "#SKINSPATH#Droptop Community Apps\Apps\[&mIndex[#*CURRENTSECTION*]Name]\Config\MainConfig.inc"][!WriteKeyValue Variables CustomAppPosition #*SettingsMenuIndex*# "#SKINSPATH#Droptop Community Apps\Apps\[&mIndex[#*CURRENTSECTION*]Name]\Folder\Config\FolderConfig.inc"][!WriteKeyValue Variables CustomAppPosition #*SettingsMenuIndex*# "#SKINSPATH#Droptop Community Apps\Apps\[&mIndex[#*CURRENTSECTION*]Name]\Settings\Config\MainConfig.inc"][!WriteKeyValue Variables CustomAppPosition #*SettingsMenuIndex*# "#SKINSPATH#Droptop Community Apps\Apps\[&mIndex[#*CURRENTSECTION*]Name]\Settings\Folder\Config\FolderConfig.inc"][!WriteKeyValue Variables [&mIndex[#*CURRENTSECTION*]Name] #*SettingsMenuIndex*# "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables SettingsMenuIndex #*SettingsMenuIndex*# "#SKINSPATH#Droptop\Other\BackgroundProcesses\Tasks\CommunityAppSlotAssign.ini"][!ActivateConfig "Droptop\Other\BackgroundProcesses\Tasks" "CommunityAppSlotAssign.ini"][!SetVariableGroup CustomAppID#*SettingsMenuIndex*# "[&mIndex[#*CURRENTSECTION*]Name]" SM2][!SetVariableGroup [&mIndex[#*CURRENTSECTION*]Name] #*SettingsMenuIndex*# SM2][!UpdateMeasure * "Droptop\Other\SettingsMenu\SettingsMenu2"][!UpdateMeasure * "Droptop\Other\SettingsMenu\SettingsMenu3"][!UpdateMeter * "Droptop\Other\SettingsMenu\SettingsMenu2"][!UpdateMeter * "Droptop\Other\SettingsMenu\SettingsMenu3"][!RedrawGroup SM2]"""]
DynamicVariables=1

;----------------------------------------------------

; Picking an app that a locked slot holds empties that slot, so the app is never in two slots.
[FreeLockedSlot6]
Measure=String
String=#Supporter#|[#CustomAppID6]|[#PickedApp]
Group=FreeLockedSlots
DynamicVariables=1
UpdateDivider=-1
IfMatch=^0\|([^|]+)\|\1$
IfMatchAction=[!WriteKeyValue Variables CustomAppID6 "#EmptySlotID#" "#@#GlobalVar\UserSettings.inc"][!SetVariable CustomAppID6 "#EmptySlotID#"][!SetVariableGroup CustomAppID6 "#EmptySlotID#" SM2]

[FreeLockedSlot7]
Measure=String
String=#Supporter#|[#CustomAppID7]|[#PickedApp]
Group=FreeLockedSlots
DynamicVariables=1
UpdateDivider=-1
IfMatch=^0\|([^|]+)\|\1$
IfMatchAction=[!WriteKeyValue Variables CustomAppID7 "#EmptySlotID#" "#@#GlobalVar\UserSettings.inc"][!SetVariable CustomAppID7 "#EmptySlotID#"][!SetVariableGroup CustomAppID7 "#EmptySlotID#" SM2]

[FreeLockedSlot8]
Measure=String
String=#Supporter#|[#CustomAppID8]|[#PickedApp]
Group=FreeLockedSlots
DynamicVariables=1
UpdateDivider=-1
IfMatch=^0\|([^|]+)\|\1$
IfMatchAction=[!WriteKeyValue Variables CustomAppID8 "#EmptySlotID#" "#@#GlobalVar\UserSettings.inc"][!SetVariable CustomAppID8 "#EmptySlotID#"][!SetVariableGroup CustomAppID8 "#EmptySlotID#" SM2]

[FreeLockedSlot9]
Measure=String
String=#Supporter#|[#CustomAppID9]|[#PickedApp]
Group=FreeLockedSlots
DynamicVariables=1
UpdateDivider=-1
IfMatch=^0\|([^|]+)\|\1$
IfMatchAction=[!WriteKeyValue Variables CustomAppID9 "#EmptySlotID#" "#@#GlobalVar\UserSettings.inc"][!SetVariable CustomAppID9 "#EmptySlotID#"][!SetVariableGroup CustomAppID9 "#EmptySlotID#" SM2]

[FreeLockedSlot10]
Measure=String
String=#Supporter#|[#CustomAppID10]|[#PickedApp]
Group=FreeLockedSlots
DynamicVariables=1
UpdateDivider=-1
IfMatch=^0\|([^|]+)\|\1$
IfMatchAction=[!WriteKeyValue Variables CustomAppID10 "#EmptySlotID#" "#@#GlobalVar\UserSettings.inc"][!SetVariable CustomAppID10 "#EmptySlotID#"][!SetVariableGroup CustomAppID10 "#EmptySlotID#" SM2]

[IconStyle]
MeasureName=mIndex[##CURRENTSECTION#]Name
ImageName=#SKINSPATH#Droptop Community Apps\Apps\%1\Button\Medium\Button.png
X=#DropdownIconXoffset#
Y=R
W=#IconW#
H=#IconH#
PreserveAspectRatio=1
ImageCrop=-16,-16,32,32,5
ImageAlpha=#DropdownItemOpacity#
ImageFlip=None
Padding=#DropdownIconPadding#,#DropdownIconPadding#,#DropdownIconPadding#,(#DropdownIconPadding#+(#DropdownIconPadding#%1))
DynamicVariables=1
UpdateDivider=-1
Hidden=1

[1Icon]
MeterStyle=IconStyle
[2Icon]
MeterStyle=IconStyle
[3Icon]
MeterStyle=IconStyle
[4Icon]
MeterStyle=IconStyle
[5Icon]
MeterStyle=IconStyle
[6Icon]
MeterStyle=IconStyle
[7Icon]
MeterStyle=IconStyle
[8Icon]
MeterStyle=IconStyle
[9Icon]
MeterStyle=IconStyle
[10Icon]
MeterStyle=IconStyle

;----------------------------------------------------

[ArrowIconStyle]
MaskImageName=
MaskImagePath=
ImageAlpha=(#DropdownItemOpacity#/3)
ImageName=#@#Icons\Fixed\Medium\leftarrow.png
ImageFlip=None
Hidden=0
X=r
Y=[[##CURRENTSECTION#Num]:Y]
Group=None | ItemGroup[##CURRENTSECTION#Num]

[1ArrowIcon]
Meter=Image
MeterStyle=IconStyle | ArrowIconStyle
X=(#DropdownIconXoffset#-(25*#DroptopSize#))
Y=(#DropdownIconYOffset#+#DropdownItemYOffset#+1)

[2ArrowIcon]
Meter=Image
MeterStyle=IconStyle | ArrowIconStyle

[3ArrowIcon]
Meter=Image
MeterStyle=IconStyle | ArrowIconStyle

[4ArrowIcon]
Meter=Image
MeterStyle=IconStyle | ArrowIconStyle

[5ArrowIcon]
Meter=Image
MeterStyle=IconStyle | ArrowIconStyle

[6ArrowIcon]
Meter=Image
MeterStyle=IconStyle | ArrowIconStyle

[7ArrowIcon]
Meter=Image
MeterStyle=IconStyle | ArrowIconStyle

[8ArrowIcon]
Meter=Image
MeterStyle=IconStyle | ArrowIconStyle

[9ArrowIcon]
Meter=Image
MeterStyle=IconStyle | ArrowIconStyle

[10ArrowIcon]
Meter=Image
MeterStyle=IconStyle | ArrowIconStyle

;----------------------------------------------------
; Scrollbar
;----------------------------------------------------

[ScrollbarTop]
Meter=Image
X=3
Y=(#DropdownIconYOffset#-((#DropdownIconYOffset#+(#DropdownItemHeight#/2))%1)+#DropdownItemYOffset#-1)
UpdateDivider=-1
Container=AnimationContainer

[Size]
Measure=Calc
Formula=((#DropdownItemHeight#*#MaxItem#)-#DropdownIconYOffset#)
UpdateDivider=-1
Group=Scrollbar

[ScrollH]
Measure=Calc
Formula=Size * (#MaxItem# / (AnalyzeTotal = 0 ? 1 : AnalyzeTotal))
Group=Scrollbar
Disabled=1

[ScrollbarScript]
Measure=Script
ScriptFile=#LuaLoc#
UpdateDivider=-1

[CurrentPos]
Meter=Shape
Shape=Rectangle 0,0,(3*#DroptopSize#),([ScrollH]<1?1:[ScrollH]),2 | Fill Color #DropdownFontColor1#,155 | StrokeWidth 0 | StrokeColor #DropdownBGColor1#,55
X=(#DropdownMenuWidth#-(3*#DroptopSize#)-(#DropdownStrokeWidth#/2))
Y=(#DropdownIconYOffset#-((#DropdownIconYOffset#+(#DropdownItemHeight#/2))%1)+#DropdownItemYOffset#+1)
DynamicVariables=1
Group=ScrollBar | Items
Hidden=1
Container=AnimationContainer

;-------------------------------------------

[11Icon]
MeterStyle=
[12Icon]
MeterStyle=
[13Icon]
MeterStyle=
[14Icon]
MeterStyle=
[15Icon]
MeterStyle=
[16Icon]
MeterStyle=
[17Icon]
MeterStyle=
[18Icon]
MeterStyle=
[19Icon]
MeterStyle=
[20Icon]
MeterStyle=
[21Icon]
MeterStyle=
[22Icon]
MeterStyle=
[23Icon]
MeterStyle=
[24Icon]
MeterStyle=
[25Icon]
MeterStyle=
[26Icon]
MeterStyle=
[27Icon]
MeterStyle=

;----------------------------------------------------
; Scrollbar
;----------------------------------------------------

[ScrollUpButton]
Meter=Shape
Shape=Rectangle #DropdownMenuCutout#,#DropdownMenuCutout#,(((#DropdownMenuWidth#/8)-#DropdownStrokeWidth#)*-1),((([Background:H]-#DropdownMenuCutout#-#DropdownStrokeWidth#)/2)-3),#DropdownBGCorner# | StrokeWidth 0 | Extend FillColor
Shape2=Rectangle (#DropdownMenuCutout#-(((#DropdownMenuWidth#/8)-#DropdownStrokeWidth#)/4)),((#DropdownMenuCutout#+(((([Background:H]-#DropdownMenuCutout#-#DropdownStrokeWidth#)/2)-3)/2))+(((#DropdownMenuWidth#/8)-#DropdownStrokeWidth#)/4)),((((#DropdownMenuWidth#/8)-#DropdownStrokeWidth#)*-1)/2),((((#DropdownMenuWidth#/8)-#DropdownStrokeWidth#)*-1)/2),(3*#DroptopSize#) | StrokeWidth 1 | Rotate 45 | Extend ArrowColor
Shape3=Rectangle (#DropdownMenuCutout#-(((#DropdownMenuWidth#/8)-#DropdownStrokeWidth#)/4)),((#DropdownMenuCutout#+(((([Background:H]-#DropdownMenuCutout#-#DropdownStrokeWidth#)/2)-3)/2))+(((#DropdownMenuWidth#/8)-#DropdownStrokeWidth#)/4)+(8*#DroptopSize#)),((((#DropdownMenuWidth#/8)-#DropdownStrokeWidth#)*-1)/2),((((#DropdownMenuWidth#/8)-#DropdownStrokeWidth#)*-1)/2),0 | StrokeWidth 0 | Rotate 45 | Fill Color 255,55,55
Shape4=Combine Shape2 | Exclude Shape3
FillColor=Fill Color 0,0,0,0
ArrowColor=Fill Color 0,0,0,0 | Stroke Color 0,0,0,0
X=(#DropdownMenuWidth#-#DropdownStrokeWidth#-1)
Y=2
MouseOverAction=[!SetVariable [##CurrentSubFolder#]FolderActive 0][!SetOption #CURRENTSECTION# FillColor "Fill Color #DropdownFontColor1#,105"][!SetOption #CURRENTSECTION# ArrowColor "Fill Color #DropdownBGColor1#,200 | Stroke Color 0,0,0,125"][!UpdateMeter #CURRENTSECTION#][!Redraw]
MouseLeaveAction=[!EnableMouseActionGroup "MouseOverAction|MouseLeaveAction" ItemName][!SetOption #CURRENTSECTION# FillColor "Fill Color 0,0,0,0"][!SetOption #CURRENTSECTION# ArrowColor "Fill Color 0,0,0,0 | Stroke Color 0,0,0,0"][!UpdateMeter #CURRENTSECTION#][!UpdateMeter [#CurrentSubFolder]][!Redraw]
LeftMouseDownAction=[]
LeftMouseUpAction=[!CommandMeasure ScrollTimer "Stop 1"][!CommandMeasure mPath "PageUp"][!SetVariable ScrollTracker (#ScrollTracker#<=#MaxItem#?#MaxItem#:(#ScrollTracker#-#MaxItem#))][!CommandMeasure ScrollbarScript UpdateCurrentPos(-#MaxItem#)][!SetVariable ContentFade 0.1][!SetOptionGroup ItemIcon ImageAlpha (#*DropdownItemOpacity*#/5)][!SetOptionGroup ArrowIcon ImageAlpha (#*DropdownItemOpacity*#/5)][!UpdateMeasure *][!UpdateMeter *][!Redraw][!CommandMeasure ScrollTimer "Execute 1"]
DynamicVariables=1
Group=ScrollBar | Items
Container=AnimationContainer
Hidden=1

[ScrollDownButton]
Meter=Shape
Shape=Rectangle #DropdownMenuCutout#,#DropdownMenuCutout#,(((#DropdownMenuWidth#/8)-#DropdownStrokeWidth#)*-1),((([Background:H]-#DropdownMenuCutout#-#DropdownStrokeWidth#)/2)-3),#DropdownBGCorner# | StrokeWidth 0 | Extend FillColor
Shape2=Rectangle (#DropdownMenuCutout#-(((#DropdownMenuWidth#/8)-#DropdownStrokeWidth#)/4)),((#DropdownMenuCutout#+(((([Background:H]-#DropdownMenuCutout#-#DropdownStrokeWidth#)/2)-3)/2))+(((#DropdownMenuWidth#/8)-#DropdownStrokeWidth#)/4)),((((#DropdownMenuWidth#/8)-#DropdownStrokeWidth#)*-1)/2),((((#DropdownMenuWidth#/8)-#DropdownStrokeWidth#)*-1)/2),(3*#DroptopSize#) | StrokeWidth 1 | Rotate 45 | Extend ArrowColor
Shape3=Rectangle (#DropdownMenuCutout#-(((#DropdownMenuWidth#/8)-#DropdownStrokeWidth#)/4)),((#DropdownMenuCutout#+(((([Background:H]-#DropdownMenuCutout#-#DropdownStrokeWidth#)/2)-3)/2))+(((#DropdownMenuWidth#/8)-#DropdownStrokeWidth#)/4)-(8*#DroptopSize#)),((((#DropdownMenuWidth#/8)-#DropdownStrokeWidth#)*-1)/2),((((#DropdownMenuWidth#/8)-#DropdownStrokeWidth#)*-1)/2),0 | StrokeWidth 0 | Rotate 45 | Fill Color 255,55,55
Shape4=Combine Shape2 | Exclude Shape3
FillColor=Fill Color 0,0,0,0
ArrowColor=Fill Color 0,0,0,0 | Stroke Color 0,0,0,0
X=r
Y=R
MouseOverAction=[!SetVariable [##CurrentSubFolder#]FolderActive 0][!SetOption #CURRENTSECTION# FillColor "Fill Color #DropdownFontColor1#,105"][!SetOption #CURRENTSECTION# ArrowColor "Fill Color #DropdownBGColor1#,200 | Stroke Color 0,0,0,125"][!UpdateMeter #CURRENTSECTION#][!Redraw]
MouseLeaveAction=[!EnableMouseActionGroup "MouseOverAction|MouseLeaveAction" ItemName][!SetOption #CURRENTSECTION# FillColor "Fill Color 0,0,0,0"][!SetOption #CURRENTSECTION# ArrowColor "Fill Color 0,0,0,0 | Stroke Color 0,0,0,0"][!UpdateMeter #CURRENTSECTION#][!UpdateMeter [#CurrentSubFolder]][!Redraw]
LeftMouseDownAction=[]
LeftMouseUpAction=[!CommandMeasure ScrollTimer "Stop 1"][!CommandMeasure mPath "PageDown"][!SetVariable ScrollTracker (#ScrollTracker#>=[AnalyzeTotal]?[AnalyzeTotal]:(#ScrollTracker#+#MaxItem#))][!CommandMeasure ScrollbarScript UpdateCurrentPos(#MaxItem#)][!SetVariable ContentFade 0.1][!SetOptionGroup ItemIcon ImageAlpha (#*DropdownItemOpacity*#/5)][!SetOptionGroup ArrowIcon ImageAlpha (#*DropdownItemOpacity*#/5)][!UpdateMeasure *][!UpdateMeter *][!Redraw][!CommandMeasure ScrollTimer "Execute 1"]
DynamicVariables=1
Group=ScrollBar | Items
Container=AnimationContainer
Hidden=1
