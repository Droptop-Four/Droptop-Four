; Popup module for an item of a subfolder dropdown (Folder01 and Folder02): open location, rename, context menu, pin. Included by PopupMenu.ini.
[Rainmeter]

[Variables]
NumberOfItems=4
NumberOfDividers=2

FolderLoc=#SKINSPATH#Droptop Folders\Games\Local multiplayer
ParentConfig=Droptop\Other\Folders\Folder01

[DisablePin]
Measure=String
String=#FolderLoc#@@#PopupModuleIndex5#
IfMatch="^[A-Z]:.*?Users\\%USERNAME%\@\@.*$"
IfMatchAction=[!SetOption 4 PostFix " (#SayDisabled#)"][!SetOption 4 FontColor "#*DropdownFontColor1*#,(#*DropdownItemOpacity*#/2)"][!SetOption 4Icon ImageAlpha "(#*DropdownItemOpacity*#/2)"][!Delay 400][!DisableMouseAction 4 *]
IfMatch2="^.*?\@\@[A-Z]:.*?Users\\%USERNAME%\\Documents\\Rainmeter$"
IfMatchAction2=[!SetOption 4 PostFix " (#SayDisabled#)"][!SetOption 4 FontColor "#*DropdownFontColor1*#,(#*DropdownItemOpacity*#/2)"][!SetOption 4Icon ImageAlpha "(#*DropdownItemOpacity*#/2)"][!Delay 400][!DisableMouseAction 4 *]
IfMatch3="^.*?\@\@[A-Z]:.*?Users\\%USERNAME%\\Documents\\Rainmeter\\Skins$"
IfMatchAction3=[!SetOption 4 PostFix " (#SayDisabled#)"][!SetOption 4 FontColor "#*DropdownFontColor1*#,(#*DropdownItemOpacity*#/2)"][!SetOption 4Icon ImageAlpha "(#*DropdownItemOpacity*#/2)"][!Delay 400][!DisableMouseAction 4 *]
IfMatch4="^.*?\@\@[A-Z]:.*?Users\\%USERNAME%\\Documents\\Rainmeter\\Skins\\(Droptop|Droptop\\.*|Droptop Folders|Droptop Folders\\Games|Droptop Folders\\Bookmarks|Droptop Folders\\Control|Droptop Folders\\PinnedApps|Droptop Folders\\CustomFolder[0-9]|Droptop Folders\\Other files.*|Droptop Community Apps.*)$"
IfMatchAction4=[!SetOption 4 PostFix " (#SayDisabled#)"][!SetOption 4 FontColor "#*DropdownFontColor1*#,(#*DropdownItemOpacity*#/2)"][!SetOption 4Icon ImageAlpha "(#*DropdownItemOpacity*#/2)"][!Delay 400][!DisableMouseAction 4 *]

[PinStatus]
Measure=String
String=#PopupModuleIndex4#
RegExpSubstitute=1
Substitute="^(?!#Pinned ).*$":"0","^#Pinned .*$":"1"

[MeasureFileFolderName]
Measure=String
String=#PopupModuleIndex4#.#PopupModuleIndex2#
RegExpSubstitute=1
Substitute="^#Pinned ":"","\.#PopupModuleIndex2#\.#PopupModuleIndex2#":".#PopupModuleIndex2#","\.$":""

[RunCommand.Rename0]
Measure=Plugin
Plugin=RunCommand
Parameter=cd "#FolderLoc#" & attrib -s -h "[&MeasureFileFolderName]" & ren "[&MeasureFileFolderName]" "#Pinned [&MeasureFileFolderName]" & attrib +s -h "#Pinned [&MeasureFileFolderName]"
State=Hide
OutputType=ANSI
OutputFile=

[RunCommand.Rename1]
Measure=Plugin
Plugin=RunCommand
Parameter=cd "#FolderLoc#" & attrib -s -h "#Pinned [&MeasureFileFolderName]" & ren "#Pinned [&MeasureFileFolderName]" "[&MeasureFileFolderName]" & attrib +s -h "[&MeasureFileFolderName]"
State=Hide
OutputType=ANSI
OutputFile=

