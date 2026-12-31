; Shared first part of Other/Folders/Folder1..12/FolderN.ini, included as the first key of their [Variables].
; Keep the empty [mPath], [FileCount] and [FolderCount] below: they set the section order. Their keys are in FolderSkinBody.inc.

[Rainmeter]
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

[Variables]
@IncludeControl=#@#GlobalVar\Control.inc
@IncludeUserSettings=#@#GlobalVar\UserSettings.inc
@IncludeFolderSettings=#@#GlobalVar\FolderSettings.inc
@IncludeThemeOptions=#@#Themes\#ThemeNum#Settings.inc
@IncludeThemeDesignBase=#@#Themes\ThemeBase.inc
@IncludeThemeDesign=#@#Themes\#ThemeNum#.inc
@IncludeThemeMeasures=#SKINSPATH#Droptop Folders\Other files\Themes\ThemeMeasures.inc

[mPath]

[FileCount]

[FolderCount]
