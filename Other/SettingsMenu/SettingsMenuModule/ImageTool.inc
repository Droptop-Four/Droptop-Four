; Settings menu module. Options, Advanced, Image tool: PowerShell, ImageMagick at your path or ImageMagick downloaded by Droptop. Fourth column. Loaded by the SettingsMenu skins.
[Rainmeter]

[Variables]
ImageTool.Row0=1
ImageTool.Row1=2
ImageTool.Row2=3
; Download button: ImageTool.DlState 0 = download, 1 = downloaded, 2 = downloading
ImageTool.Busy=0
ImageTool.Cached=0
ImageTool.DlFail=
ImageTool.DlIcon0=downloads
ImageTool.DlIcon1=checkmark
ImageTool.DlIcon2=clock
ImageTool.DlTip0=#SettingsImageTool7#
ImageTool.DlTip1=#SettingsImageTool12#
ImageTool.DlTip2=#SettingsImageTool13#

;---------------------------
; Radio buttons

[MeasureCheckmark0]
Measure=String
OnUpdateAction=[!SetOption [#ImageTool.Row[&MeasureCheckmark0]]Icon ImageName "#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\1.png"][!SetOption #CURRENTSECTION# OnUpdateAction ""]
OnChangeAction=[!SetVariable AnimateIconNum [#ImageTool.Row[&MeasureCheckmark0]]][!SetOption 1Icon ImageName "#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png"][!SetOption 2Icon ImageName "#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png"][!SetOption 3Icon ImageName "#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png"][!UpdateMeterGroup ItemIcon][!UpdateMeasure MeasureActionTimer][!CommandMeasure MeasureActionTimer "Execute 7"]

; "My own path" with no path yet: open the file picker instead of silently using PowerShell.
[ImageTool.NeedPath]
Measure=String
String=#ImageMagickPath#
IfMatch=^\s*$
IfMatchAction=#CloseSettingsMenu#[!CommandMeasure FileChoose "ChooseFile 14" "Droptop\DropdownBar"]
IfMatchMode=1
DynamicVariables=1
UpdateDivider=-1
Disabled=1


;---------------------------
; Download button state

[ImageTool.DlState]
Measure=Calc
Formula=(#ImageTool.Busy#=1?2:(#ImageTool.Cached#=1?1:0))
DynamicVariables=1
UpdateDivider=-1

; Click gate: only starts the download in state 0 (not while downloading, inert once downloaded). It
; reads the variables, not DlState, and sets Busy first, so a double update cannot start two downloads.
[ImageTool.DlGate]
Measure=Calc
Formula=0
IfCondition=(#ImageTool.Busy#=0) && (#ImageTool.Cached#=0)
IfTrueAction=[!SetVariable ImageTool.Busy 1][!SetVariable ImageTool.DlFail ""][!UpdateMeasure ImageTool.DlState][!UpdateMeter ImageTool.DlBtn][!Redraw][!Log "Droptop: ImageMagick download started" Notice][!CommandMeasure RunCommand.InstallMagick "Run"]
IfConditionMode=1
DynamicVariables=1
UpdateDivider=-1
Disabled=1

;---------------------------
; ImageTool.ps1 calls

; "Downloaded by Droptop" selected: only check the cached copy, never download.
[RunCommand.CheckCached]
Measure=Plugin
Plugin=RunCommand
Parameter=powershell.exe -NoProfile -ExecutionPolicy Bypass -File "#@#Scripts\Powershell\ImageTool.ps1" -Op CheckMagick -MagickPath "%LOCALAPPDATA%\Droptop\ImageTool\magick\magick.exe"
State=Hide
OutputType=ANSI
OutputFile=
RegExpSubstitute=1
Substitute="^\s+|\s+$":"","[\r\n]+":" ","^Version: ":"","\s*https?://\S+":""
FinishAction=[!EnableMeasure ImageTool.CachedOutcome][!UpdateMeasure ImageTool.CachedOutcome][!DisableMeasure ImageTool.CachedOutcome][!Log "Droptop: cached ImageMagick check finished: [&RunCommand.CheckCached]" Notice]
DynamicVariables=1

; Once per menu open (measures update at load, this one never again): is there a usable cached copy?
[ImageTool.Init]
Measure=Calc
Formula=0
IfCondition=(1=1)
IfTrueAction=[!CommandMeasure RunCommand.CheckCached "Run"]
UpdateDivider=-1

[ImageTool.CachedOutcome]
Measure=String
String=[&RunCommand.CheckCached]
IfMatch=^ImageMagick \d
IfMatchAction=[!SetVariable ImageTool.Cached 1][!UpdateMeasure ImageTool.DlState][!UpdateMeter ImageTool.DlBtn][!Redraw]
IfNotMatchAction=[!SetVariable ImageTool.Cached 0][!UpdateMeasure ImageTool.DlState][!UpdateMeter ImageTool.DlBtn][!Redraw]
IfMatchMode=1
DynamicVariables=1
Disabled=1

; Download button: download or update the cached copy (the only place that downloads).
[RunCommand.InstallMagick]
Measure=Plugin
Plugin=RunCommand
Parameter=powershell.exe -NoProfile -ExecutionPolicy Bypass -File "#@#Scripts\Powershell\ImageTool.ps1" -Op InstallMagick
State=Hide
OutputType=ANSI
OutputFile=
RegExpSubstitute=1
Substitute="^\s+|\s+$":"","[\r\n]+":" ","^Version: ":"","\s*https?://\S+":""
FinishAction=[!SetVariable ImageTool.Busy 0][!EnableMeasure ImageTool.DlOutcome][!UpdateMeasure ImageTool.DlOutcome][!DisableMeasure ImageTool.DlOutcome][!UpdateMeasure ImageTool.DlState][!UpdateMeter ImageTool.DlBtn][!Redraw][!Log "Droptop: ImageMagick download finished: [&RunCommand.InstallMagick]" Notice]
DynamicVariables=1

; A version line means success: select backend 2. Anything else keeps the setting and shows the reason in the tooltip.
[ImageTool.DlOutcome]
Measure=String
String=[&RunCommand.InstallMagick]
IfMatch=^ImageMagick \d
IfMatchAction=[!SetVariable ImageTool.Cached 1][!WriteKeyValue Variables ImageBackend 2 "#@#GlobalVar\UserSettings.inc"][!SetVariable ImageBackend 2][!UpdateMeasure MeasureCheckmark0][!SetVariable SettingsMenuChanged.Primary 1 "Droptop\Other\BackgroundProcesses"]
IfNotMatchAction=[!SetVariable ImageTool.DlFail " - #SettingsImageTool11#"]
IfMatchMode=1
DynamicVariables=1
Disabled=1

;---------------------------
; Small buttons at the end of rows 2 and 3

[ImageTool.PickBtn]
Meter=Image
MeterStyle=IconStyle
ImageName=#@#Icons\Fixed\#IconSize#\folder.png
ImageFlip=None
ImageAlpha=(#DropdownItemOpacity#/1.5)
MaskImagePath=
MaskImageName=
X=(#DropdownMenuWidth#-[#CURRENTSECTION#:W]-#DropdownIconXoffset#)
Y=(#DropdownIconYOffset#+#DropdownItemYOffset#+(#DropdownItemHeight#*1)+((#DropdownItemHeight#-[#CURRENTSECTION#:H])/2))
ToolTipText=#SettingsImageTool5#
LeftMouseDownAction=#CloseSettingsMenu#[!CommandMeasure FileChoose "ChooseFile 14" "Droptop\DropdownBar"]
MouseOverAction=[!SetOption #CURRENTSECTION# ImageAlpha "#*DropdownItemOpacity*#"][!UpdateMeter #CURRENTSECTION#][!Redraw]
MouseLeaveAction=[!SetOption #CURRENTSECTION# ImageAlpha "(#*DropdownItemOpacity*#/1.5)"][!UpdateMeter #CURRENTSECTION#][!Redraw]
Hidden=0
Container=AnimationContainer
Group=None | ItemGroup2

[ImageTool.DlBtn]
Meter=Image
MeterStyle=IconStyle
ImageName=#@#Icons\Fixed\#IconSize#\[#ImageTool.DlIcon[&ImageTool.DlState]].png
DynamicVariables=1
ImageFlip=None
ImageAlpha=(#DropdownItemOpacity#/1.5)
MaskImagePath=
MaskImageName=
X=(#DropdownMenuWidth#-[#CURRENTSECTION#:W]-#DropdownIconXoffset#)
Y=(#DropdownIconYOffset#+#DropdownItemYOffset#+(#DropdownItemHeight#*2)+((#DropdownItemHeight#-[#CURRENTSECTION#:H])/2))
ToolTipText=[#ImageTool.DlTip[&ImageTool.DlState]]#ImageTool.DlFail#
LeftMouseDownAction=[!EnableMeasure ImageTool.DlGate][!UpdateMeasure ImageTool.DlGate][!DisableMeasure ImageTool.DlGate]
MouseOverAction=[!SetOption #CURRENTSECTION# ImageAlpha "#*DropdownItemOpacity*#"][!UpdateMeter #CURRENTSECTION#][!Redraw]
MouseLeaveAction=[!SetOption #CURRENTSECTION# ImageAlpha "(#*DropdownItemOpacity*#/1.5)"][!UpdateMeter #CURRENTSECTION#][!Redraw]
Hidden=0
Container=AnimationContainer
Group=None | ItemGroup3
