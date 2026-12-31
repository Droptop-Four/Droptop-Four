; Popup module for an item of a folder dropdown: open location, refresh, rename, context menu, pin. Included by PopupMenu.ini.
[Rainmeter]

[Variables]
NumberOfItems=5
NumberOfDividers=2

FolderLoc=#SKINSPATH#Droptop Folders\Control
ParentConfig=Droptop\Other\Folders\Folder4

[DisablePin]
Measure=String
String=#FolderLoc#@@#PopupModuleIndex5#
IfMatch="^[A-Z]:.*?Users\\%USERNAME%\@\@.*$"
IfMatchAction=[!SetOption 5 PostFix " (#SayDisabled#)"][!SetOption 5 FontColor "#*DropdownFontColor1*#,(#*DropdownItemOpacity*#/2)"][!SetOption 5Icon ImageAlpha "(#*DropdownItemOpacity*#/2)"][!Delay 400][!DisableMouseAction 5 *]
IfMatch2="^.*?\@\@[A-Z]:.*?Users\\%USERNAME%\\Documents\\Rainmeter$"
IfMatchAction2=[!SetOption 5 PostFix " (#SayDisabled#)"][!SetOption 5 FontColor "#*DropdownFontColor1*#,(#*DropdownItemOpacity*#/2)"][!SetOption 5Icon ImageAlpha "(#*DropdownItemOpacity*#/2)"][!Delay 400][!DisableMouseAction 5 *]
IfMatch3="^.*?\@\@[A-Z]:.*?Users\\%USERNAME%\\Documents\\Rainmeter\\Skins$"
IfMatchAction3=[!SetOption 5 PostFix " (#SayDisabled#)"][!SetOption 5 FontColor "#*DropdownFontColor1*#,(#*DropdownItemOpacity*#/2)"][!SetOption 5Icon ImageAlpha "(#*DropdownItemOpacity*#/2)"][!Delay 400][!DisableMouseAction 5 *]
IfMatch4="^.*?\@\@[A-Z]:.*?Users\\%USERNAME%\\Documents\\Rainmeter\\Skins\\(Droptop|Droptop\\.*|Droptop Folders|Droptop Folders\\Games|Droptop Folders\\Bookmarks|Droptop Folders\\Control|Droptop Folders\\PinnedApps|Droptop Folders\\CustomFolder[0-9]|Droptop Folders\\Other files.*|Droptop Community Apps.*)$"
IfMatchAction4=[!SetOption 5 PostFix " (#SayDisabled#)"][!SetOption 5 FontColor "#*DropdownFontColor1*#,(#*DropdownItemOpacity*#/2)"][!SetOption 5Icon ImageAlpha "(#*DropdownItemOpacity*#/2)"][!Delay 400][!DisableMouseAction 5 *]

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

[2]
Text=#PopupMenuFolders2#
LeftMouseDownAction=[!Hide][!HideMeterGroup HighlightSelected "Droptop\DropdownBar"][!UpdateMeterGroup SysTray "Droptop\DropdownBar"][!Redraw "Droptop\DropdownBar"][!WriteKeyValue Variables CycleFolder [#PopupModuleIndex3] "#SKINSPATH#Droptop\Other\BackgroundProcesses\Tasks\ToggleFolders.ini"][!ActivateConfig "Droptop\Other\BackgroundProcesses\Tasks" "ToggleFolders.ini"][!DeactivateConfig]

[2Icon]
ImageName=#@#Icons\Fixed\#IconSize#\refresh.png

;---

[Divider1]
Meter=Shape
Shape=#DividerShape#
Y=((#DropdownItemHeight#*2)+(#DividerSpace#*2))r

;---

[3]
Text=#PopupMenuFolders3#
LeftMouseDownAction=[!Hide][!HideGroup Folders][!HideGroup Tray][!HideMeterGroup HighlightSelected "Droptop\DropdownBar"][!SetVariable ActiveAll 0 "Droptop\DropdownBar"][!SetVariable ActiveFolder 0 "Droptop\DropdownBar"][!SetVariable ActiveTray 0 "Droptop\DropdownBar"][!SetVariable ActiveTray 0 "Droptop\Other\BackgroundProcesses"][!UpdateMeter * "Droptop\DropdownBar"][!Redraw "Droptop\DropdownBar"][!DeactivateConfig][!CommandMeasure mIndex[#PopupModuleIndex]Name "Properties" "#ParentConfig#"]
Y=(#DropdownIconYOffset#+((#DropdownItemHeight#*2)+(#DropdownItemHeight#/2)+#DividerHeight#+(#DividerSpace#*2))+#DropdownItemYOffset#)

[3Icon]
ImageName=#@#Icons\Fixed\#IconSize#\type.png
Y=[3:Y]

[4]
Text=#PopupMenuFolders4#
LeftMouseUpAction=[!HideGroup Folders][!HideMeterGroup HighlightSelected "Droptop\DropdownBar"][!SetVariable ActiveAll 0 "Droptop\DropdownBar"][!SetVariable ActiveFolder 0 "Droptop\DropdownBar"][!SetVariable ActiveTray 0 "Droptop\DropdownBar"][!SetVariable ActiveTray 0 "Droptop\Other\BackgroundProcesses"][!UpdateMeter * "Droptop\DropdownBar"][!Redraw "Droptop\DropdownBar"][!CommandMeasure mIndex[#PopupModuleIndex]Name "ContextMenu" "#ParentConfig#"]

[4Icon]
ImageName=#@#Icons\Fixed\#IconSize#\list.png

;---

[Divider2]
Meter=Shape
Shape=#DividerShape#
Y=((#DropdownItemHeight#*2)+(#DividerSpace#*2))r

;---

[5]
Text=[#PopupMenuFolders5.[&PinStatus]]
LeftMouseUpAction=[!Hide][!CommandMeasure RunCommand.Rename[&PinStatus] "Run"][!WriteKeyValue Variables FolderSortNum[#PopupModuleIndex3] 1 "#@#GlobalVar\FolderSettings.inc"][!WriteKeyValue Variables FolderSortType[#PopupModuleIndex3] "Name" "#@#GlobalVar\FolderSettings.inc"][!WriteKeyValue Variables FolderSortType[#PopupModuleIndex3] "Name" "#@#GlobalVar\FolderSettings.inc"][!WriteKeyValue Variables FolderSortAscending[#PopupModuleIndex3] 1 "#@#GlobalVar\FolderSettings.inc"][!WriteKeyValue Variables FolderSortDateType[#PopupModuleIndex3] "" "#@#GlobalVar\FolderSettings.inc"][!WriteKeyValue Variables CycleFolder [#PopupModuleIndex3] "#SKINSPATH#Droptop\Other\BackgroundProcesses\Tasks\ToggleFolders.ini"][!ActivateConfig "Droptop\Other\BackgroundProcesses\Tasks" "ToggleFolders.ini"][!DeactivateConfig]
Y=(#DropdownIconYOffset#+((#DropdownItemHeight#*4)+(#DropdownItemHeight#/2)+#DividerHeight#+(#DividerSpace#*4))+#DropdownItemYOffset#)

[5Icon]
ImageName=#@#Icons\Fixed\#IconSize#\pin[&PinStatus].png
Y=[5:Y]

;---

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
