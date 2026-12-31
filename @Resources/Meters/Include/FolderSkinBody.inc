; Shared last part of Other/Folders/Folder1..12/FolderN.ini, included as the last key of their
; [Variables]. The section names are used by FolderItems*.ini, DropScroll.lua and the
; dropdown meters: don't rename them.

[Variables]
CurrentSubFolder=1

;----------------------------------------------------
; Measures
;----------------------------------------------------

[mPath]
Measure=Plugin
Plugin=FileView
Path="#FolderLoc#"
ShowDotDot=0
SortType=[#FolderSortType[#CurrentFolder]]
SortAscending=[#FolderSortAscending[#CurrentFolder]]
SortDateType=[#FolderSortDateType[#CurrentFolder]]
ShowFile=[#FolderShowFile[#CurrentFolder]]
ShowFolder=[#FolderShowFolder[#CurrentFolder]]
ShowSystem=[#FolderShowSystem[#CurrentFolder]]
ShowHidden=[#FolderShowHidden[#CurrentFolder]]
HideExtensions=[#FolderHideExtensions[#CurrentFolder]]
Count=#MaxItem#
FinishAction=[!UpdateMeterGroup Items][!Redraw]
UpdateDivider=-1
Group=mPath | FileName | IconImage

;----------------------------------------------------

[FileCount]
Measure=Plugin
Plugin=FolderInfo
Folder="#FolderLoc#"
InfoType=FileCount
IncludeHiddenFiles=[#FolderShowHidden[#CurrentFolder]]
IncludeSubFolders=0
IncludeSystemFiles=[#FolderShowSystem[#CurrentFolder]]
Disabled=([#FolderShowFile[#CurrentFolder]]=1?0:1)
Group=Count

[FolderCount]
Measure=Plugin
Plugin=FolderInfo
Folder="#FolderLoc#"
InfoType=FolderCount
IncludeHiddenFiles=[#FolderShowHidden[#CurrentFolder]]
IncludeSubFolders=0
IncludeSystemFiles=[#FolderShowSystem[#CurrentFolder]]
Disabled=([#FolderShowFolder[#CurrentFolder]]=1?0:1)
Group=Count

@IncludeFolderItems=#@#Meters\Include\FolderItems#HideIcons#.ini