[PrepareLyricsSearch]
Measure=String
String=[#PlayerArtist[#PlayerTypeNum]]   [#PlayerTitle[#PlayerTypeNum]] lyrics
Substitute="&":"and",'"':""," -  lyrics":""
DynamicVariables=1

[MeasurePreviewImage]
Measure=String
String=#PopupModuleIndex5#
IfMatch=(?is).png$|(?is).jpg$|(?is).bmp$|(?is).gif$|(?is).tif$|(?is).webp$|(?is).ico$
IfMatchAction=[!SetVariable NumberOfItems 9][!SetVariable NumberOfDividers 3][!SetOption PreviewImage Y "(#DropdownIconYOffset#-(#DropdownIconYOffset#%1)+#DropdownItemYOffset#+(#DividerSpace#*6)+(#DividerHeight#*3)+(#DropdownItemHeight#*4))"][!SetOption Divider3 Y "(#DropdownIconYOffset#-(#DropdownIconYOffset#%1)+#DropdownItemYOffset#+(#DividerSpace#*5)+(#DividerHeight#*1)+(#DropdownItemHeight#*4))"][!ShowMeterGroup PreviewImage]

[PrepareWikiSearch]
Measure=String
String=[#PlayerArtist[#PlayerTypeNum]]
Substitute="&":"and",'"':""," ":"+"
DynamicVariables=1

[1]
Text=#PopupMenuFolders1#
LeftMouseDownAction=[!Hide][!HideGroup Folders][!HideGroup Tray][!HideMeterGroup HighlightSelected "Droptop\DropdownBar"][!UpdateMeterGroup SysTray "Droptop\DropdownBar"][!Redraw "Droptop\DropdownBar"][!DeactivateConfig]["[#FolderLoc]"]

[1Icon]
ImageName=#@#Icons\Fixed\#IconSize#\folder.png

;---

[Divider1]
Meter=Shape
Shape=#DividerShape#
Y=((#DropdownItemHeight#*1)+(#DividerSpace#*2))r

;---

[2]
Text=#PopupMenuFolders3#
LeftMouseDownAction=[!Hide][!HideGroup Folders][!HideGroup Tray][!HideMeterGroup HighlightSelected "Droptop\DropdownBar"][!SetVariable ActiveAll 0 "Droptop\DropdownBar"][!SetVariable ActiveFolder 0 "Droptop\DropdownBar"][!SetVariable ActiveTray 0 "Droptop\DropdownBar"][!SetVariable ActiveTray 0 "Droptop\Other\BackgroundProcesses"][!UpdateMeter * "Droptop\DropdownBar"][!Redraw "Droptop\DropdownBar"][!SetVariableGroup HighlightSelectedY -999 "Folders"][!UpdateMeter * "Droptop\Other\Folders\Folder13"][!DeactivateConfig][!CommandMeasure mIndex[#PopupModuleIndex]Name "Properties" "#ParentConfig#"]
Y=(#DropdownIconYOffset#+((#DropdownItemHeight#*1)+(#DropdownItemHeight#/2)+#DividerHeight#+(#DividerSpace#*2))+#DropdownItemYOffset#)

[2Icon]
ImageName=#@#Icons\Fixed\#IconSize#\type.png
Y=[2:Y]

[3]
Text=#PopupMenuFolders4#
LeftMouseDownAction=[!Hide][!HideGroup Folders][!HideGroup Tray][!HideMeterGroup HighlightSelected "Droptop\DropdownBar"][!SetVariable ActiveAll 0 "Droptop\DropdownBar"][!SetVariable ActiveFolder 0 "Droptop\DropdownBar"][!SetVariable ActiveTray 0 "Droptop\DropdownBar"][!SetVariable ActiveTray 0 "Droptop\Other\BackgroundProcesses"][!UpdateMeter * "Droptop\DropdownBar"][!Redraw "Droptop\DropdownBar"][!SetVariableGroup HighlightSelectedY -999 "Folders"][!UpdateMeter * "Droptop\Other\Folders\Folder13"][!DeactivateConfig][!CommandMeasure mIndex[#PopupModuleIndex]Name "ContextMenu" "#ParentConfig#"]

[3Icon]
ImageName=#@#Icons\Fixed\#IconSize#\list.png

;---

[Divider2]
Meter=Shape
Shape=#DividerShape#
Y=((#DropdownItemHeight#*2)+(#DividerSpace#*2))r

;---

[4]
Text=[#PopupMenuFolders5.[&PinStatus]]
LeftMouseUpAction=[!CommandMeasure RunCommand.Rename[&PinStatus] "Run"][!WriteKeyValue Variables FolderSortNum[#PopupModuleIndex3] 1 "#@#GlobalVar\FolderSettings.inc"][!WriteKeyValue Variables FolderSortType[#PopupModuleIndex3] "Name" "#@#GlobalVar\FolderSettings.inc"][!WriteKeyValue Variables FolderSortType[#PopupModuleIndex3] "Name" "#@#GlobalVar\FolderSettings.inc"][!WriteKeyValue Variables FolderSortAscending[#PopupModuleIndex3] 1 "#@#GlobalVar\FolderSettings.inc"][!WriteKeyValue Variables FolderSortDateType[#PopupModuleIndex3] "" "#@#GlobalVar\FolderSettings.inc"][!Refresh "#ParentConfig#"][!Delay 100][!CommandMeasure MeasureActionTimer "Execute 3" "#ParentConfig#"][!DeactivateConfig]
Y=(#DropdownIconYOffset#+((#DropdownItemHeight#*3)+(#DropdownItemHeight#/2)+#DividerHeight#+(#DividerSpace#*4))+#DropdownItemYOffset#)

[4Icon]
ImageName=#@#Icons\Fixed\#IconSize#\pin[&PinStatus].png
Y=[4:Y]

;---

[Divider3]
Meter=Shape
Shape=#DividerShape#
Y=0
Group=PreviewImage
Hidden=1

;---

[5]
MouseOverAction=[]
MouseLeaveAction=[]

[6]
MouseOverAction=[]
MouseLeaveAction=[]

[7]
MouseOverAction=[]
MouseLeaveAction=[]

[8]
MouseOverAction=[]
MouseLeaveAction=[]

;dummy
[1Arrow]
Meter=String
Hidden=1

[2Arrow]
Meter=String
Hidden=1

[3Arrow]
Meter=String
Hidden=1

[PreviewImage]
Meter=Image
SolidColor=#DropdownFontColor1#,55
SolidColor2=#DropdownFontColor1#,15
GradientAngle=45
ImageName=#PopupModuleIndex5#
X=(#DropdownMenuCutout#+1)
Y=0
W=(#DropdownMenuWidth#-(#DropdownMenuCutout#*2)-((#DropdownMenuWidth#-(#DropdownMenuCutout#*2))%1))
H=(#DropdownItemHeight#*5)
LeftMouseDownAction=[!Hide][!HideGroup Folders][!HideGroup Tray][!HideMeterGroup HighlightSelected "Droptop\DropdownBar"][!SetVariable ActiveAll 0 "Droptop\DropdownBar"][!SetVariable ActiveFolder 0 "Droptop\DropdownBar"][!SetVariable ActiveTray 0 "Droptop\DropdownBar"][!SetVariable ActiveTray 0 "Droptop\Other\BackgroundProcesses"][!UpdateMeter * "Droptop\DropdownBar"][!Redraw "Droptop\DropdownBar"][!DeactivateConfig]["#PopupModuleIndex5#"]
MouseOverAction=[!SetOption #CURRENTSECTION# SolidColor "#*DropdownFontColor1*#,85"][!SetOption #CURRENTSECTION# SolidColor2 "#*DropdownFontColor1*#,35"][!UpdateMeter #CURRENTSECTION#][!Redraw]
MouseLeaveAction=[!SetOption #CURRENTSECTION# SolidColor "#*DropdownFontColor1*#,55"][!SetOption #CURRENTSECTION# SolidColor2 "#*DropdownFontColor1*#,15"][!UpdateMeter #CURRENTSECTION#][!Redraw]
PreserveAspectRatio=1
DynamicVariables=1
Group=PreviewImage
Hidden=1
