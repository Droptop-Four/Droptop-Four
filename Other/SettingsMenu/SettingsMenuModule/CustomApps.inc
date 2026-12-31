; Settings menu module. Community apps: the list of the 10 app slots. Second column. Loaded by the SettingsMenu skins.
[Rainmeter]
OnRefreshAction=[!ShowMeterGroup [#SettingsMenu[#SettingsMenuBlock].[#SettingsMenuNumber]ItemCount]][!ShowMeterGroup F[#SettingsMenu[#SettingsMenuBlock].[#SettingsMenuNumber]FolderCount]][!ShowMeterGroup D[#SettingsMenu[#SettingsMenuBlock].[#SettingsMenuNumber]DividerCount]][!Delay 200][!CommandMeasure MeasureActionTimer "Execute 4" "Droptop\Other\SettingsMenu\SettingsMenu2"]

@IncludeMeters=#@#GlobalVar\FolderSettings.inc

[Variables]
16=1
32=2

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

1ToggleIconNum=1
2ToggleIconNum=2
3ToggleIconNum=3
4ToggleIconNum=4
5ToggleIconNum=5
6ToggleIconNum=6
7ToggleIconNum=7
8ToggleIconNum=8
9ToggleIconNum=9
10ToggleIconNum=10

[CheckSupporter]
Measure=Calc
IfCondition=#Supporter#=0
IfTrueAction=[!SetOption FolderBlock H """(#DropdownItemHeight#*5)"""]

;----------------------------------------------------

[MeasureAppName1]
Measure=String
String=[#CustomAppID[##CURRENTSECTION#]]
Substitute="#EmptySlotID#":"#EmptySlot#","_":" ","-":" - "
DynamicVariables=1

[MeasureAppName2]
Measure=String
String=[#CustomAppID[##CURRENTSECTION#]]
Substitute="#EmptySlotID#":"#EmptySlot#","_":" ","-":" - "
DynamicVariables=1

[MeasureAppName3]
Measure=String
String=[#CustomAppID[##CURRENTSECTION#]]
Substitute="#EmptySlotID#":"#EmptySlot#","_":" ","-":" - "
DynamicVariables=1

[MeasureAppName4]
Measure=String
String=[#CustomAppID[##CURRENTSECTION#]]
Substitute="#EmptySlotID#":"#EmptySlot#","_":" ","-":" - "
DynamicVariables=1

[MeasureAppName5]
Measure=String
String=[#CustomAppID[##CURRENTSECTION#]]
Substitute="#EmptySlotID#":"#EmptySlot#","_":" ","-":" - "
DynamicVariables=1

[MeasureAppName6]
Measure=String
String=#Supporter#:[#CustomAppID[##CURRENTSECTION#]]
RegExpSubstitute=1
Substitute="^0:.*$":"#LockedSlot#","^1:":"","#EmptySlotID#":"#EmptySlot#","_":" ","-":" - "
DynamicVariables=1

[MeasureAppName7]
Measure=String
String=#Supporter#:[#CustomAppID[##CURRENTSECTION#]]
RegExpSubstitute=1
Substitute="^0:.*$":"#LockedSlot#","^1:":"","#EmptySlotID#":"#EmptySlot#","_":" ","-":" - "
DynamicVariables=1

[MeasureAppName8]
Measure=String
String=#Supporter#:[#CustomAppID[##CURRENTSECTION#]]
RegExpSubstitute=1
Substitute="^0:.*$":"#LockedSlot#","^1:":"","#EmptySlotID#":"#EmptySlot#","_":" ","-":" - "
DynamicVariables=1

[MeasureAppName9]
Measure=String
String=#Supporter#:[#CustomAppID[##CURRENTSECTION#]]
RegExpSubstitute=1
Substitute="^0:.*$":"#LockedSlot#","^1:":"","#EmptySlotID#":"#EmptySlot#","_":" ","-":" - "
DynamicVariables=1

[MeasureAppName10]
Measure=String
String=#Supporter#:[#CustomAppID[##CURRENTSECTION#]]
RegExpSubstitute=1
Substitute="^0:.*$":"#LockedSlot#","^1:":"","#EmptySlotID#":"#EmptySlot#","_":" ","-":" - "
DynamicVariables=1

;----------------------------------------------------

; Supporter slots 6-10 with no app: the row shows the store icon and a click opens the store, like Toggle & rearrange my apps.
[SlotEmpty6]
Measure=String
String=#Supporter##CustomAppID6#
IfMatch=^1.*HiddenAppSlot$
IfMatchAction=[!SetOption 6 LeftMouseDownAction """#CloseSettingsMenu#["https://www.droptopfour.com/community-apps/"]"""][!SetOption 6Icon ImageName "#@#Icons\Fixed\#IconSize#\Store.png"][!SetOption 6Icon ImageCrop ""]

[SlotEmpty7]
Measure=String
String=#Supporter##CustomAppID7#
IfMatch=^1.*HiddenAppSlot$
IfMatchAction=[!SetOption 7 LeftMouseDownAction """#CloseSettingsMenu#["https://www.droptopfour.com/community-apps/"]"""][!SetOption 7Icon ImageName "#@#Icons\Fixed\#IconSize#\Store.png"][!SetOption 7Icon ImageCrop ""]

[SlotEmpty8]
Measure=String
String=#Supporter##CustomAppID8#
IfMatch=^1.*HiddenAppSlot$
IfMatchAction=[!SetOption 8 LeftMouseDownAction """#CloseSettingsMenu#["https://www.droptopfour.com/community-apps/"]"""][!SetOption 8Icon ImageName "#@#Icons\Fixed\#IconSize#\Store.png"][!SetOption 8Icon ImageCrop ""]

[SlotEmpty9]
Measure=String
String=#Supporter##CustomAppID9#
IfMatch=^1.*HiddenAppSlot$
IfMatchAction=[!SetOption 9 LeftMouseDownAction """#CloseSettingsMenu#["https://www.droptopfour.com/community-apps/"]"""][!SetOption 9Icon ImageName "#@#Icons\Fixed\#IconSize#\Store.png"][!SetOption 9Icon ImageCrop ""]

[SlotEmpty10]
Measure=String
String=#Supporter##CustomAppID10#
IfMatch=^1.*HiddenAppSlot$
IfMatchAction=[!SetOption 10 LeftMouseDownAction """#CloseSettingsMenu#["https://www.droptopfour.com/community-apps/"]"""][!SetOption 10Icon ImageName "#@#Icons\Fixed\#IconSize#\Store.png"][!SetOption 10Icon ImageCrop ""]

[InfoStyle]
MouseOverAction=[!SetOption #CURRENTSECTION#Arrow StrokeColor "Stroke Color #*DropdownFontColor2*#,(#*HighlightFontOpacity2*#*#*ContentFade*#)"][!SetOption #CURRENTSECTION#Arrow FillColor "Fill Color #*DropdownFontColor2*#,(#*HighlightFontOpacity2*#*#*ContentFade*#)"][!SetOption #CURRENTSECTION#Icon ImageTint "#*DropdownFontColor2*#,(#*HighlightFontOpacity2*#*#*ContentFade*#)"][!SetOption #CURRENTSECTION#Icon ImageAlpha "#*HighlightFontOpacity2*#"][!SetOption #CURRENTSECTION# FontColor "#*DropdownFontColor2*#,(#*HighlightFontOpacity2*#*#*ContentFade*#)"][!SetVariable ItemIsHighlighted 1][!SetVariable ActionTimer.HLFadeIn 0.25][!SetVariable [##CURRENTSECTION#]FolderActive 1][!SetVariable CurrentSubFolder #CURRENTSECTION#][!SetVariable CurrentFolder #CURRENTSECTION#][!UpdateMeter FolderBlock][!Redraw][!CommandMeasure MeasureActionTimer "Execute 3"]
MouseLeaveAction=[!SetVariable ItemIsHighlighted 0][!SetVariable [##CURRENTSECTION#]FolderActive 0][!SetOption #CURRENTSECTION#Arrow StrokeColor "Stroke Color #*DropdownFontColor1*#,#*DropdownItemOpacity*#"][!SetOption #CURRENTSECTION#Arrow FillColor "Fill Color #*DropdownFontColor1*#,#*DropdownItemOpacity*#"][!SetOption #CURRENTSECTION#Icon ImageTint "#*DropdownFontColor1*#,#*DropdownItemOpacity*#"][!SetOption #CURRENTSECTION#Icon ImageAlpha "([#HideAppCustomApp[##*CURRENTSECTION*#]]=1?(#*DropdownItemOpacity*#/3):#*DropdownItemOpacity*#)"][!SetOption #CURRENTSECTION#Folder FontColor #*DropdownFontColor1*#][!SetOption #CURRENTSECTION# FontColor "#*DropdownFontColor1*#,#*DropdownItemOpacity*#"][!UpdateMeter #CURRENTSECTION#Arrow][!UpdateMeter #CURRENTSECTION#Icon][!UpdateMeter #CURRENTSECTION#][!ShowMeter HighlightSelected][!CommandMeasure MeasureActionTimer "Stop 3"][!Delay 10][!UpdateMeasure CalcItemIsHighlighted]

[CustomAppIconStyle]
ImageCrop=-16,-16,32,32,5
ImageAlpha=([#HideAppCustomApp[##CURRENTSECTION#]]=1?(#DropdownItemOpacity#/3):#DropdownItemOpacity#)
ImageName=#SKINSPATH#Droptop Community Apps\Apps\[#CustomAppID[##CURRENTSECTION#]]\Button\Medium\Button.png
Y=(#DropdownIconYOffset#+#DropdownItemYOffset#+1+(#DropdownItemHeight#*([##CURRENTSECTION#]-1)))
W=#IconW#
H=#IconH#

[SupporterLockedStyle0]
ImageName=#@#Icons\Fixed\#IconSize#\lock.png
FontColor=#DropdownFontColor1#,(#DropdownItemOpacity#/3)
InlineSetting3=Color | #DropdownFontColor1#,(#DropdownItemOpacity#/3)
ImageAlpha=(#DropdownItemOpacity#/3)
FillColor=Fill Color #DropdownFontColor1#,(#DropdownItemOpacity#/3)
LeftMouseDownAction=[!WriteKeyValue Variables NotificationText "#NotificationSupporter#" "#SKINSPATH#Droptop\Other\NotificationPopup\NotificationPopup.ini"][!DeactivateConfig "Droptop\Other\NotificationPopup"][!ActivateConfig "Droptop\Other\NotificationPopup" "NotificationPopup.ini"][!Move [#CURRENTCONFIGX] ([#CURRENTCONFIGY]+[[#CURRENTSECTION]:Y]) "Droptop\Other\NotificationPopup"]
MouseOverAction=[]
MouseLeaveAction=[]

[SupporterLockedStyle1]

[6]
MeterStyle=InfoStyle | SupporterLockedStyle#Supporter#

[7]
MeterStyle=InfoStyle | SupporterLockedStyle#Supporter#

[8]
MeterStyle=InfoStyle | SupporterLockedStyle#Supporter#

[9]
MeterStyle=InfoStyle | SupporterLockedStyle#Supporter#

[10]
MeterStyle=InfoStyle | SupporterLockedStyle#Supporter#

[1Icon]
MeterStyle=IconStyle | CustomAppIconStyle
Y=(#DropdownIconYOffset#+#DropdownItemYOffset#+1)

[2Icon]
MeterStyle=IconStyle | CustomAppIconStyle

[3Icon]
MeterStyle=IconStyle | CustomAppIconStyle

[4Icon]
MeterStyle=IconStyle | CustomAppIconStyle

[5Icon]
MeterStyle=IconStyle | CustomAppIconStyle

[6Icon]
MeterStyle=IconStyle | CustomAppIconStyle | SupporterLockedStyle#Supporter#

[7Icon]
MeterStyle=IconStyle | CustomAppIconStyle | SupporterLockedStyle#Supporter#

[8Icon]
MeterStyle=IconStyle | CustomAppIconStyle | SupporterLockedStyle#Supporter#

[9Icon]
MeterStyle=IconStyle | CustomAppIconStyle | SupporterLockedStyle#Supporter#

[10Icon]
MeterStyle=IconStyle | CustomAppIconStyle | SupporterLockedStyle#Supporter#

[6Arrow]
MeterStyle=ArrowStyle | SupporterLockedStyle#Supporter#

[7Arrow]
MeterStyle=ArrowStyle | SupporterLockedStyle#Supporter#

[8Arrow]
MeterStyle=ArrowStyle | SupporterLockedStyle#Supporter#

[9Arrow]
MeterStyle=ArrowStyle | SupporterLockedStyle#Supporter#

[10Arrow]
MeterStyle=ArrowStyle | SupporterLockedStyle#Supporter#

[Divider1]
Y=(#DropdownIconYOffset#+#DropdownItemYOffset#+(#DividerSpace#*1)+(#DropdownItemHeight#*10)-(#DividerHeight#/2))

[11]
Y=(#DividerSpace#*2)R

[11Icon]
MeterStyle=IconStyle
Y=(#DividerSpace#*2)R

[11Arrow]
Y=(#DropdownIconYOffset#+#DropdownItemYOffset#+1+(#DropdownItemHeight#*10)+(#DividerSpace#*2))
Hidden=0
DynamicVariables=1

[Divider2]
Y=(#DropdownIconYOffset#+#DropdownItemYOffset#+(#DividerSpace#*3)+(#DropdownItemHeight#*11)-(#DividerHeight#/2))

[12]
Y=(#DividerSpace#*2)R

[12Icon]
MeterStyle=IconStyle
Y=(#DividerSpace#*2)R

[12Arrow]
Y=(#DropdownIconYOffset#+#DropdownItemYOffset#+1+(#DropdownItemHeight#*11)+(#DividerSpace#*4))
Hidden=0
DynamicVariables=1

[13]

[13Icon]
MeterStyle=IconStyle

[13Arrow]
Y=(#DropdownIconYOffset#+#DropdownItemYOffset#+1+(#DropdownItemHeight#*12)+(#DividerSpace#*4))
Hidden=0
DynamicVariables=1

[FolderBlockB]
Meter=Image
X=1
Y=(#DropdownIconYOffset#+#DropdownItemYOffset#+(#DropdownItemHeight#*10)+(#DividerSpace#*2))
W=#DropdownMenuWidth#
H=#DropdownItemHeight#
LeftMouseDownAction=#ResetActiveFolders#[!SetVariable ActionTimer.ActionNum 1][!EnableMeasure MeasureActionTimer.Actions][!UpdateMeasure MeasureActionTimer.Actions]
MouseOverAction=[!SetVariable ItemIsFolder 1][!SetVariable FolderMode 1]
MouseLeaveAction=[!SetVariable ItemIsFolder 0][!SetVariable FolderMode 0]
DynamicVariables=1
Group=Items

[FolderBlockC]
Meter=Image
X=1
Y=(#DropdownIconYOffset#+#DropdownItemYOffset#+(#DropdownItemHeight#*11)+(#DividerSpace#*4))
W=#DropdownMenuWidth#
H=(#DropdownItemHeight#*2)
LeftMouseDownAction=#ResetActiveFolders#[!SetVariable ActionTimer.ActionNum 1][!EnableMeasure MeasureActionTimer.Actions][!UpdateMeasure MeasureActionTimer.Actions]
MouseOverAction=[!SetVariable ItemIsFolder 1][!SetVariable FolderMode 1]
MouseLeaveAction=[!SetVariable ItemIsFolder 0][!SetVariable FolderMode 0]
DynamicVariables=1
Group=Items
