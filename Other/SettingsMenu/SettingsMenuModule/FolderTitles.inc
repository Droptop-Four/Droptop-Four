; Settings menu module. My folders: the list of the 12 folder slots. Second column. Loaded by the SettingsMenu skins.
[Rainmeter]

[Variables]
@IncludeFolderSettings=#@#GlobalVar\FolderSettings.inc
@IncludeTopBarPositions=#@#GlobalVar\TopBarPos.inc

DropdownItemPadding1=#DropdownNoIconPadding#

[MeasureSupporter]
Measure=Calc
IfCondition=#FolderSlotsOpen#=0
IfTrueAction=[!SetOption FolderBlock H """(#DropdownItemHeight#*6)"""][!SetOptionGroup SupporterFolders InlineSetting3 "Color | #*DropdownFontColor1*#,(#*DropdownItemOpacity*#/3)"][!DisableMouseActionGroup "MouseOverAction|MouseLeaveAction" SupporterFolders][!SetOptionGroup SupporterFolders FillColor "Fill Color 0,0,0,0"][!UpdateMeterGroup SupportFolders][!Redraw]

[SupporterStyle0]
LeftMouseDownAction=[!WriteKeyValue Variables NotificationText "#NotificationSupporter#" "#SKINSPATH#Droptop\Other\NotificationPopup\NotificationPopup.ini"][!DeactivateConfig "Droptop\Other\NotificationPopup"][!ActivateConfig "Droptop\Other\NotificationPopup" "NotificationPopup.ini"][!Move ([#CURRENTCONFIGX]+[#CURRENTCONFIGWIDTH]-([#CURRENTCONFIGWIDTH]/4)) ([#CURRENTCONFIGY]+[#CURRENTSECTION#:Y]-[#CURRENTSECTION#:H]) "Droptop\Other\NotificationPopup"]

[SupporterStyle1]

[6]
MeterStyle=InfoStyle | SupporterStyle[#FolderSlotsOpen]

[7]
MeterStyle=InfoStyle | SupporterStyle[#FolderSlotsOpen]

[8]
MeterStyle=InfoStyle | SupporterStyle[#FolderSlotsOpen]

[9]
MeterStyle=InfoStyle | SupporterStyle[#FolderSlotsOpen]

[10]
MeterStyle=InfoStyle | SupporterStyle[#FolderSlotsOpen]

[11]
MeterStyle=InfoStyle | SupporterStyle[#FolderSlotsOpen]

[12]
MeterStyle=InfoStyle | SupporterStyle[#FolderSlotsOpen]

[IconStyle]
ImageName=

[7Arrow]

[8Arrow]

[9Arrow]

[10Arrow]

[11Arrow]

[12Arrow]