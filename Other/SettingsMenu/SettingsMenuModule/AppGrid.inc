; Settings menu module. My folders, one folder, Shortcut layout: grid rows, app grid view and folder names. Fourth column. Loaded by the SettingsMenu skins.
[Variables]
@IncludeFolderSettings=#@#GlobalVar\FolderSettings.inc
@IncludeTopBarPositions=#@#GlobalVar\TopBarPos.inc

GridRows1=3
GridRows2=4
GridRows3=5

GridCheckmark3=1
GridCheckmark4=2
GridCheckmark5=3

[MeasureActionTimer]
ActionTimer.CheckmarkIcon.Start=[!DisableMouseActionGroup "LeftMouseDownAction" Items][!SetOption #AnimateIconNum#Icon ImageName "#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\#*ActionTimer.CheckmarkIcon*#.png"][!SetVariable ActionTimer.CheckmarkIcon 0][!SetOption 4Icon ImageName "#@#Icons\Fixed\#IconSize#\toggleat.png"][!SetOption 5Icon ImageName "#@#Icons\Fixed\#IconSize#\toggleat.png"]#U.UI#
ActionTimer.CheckmarkIcon=[!SetVariable ActionTimer.CheckmarkIcon "(Clamp(#ActionTimer.CheckmarkIcon#+0.1,0,1))"]#U.UI#
ActionTimer.CheckmarkIcon.End=[!EnableMouseActionGroup "LeftMouseDownAction" Items][!SetOption #AnimateIconNum#Icon ImageName "#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\1.png"][!SetVariable AnimateIconNum 0][!SetOption 4Icon ImageName "#@#Icons\Fixed\#IconSize#\toggleat.png"][!SetOption 5Icon ImageName "#@#Icons\Fixed\#IconSize#\toggleat.png"]#U.UI#

[CheckAppGrid]
Measure=Calc
IfCondition=[#FolderListView[#SlotFolder[#SettingsMenuIndex2]]]=1
IfTrueAction=[!DisableMouseActionGroup "MouseOverAction|MouseLeaveAction|LeftMouseDownAction|LeftMouseUpAction" 3][!SetOptionGroup 3 InlineSetting3 "Color | #*DropdownFontColor1*#,(#DropdownItemOpacity#/2)"][!SetOptionGroup 3 ImageAlpha "(#DropdownItemOpacity#/2)"][!UpdateMeter *][!Redraw]
IfFalseAction=[!EnableMouseActionGroup "MouseOverAction|MouseLeaveAction|LeftMouseDownAction|LeftMouseUpAction" 3][!SetOptionGroup 3 InlineSetting3 ""][!SetOptionGroup 3 ImageAlpha ""][!UpdateMeter *][!Redraw]
DynamicVariables=1

[MeasureCheckmark0]
Measure=String
OnUpdateAction=[!SetOption [#GridCheckmark[&MeasureCheckmark0]]Icon ImageName "#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\1.png"][!SetOption 4Icon ImageName "#@#Icons\Fixed\#IconSize#\toggleat.png"][!SetOption 5Icon ImageName "#@#Icons\Fixed\#IconSize#\toggleat.png"][!SetOption #CURRENTSECTION# OnUpdateAction ""]

[Divider1]
Y=(#DropdownIconYOffset#+#DropdownItemYOffset#+(#DividerSpace#*1)+(#DropdownItemHeight#*3)-(#DividerHeight#/2))

[4]
Y=(#DividerSpace#*2)R

[4Icon]
MeterStyle=IconStyle
Y=(#DividerSpace#*2)R
Group=None
Hidden=0

[5]

[5Icon]
MeterStyle=IconStyle
Group=None
Hidden=0