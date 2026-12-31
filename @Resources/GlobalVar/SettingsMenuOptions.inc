; Definition of the whole settings menu: item labels, icons, actions and which module file shows each submenu.
; Included by the SettingsMenu skins in Other/SettingsMenu.
[Variables]
; ----------------------------------------------------------------
; SETTINGS MENU CONTROL

SettingsMenuIndex1=8
SettingsMenuIndex2=4
SettingsMenuIndex3=1
SettingsMenuIndex4=1

HideSettingsMenu=[!HideGroup SM1]

CloseSettingsMenu=#HideSettingsMenu#[!HideGroup ContextBox][!EnableMouseActionGroup "MouseOverAction" Buttons00 "Droptop\DropdownBar"][!SetVariable ActiveAll 0 "Droptop\DropdownBar"][!SetVariable ActiveTray 0 "Droptop\DropdownBar"][!HideMeterGroup HighlightSelected "Droptop\DropdownBar"][!UpdateMeasure MeasureActionTimer "Droptop\DropdownBar"][!UpdateMeter * "Droptop\DropdownBar"][!Redraw "Droptop\DropdownBar"]

ApplyThemeAction=#HideSettingsMenu#[!HideGroup Tray][!HideGroup ContextBox][!WriteKeyValue Variables ThemeNum [#SettingsMenuIndex] "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables ReverseDarkLight 0 "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables ResetColor 1 "#SKINSPATH#Droptop\Other\BackgroundProcesses\Tasks\Chameleon.ini"][!ActivateConfig "Droptop\Other\BackgroundProcesses\Tasks" "Chameleon.ini"][!Refresh "Droptop\DropdownBar\AppBar"][!RefreshGroup DroptopSuite]#RefreshNotification#

SetLanguage=[!WriteKeyValue Variables PlayerTitle0 "" "#@#GlobalVar\Control.inc"][!WriteKeyValue Variables PlayerArtist0 "" "#@#GlobalVar\Control.inc"][!WriteKeyValue Variables PlayerTitle1 "" "#@#GlobalVar\Control.inc"][!WriteKeyValue Variables PlayerArtist1 "" "#@#GlobalVar\Control.inc"][!WriteKeyValue Variables PlayerTitle2 "" "#@#GlobalVar\Control.inc"][!WriteKeyValue Variables PlayerArtist2 "" "#@#GlobalVar\Control.inc"][!ActivateConfig "Droptop\Other\BackgroundProcesses\Tasks" "WeatherParser.ini"][!RefreshGroup DroptopSuite]#RefreshNotification##CloseSettingsMenu#

ThemeBuilderNav=[!SetVariable RegionNum [#RegionNum] "Droptop\Other\WindowMenu"][!SetVariable CategoryNum [#CategoryNum] "Droptop\Other\WindowMenu"][!SetVariable SubCatNum [#SubCatNum] "Droptop\Other\WindowMenu"][!SetVariable VarNum [#VarNum] "Droptop\Other\WindowMenu"][!WriteKeyValue Variables RegionNum [#RegionNum] "#SKINSPATH#Droptop\Other\WindowMenu\ThemeBuilder.Create.ini"][!WriteKeyValue Variables CategoryNum [#CategoryNum] "#SKINSPATH#Droptop\Other\WindowMenu\ThemeBuilder.Create.ini"][!WriteKeyValue Variables SubCatNum [#SubCatNum] "#SKINSPATH#Droptop\Other\WindowMenu\ThemeBuilder.Create.ini"][!WriteKeyValue Variables VarNum [#VarNum] "#SKINSPATH#Droptop\Other\WindowMenu\ThemeBuilder.Create.ini"][!SetOptionGroup VariableList SolidColor "0,0,0,0" "Droptop\Other\WindowMenu"][!SetOptionGroup VariableList InlinePattern "123" "Droptop\Other\WindowMenu"][!SetOptionGroup VariableList InlinePattern2 "123" "Droptop\Other\WindowMenu"][!SetOption Variable1 SolidColor "[#*TBDarkModeText[#*TBDarkModeNum*]*],105" "Droptop\Other\WindowMenu"][!SetOption Variable1 InlinePattern "[#VarNam[#RegionNum].[#CategoryNum].[#SubCatNum].1]" "Droptop\Other\WindowMenu"][!SetOption Variable1 InlinePattern2 "[#VarNam[#RegionNum].[#CategoryNum].[#SubCatNum].1]" "Droptop\Other\WindowMenu"][!UpdateMeasure * "Droptop\Other\WindowMenu"][!UpdateMeter * "Droptop\Other\WindowMenu"][!UpdateMeter ItemShapes "Droptop\Other\WindowMenu"][!Redraw "Droptop\Other\WindowMenu"]

ExitDroptopNum=0
ExitDroptopAction0=[!SetVariable ExitDroptopNum 1][!UpdateMeter [#*CURRENTSECTION*]][!Redraw]
ExitDroptopAction1=[!Hide][!DeactivateConfigGroup DroptopSuite]

ToggleAnimation=[!SetVariable AnimateIconNum [#*CURRENTSECTION*]][!SetVariable ActionTimer.ToggleIcon [#SettingsMenu[#SettingsMenuBlock].[#SettingsMenuNumber].[#*CURRENTSECTION*].ToggleKey]][!UpdateMeasure MeasureActionTimer][!CommandMeasure MeasureActionTimer "Execute 6"]

; ------------------------------------

InputFieldFolderTitle=[!WriteKeyValue FolderTitle[#SlotFolder[#SettingsMenuIndex2#]] "$UserInput$" "#@#GlobalVar\UserSettings.inc"]

; ---------------------------------------------------------------- ##########
; SETTINGS MENU OPTIONS
SettingsMenu1.1ItemCount=13
SettingsMenu1.1FolderCount=11
SettingsMenu1.1DividerCount=1
SettingsMenu1.1ModuleName=Main
; ---------------------------------------------------------------- ###
SettingsMenu1.1.1=#SettingsMain1#
SettingsMenu1.1.1.Action=
SettingsMenu1.1.1.Icon=#@#Icons\Fixed\#IconSize#\home.png
SettingsMenu1.1.1.IconAlpha=
SettingsMenu1.1.1.IconFlip=None
SettingsMenu1.1.1.IconIsToggle=0
SettingsMenu1.1.1.ToggleDirection=A
SettingsMenu1.1.1.ToggleKey=None
; -------------------------------
SettingsMenu1.1.2=#SettingsMain2#
SettingsMenu1.1.2.Action=
SettingsMenu1.1.2.Icon=#@#Icons\Fixed\#IconSize#\mask.png
SettingsMenu1.1.2.IconAlpha=
SettingsMenu1.1.2.IconFlip=None
SettingsMenu1.1.2.IconIsToggle=0
SettingsMenu1.1.2.ToggleDirection=A
SettingsMenu1.1.2.ToggleKey=None
; -------------------------------
SettingsMenu1.1.3=#SettingsMain3#
SettingsMenu1.1.3.Action=
SettingsMenu1.1.3.Icon=#@#Icons\Fixed\#IconSize#\color.png
SettingsMenu1.1.3.IconAlpha=
SettingsMenu1.1.3.IconFlip=None
SettingsMenu1.1.3.IconIsToggle=0
SettingsMenu1.1.3.ToggleDirection=A
SettingsMenu1.1.3.ToggleKey=None
; -------------------------------
SettingsMenu1.1.4=#SettingsMain4#
SettingsMenu1.1.4.Action=
SettingsMenu1.1.4.Icon=#@#Icons\Fixed\#IconSize#\toggle.png
SettingsMenu1.1.4.IconAlpha=
SettingsMenu1.1.4.IconFlip=None
SettingsMenu1.1.4.IconIsToggle=0
SettingsMenu1.1.4.ToggleDirection=A
SettingsMenu1.1.4.ToggleKey=None
; -------------------------------
SettingsMenu1.1.5=#SettingsMain5#
SettingsMenu1.1.5.Action=
SettingsMenu1.1.5.Icon=#@#Icons\Fixed\#IconSize#\folder.png
SettingsMenu1.1.5.IconAlpha=
SettingsMenu1.1.5.IconFlip=None
SettingsMenu1.1.5.IconIsToggle=0
SettingsMenu1.1.5.ToggleDirection=A
SettingsMenu1.1.5.ToggleKey=None
; -------------------------------
SettingsMenu1.1.6=#SettingsMain6#
SettingsMenu1.1.6.Action=
SettingsMenu1.1.6.Icon=#@#Icons\Fixed\#IconSize#\apps.png
SettingsMenu1.1.6.IconAlpha=
SettingsMenu1.1.6.IconFlip=None
SettingsMenu1.1.6.IconIsToggle=0
SettingsMenu1.1.6.ToggleDirection=A
SettingsMenu1.1.6.ToggleKey=None
; -------------------------------
SettingsMenu1.1.7=#SettingsMain7#
SettingsMenu1.1.7.Action=
SettingsMenu1.1.7.Icon=#@#Icons\Fixed\#IconSize#\user.png
SettingsMenu1.1.7.IconAlpha=
SettingsMenu1.1.7.IconFlip=None
SettingsMenu1.1.7.IconIsToggle=0
SettingsMenu1.1.7.ToggleDirection=A
SettingsMenu1.1.7.ToggleKey=None
; -------------------------------
SettingsMenu1.1.8=#SettingsMain8#
SettingsMenu1.1.8.Action=
SettingsMenu1.1.8.Icon=#@#Icons\Fixed\#IconSize#\support.png
SettingsMenu1.1.8.IconAlpha=
SettingsMenu1.1.8.IconFlip=None
SettingsMenu1.1.8.IconIsToggle=0
SettingsMenu1.1.8.ToggleDirection=A
SettingsMenu1.1.8.ToggleKey=None
; -------------------------------
SettingsMenu1.1.9=#SettingsMain9#
SettingsMenu1.1.9.Action=
SettingsMenu1.1.9.Icon=#@#Icons\Fixed\#IconSize#\language.png
SettingsMenu1.1.9.IconAlpha=
SettingsMenu1.1.9.IconFlip=None
SettingsMenu1.1.9.IconIsToggle=0
SettingsMenu1.1.9.ToggleDirection=A
SettingsMenu1.1.9.ToggleKey=None
; -------------------------------
SettingsMenu1.1.10=#SettingsOptionsShutdown1.0#
SettingsMenu1.1.10.Action=
SettingsMenu1.1.10.Icon=#@#Icons\Fixed\#IconSize#\refresh.png
SettingsMenu1.1.10.IconAlpha=
SettingsMenu1.1.10.IconFlip=None
SettingsMenu1.1.10.IconIsToggle=0
SettingsMenu1.1.10.ToggleDirection=A
SettingsMenu1.1.10.ToggleKey=None
; -------------------------------
SettingsMenu1.1.11=#SettingsOptionsShutdown2.0#
SettingsMenu1.1.11.Action=
SettingsMenu1.1.11.Icon=#@#Icons\Fixed\#IconSize#\x.png
SettingsMenu1.1.11.IconAlpha=
SettingsMenu1.1.11.IconFlip=None
SettingsMenu1.1.11.IconIsToggle=0
SettingsMenu1.1.11.ToggleDirection=A
SettingsMenu1.1.11.ToggleKey=None
; -------------------------------
SettingsMenu1.1.12=
SettingsMenu1.1.12.Action=
SettingsMenu1.1.12.Icon=#@#Icons\Fixed\#IconSize#\merge.png
SettingsMenu1.1.12.IconAlpha=([#*DropdownItemOpacity*]/2)
SettingsMenu1.1.12.IconFlip=None
SettingsMenu1.1.12.IconIsToggle=0
SettingsMenu1.1.12.ToggleDirection=A
SettingsMenu1.1.12.ToggleKey=None
; -------------------------------
SettingsMenu1.1.13=
SettingsMenu1.1.13.Action=
SettingsMenu1.1.13.Icon=
SettingsMenu1.1.13.IconAlpha=
SettingsMenu1.1.13.IconFlip=None
SettingsMenu1.1.13.IconIsToggle=0
SettingsMenu1.1.13.ToggleDirection=A
SettingsMenu1.1.13.ToggleKey=None
; ---------------------------------------------------------------- ##########
; SETTINGS MENU OPTIONS
SettingsMenu1.2ItemCount=7
SettingsMenu1.2FolderCount=0
SettingsMenu1.2DividerCount=2
SettingsMenu1.2ModuleName=MainAlt
; ---------------------------------------------------------------- ###
SettingsMenu1.2.1=#HomeItem1#
SettingsMenu1.2.1.Action=[!Hide][!WriteKeyValue Variables SettingsSubMenuOpenLeft 0 "#@#GlobalVar\Control.inc"][!WriteKeyValue Variables SettingsMenuNumber "1" "#SKINSPATH#Droptop\Other\SettingsMenu\SettingsMenu1\SettingsMenu1.ini"][!Refresh][!SetVariable ActiveAll 1 "Droptop\DropdownBar"][!SetVariable ActiveTray 1 "Droptop\DropdownBar"][!SetVariable ActiveTray 1 "Droptop\Other\BackgroundProcesses"][!UpdateMeter * "Droptop\DropdownBar"][!Delay 200][!ShowFade]
SettingsMenu1.2.1.Icon=#@#Icons\Fixed\#IconSize#\gear.png
SettingsMenu1.2.1.IconAlpha=
SettingsMenu1.2.1.IconFlip=None
SettingsMenu1.2.1.IconIsToggle=0
SettingsMenu1.2.1.ToggleDirection=A
SettingsMenu1.2.1.ToggleKey=None
; -------------------------------
SettingsMenu1.2.2=#HomeItem2#
SettingsMenu1.2.2.Action=[!EnableMouseActionGroup "MouseOverAction" Buttons00 "Droptop\DropdownBar"][!SetVariable ActiveAll 0 "Droptop\DropdownBar"][!SetVariable ActiveTray 0 "Droptop\DropdownBar"][!HideGroup Tray][!ActivateConfig "Droptop\Other\PowerMenu" "DialogLock.ini"][!HideGroup Tray][!HideMeterGroup HighlightSelected "Droptop\DropdownBar"][!UpdateMeterGroup SysTray "Droptop\DropdownBar"][!Redraw "Droptop\DropdownBar"][!Move [#CURRENTCONFIGX] (([#CURRENTCONFIGY]+#TopBarContentXOffset#)-(1*#DroptopSize#)) "Droptop\Other\PowerMenu"][!UpdateMeasure MeasureActionTimer "Droptop\DropdownBar"]
SettingsMenu1.2.2.Icon=#@#Icons\Fixed\#IconSize#\lock.png
SettingsMenu1.2.2.IconAlpha=
SettingsMenu1.2.2.IconFlip=None
SettingsMenu1.2.2.IconIsToggle=0
SettingsMenu1.2.2.ToggleDirection=A
SettingsMenu1.2.2.ToggleKey=None
; -------------------------------
SettingsMenu1.2.3=#HomeItem3#
SettingsMenu1.2.3.Action=[!EnableMouseActionGroup "MouseOverAction" Buttons00 "Droptop\DropdownBar"][!SetVariable ActiveAll 0 "Droptop\DropdownBar"][!SetVariable ActiveTray 0 "Droptop\DropdownBar"][!HideGroup Tray][!ActivateConfig "Droptop\Other\PowerMenu" "DialogSleep.ini"][!HideMeterGroup HighlightSelected "Droptop\DropdownBar"][!UpdateMeterGroup SysTray "Droptop\DropdownBar"][!Redraw "Droptop\DropdownBar"][!Move [#CURRENTCONFIGX] (([#CURRENTCONFIGY]+#TopBarContentXOffset#)-(1*#DroptopSize#)) "Droptop\Other\PowerMenu"][!UpdateMeasure MeasureActionTimer "Droptop\DropdownBar"]
SettingsMenu1.2.3.Icon=#@#Icons\Fixed\#IconSize#\sleep.png
SettingsMenu1.2.3.IconAlpha=
SettingsMenu1.2.3.IconFlip=None
SettingsMenu1.2.3.IconIsToggle=0
SettingsMenu1.2.3.ToggleDirection=A
SettingsMenu1.2.3.ToggleKey=None
; -------------------------------
SettingsMenu1.2.4=#HomeItem4#
SettingsMenu1.2.4.Action=[!EnableMouseActionGroup "MouseOverAction" Buttons00 "Droptop\DropdownBar"][!SetVariable ActiveAll 0 "Droptop\DropdownBar"][!SetVariable ActiveTray 0 "Droptop\DropdownBar"][!HideGroup Tray][!ActivateConfig "Droptop\Other\PowerMenu" "DialogRestart.ini"][!HideMeterGroup HighlightSelected "Droptop\DropdownBar"][!UpdateMeterGroup SysTray "Droptop\DropdownBar"][!Redraw "Droptop\DropdownBar"][!Move [#CURRENTCONFIGX] (([#CURRENTCONFIGY]+#TopBarContentXOffset#)-(1*#DroptopSize#)) "Droptop\Other\PowerMenu"][!UpdateMeasure MeasureActionTimer "Droptop\DropdownBar"]
SettingsMenu1.2.4.Icon=#@#Icons\Fixed\#IconSize#\restart.png
SettingsMenu1.2.4.IconAlpha=
SettingsMenu1.2.4.IconFlip=None
SettingsMenu1.2.4.IconIsToggle=0
SettingsMenu1.2.4.ToggleDirection=A
SettingsMenu1.2.4.ToggleKey=None
; -------------------------------
SettingsMenu1.2.5=#HomeItem5#
SettingsMenu1.2.5.Action=[!EnableMouseActionGroup "MouseOverAction" Buttons00 "Droptop\DropdownBar"][!SetVariable ActiveAll 0 "Droptop\DropdownBar"][!SetVariable ActiveTray 0 "Droptop\DropdownBar"][!HideGroup Tray][#ShutdownType[#DeviceIsNotTouch]][!HideMeterGroup HighlightSelected "Droptop\DropdownBar"][!UpdateMeterGroup SysTray "Droptop\DropdownBar"][!Redraw "Droptop\DropdownBar"][!Move [#CURRENTCONFIGX] (([#CURRENTCONFIGY]+#TopBarContentXOffset#)-(1*#DroptopSize#)) "Droptop\Other\PowerMenu"][!UpdateMeasure MeasureActionTimer "Droptop\DropdownBar"]
SettingsMenu1.2.5.Icon=#@#Icons\Fixed\#IconSize#\shutdown.png
SettingsMenu1.2.5.IconAlpha=
SettingsMenu1.2.5.IconFlip=None
SettingsMenu1.2.5.IconIsToggle=0
SettingsMenu1.2.5.ToggleDirection=A
SettingsMenu1.2.5.ToggleKey=None
; -------------------------------
SettingsMenu1.2.6=#HomeItem6#
SettingsMenu1.2.6.Action=[!EnableMouseActionGroup "MouseOverAction" Buttons00 "Droptop\DropdownBar"][!SetVariable ActiveAll 0 "Droptop\DropdownBar"][!SetVariable ActiveTray 0 "Droptop\DropdownBar"][!HideGroup Tray][!ActivateConfig "Droptop\Other\PowerMenu" "DialogLogoff.ini"][!HideMeterGroup HighlightSelected "Droptop\DropdownBar"][!UpdateMeterGroup SysTray "Droptop\DropdownBar"][!Redraw "Droptop\DropdownBar"][!Move [#CURRENTCONFIGX] (([#CURRENTCONFIGY]+#TopBarContentXOffset#)-(1*#DroptopSize#)) "Droptop\Other\PowerMenu"][!UpdateMeasure MeasureActionTimer "Droptop\DropdownBar"]
SettingsMenu1.2.6.Icon=#@#Icons\Fixed\#IconSize#\logoff.png
SettingsMenu1.2.6.IconAlpha=
SettingsMenu1.2.6.IconFlip=None
SettingsMenu1.2.6.IconIsToggle=0
SettingsMenu1.2.6.ToggleDirection=A
SettingsMenu1.2.6.ToggleKey=None
; -------------------------------
SettingsMenu1.2.7=#SettingsVersion#.#Supporter#
SettingsMenu1.2.7.Action=
SettingsMenu1.2.7.Icon=#@#Icons\Fixed\#IconSize#\merge.png
SettingsMenu1.2.7.IconAlpha=([#*DropdownItemOpacity*]/2)
SettingsMenu1.2.7.IconFlip=None
SettingsMenu1.2.7.IconIsToggle=0
SettingsMenu1.2.7.ToggleDirection=A
SettingsMenu1.2.7.ToggleKey=None
; ---------------------------------------------------------------- ##########
SettingsMenu2.1.3ItemCount=10
SettingsMenu2.1.3FolderCount=8
SettingsMenu2.1.3DividerCount=2
SettingsMenu2.1.3ModuleName=ColorOpacity
; ---------------------------------------------------------------- ###
SettingsMenu2.1.3.1=#SettingsColor1#
SettingsMenu2.1.3.1.Action=#OptionChanged.Primary##ToggleAnimation#[!SetVariable SetColorByWallpaperOFF ([#*SetColorByWallpaperOFF*]=1?0:1)][!WriteKeyValue Variables SetColorByWallpaperOFF ([#*SetColorByWallpaperOFF*]=1?0:1) "#@#Themes\#ThemeNum#Settings.inc"][!UpdateMeasure CheckSetColorByWallpaperOFF]
SettingsMenu2.1.3.1.Icon=#@#Icons\Fixed\#IconSize#\toggleat.png
SettingsMenu2.1.3.1.IconAlpha=
SettingsMenu2.1.3.1.IconFlip=[#IconFlip1[#*SetColorByWallpaperOFF*]]
SettingsMenu2.1.3.1.IconIsToggle=1
SettingsMenu2.1.3.1.ToggleDirection=B
SettingsMenu2.1.3.1.ToggleKey=[#*SetColorByWallpaperOFF*]
; -------------------------------
SettingsMenu2.1.3.2=#SettingsColor2#
SettingsMenu2.1.3.2.Action=
SettingsMenu2.1.3.2.Icon=#@#Icons\Fixed\#IconSize#\largecircle.png
SettingsMenu2.1.3.2.IconAlpha=
SettingsMenu2.1.3.2.IconFlip=None
SettingsMenu2.1.3.2.IconIsToggle=0
SettingsMenu2.1.3.2.ToggleDirection=A
SettingsMenu2.1.3.2.ToggleKey=None
; -------------------------------
SettingsMenu2.1.3.3=#SettingsColor3#
SettingsMenu2.1.3.3.Action=
SettingsMenu2.1.3.3.Icon=#@#Icons\Fixed\#IconSize#\largecircle.png
SettingsMenu2.1.3.3.IconAlpha=
SettingsMenu2.1.3.3.IconFlip=None
SettingsMenu2.1.3.3.IconIsToggle=0
SettingsMenu2.1.3.3.ToggleDirection=A
SettingsMenu2.1.3.3.ToggleKey=None
; -------------------------------
SettingsMenu2.1.3.4=#SettingsColor4#
SettingsMenu2.1.3.4.Action=
SettingsMenu2.1.3.4.Icon=#@#Icons\Fixed\#IconSize#\largecircle.png
SettingsMenu2.1.3.4.IconAlpha=
SettingsMenu2.1.3.4.IconFlip=None
SettingsMenu2.1.3.4.IconIsToggle=0
SettingsMenu2.1.3.4.ToggleDirection=A
SettingsMenu2.1.3.4.ToggleKey=None
; -------------------------------
SettingsMenu2.1.3.5=#SettingsColor5#
SettingsMenu2.1.3.5.Action=
SettingsMenu2.1.3.5.Icon=#@#Icons\Fixed\#IconSize#\largecircle.png
SettingsMenu2.1.3.5.IconAlpha=
SettingsMenu2.1.3.5.IconFlip=None
SettingsMenu2.1.3.5.IconIsToggle=0
SettingsMenu2.1.3.5.ToggleDirection=A
SettingsMenu2.1.3.5.ToggleKey=None
; -------------------------------
SettingsMenu2.1.3.6=#SettingsColor6#
SettingsMenu2.1.3.6.Action=
SettingsMenu2.1.3.6.Icon=#@#Icons\Fixed\#IconSize#\largecircle.png
SettingsMenu2.1.3.6.IconAlpha=
SettingsMenu2.1.3.6.IconFlip=None
SettingsMenu2.1.3.6.IconIsToggle=0
SettingsMenu2.1.3.6.ToggleDirection=A
SettingsMenu2.1.3.6.ToggleKey=None
; -------------------------------
SettingsMenu2.1.3.7=#SettingsColor7#
SettingsMenu2.1.3.7.Action=
SettingsMenu2.1.3.7.Icon=#@#Icons\Fixed\#IconSize#\largecircle.png
SettingsMenu2.1.3.7.IconAlpha=
SettingsMenu2.1.3.7.IconFlip=None
SettingsMenu2.1.3.7.IconIsToggle=0
SettingsMenu2.1.3.7.ToggleDirection=A
SettingsMenu2.1.3.7.ToggleKey=None
; -------------------------------
SettingsMenu2.1.3.8=#SettingsColor8#
SettingsMenu2.1.3.8.Action=
SettingsMenu2.1.3.8.Icon=#@#Icons\Fixed\#IconSize#\largecircle.png
SettingsMenu2.1.3.8.IconAlpha=
SettingsMenu2.1.3.8.IconFlip=None
SettingsMenu2.1.3.8.IconIsToggle=0
SettingsMenu2.1.3.8.ToggleDirection=A
SettingsMenu2.1.3.8.ToggleKey=None
; -------------------------------
SettingsMenu2.1.3.9=#SettingsColor9#
SettingsMenu2.1.3.9.Action=
SettingsMenu2.1.3.9.Icon=#@#Icons\Fixed\#IconSize#\largecircle.png
SettingsMenu2.1.3.9.IconAlpha=
SettingsMenu2.1.3.9.IconFlip=None
SettingsMenu2.1.3.9.IconIsToggle=0
SettingsMenu2.1.3.9.ToggleDirection=A
SettingsMenu2.1.3.9.ToggleKey=None
; -------------------------------
SettingsMenu2.1.3.10=#SettingsColorReset#
SettingsMenu2.1.3.10.Action=#ResetActiveFolders#[!SetVariable CurrentFolder 3 "Droptop\Other\SettingsMenu\SettingsMenu1"][!SetVariable ActionTimer.ActionNum 1 "Droptop\Other\SettingsMenu\SettingsMenu1"][!EnableMeasure MeasureActionTimer.Actions "Droptop\Other\SettingsMenu\SettingsMenu1"][!UpdateMeasure MeasureActionTimer.Actions "Droptop\Other\SettingsMenu\SettingsMenu1"][!WriteKeyValue Variables ResetColor 1 "#SKINSPATH#Droptop\Other\BackgroundProcesses\Tasks\Chameleon.ini"][!WriteKeyValue Variables ReverseDarkLight 0 "#@#GlobalVar\UserSettings.inc"][!SetVariable NowPlayingCustomColor 0 "Droptop\DropdownBar"][!WriteKeyValue Variables NowPlayingCustomColor 0 "#@#GlobalVar\UserSettings.inc"][!UpdateMeter * "Droptop\DropdownBar"][!Redraw "Droptop\DropdownBar"][!ActivateConfig "Droptop\Other\BackgroundProcesses\Tasks" "Chameleon.ini"]
SettingsMenu2.1.3.10.Icon=#@#Icons\Fixed\#IconSize#\refresh.png
SettingsMenu2.1.3.10.IconAlpha=
SettingsMenu2.1.3.10.IconFlip=None
SettingsMenu2.1.3.10.IconIsToggle=0
SettingsMenu2.1.3.10.ToggleDirection=A
SettingsMenu2.1.3.10.ToggleKey=None
; ---------------------------------------------------------------- ##########
SettingsMenu2.99.99ItemCount=16
SettingsMenu2.99.99FolderCount=16
SettingsMenu2.99.99DividerCount=2
SettingsMenu2.99.99ModuleName=ColorOpacityMore
; ---------------------------------------------------------------- ###
SettingsMenu2.99.99.1=Top bar highlight
SettingsMenu2.99.99.1.Action=
SettingsMenu2.99.99.1.Icon=#@#Icons\Fixed\#IconSize#\largecircle.png
SettingsMenu2.99.99.1.IconAlpha=
SettingsMenu2.99.99.1.IconFlip=None
SettingsMenu2.99.99.1.IconIsToggle=0
SettingsMenu2.99.99.1.ToggleDirection=A
SettingsMenu2.99.99.1.ToggleKey=None
; -------------------------------
SettingsMenu2.99.99.2=Top bar highlight 2
SettingsMenu2.99.99.2.Action=
SettingsMenu2.99.99.2.Icon=#@#Icons\Fixed\#IconSize#\largecircle.png
SettingsMenu2.99.99.2.IconAlpha=
SettingsMenu2.99.99.2.IconFlip=None
SettingsMenu2.99.99.2.IconIsToggle=0
SettingsMenu2.99.99.2.ToggleDirection=A
SettingsMenu2.99.99.2.ToggleKey=None
; -------------------------------
SettingsMenu2.99.99.3=Top bar highlight text
SettingsMenu2.99.99.3.Action=
SettingsMenu2.99.99.3.Icon=#@#Icons\Fixed\#IconSize#\largecircle.png
SettingsMenu2.99.99.3.IconAlpha=
SettingsMenu2.99.99.3.IconFlip=None
SettingsMenu2.99.99.3.IconIsToggle=0
SettingsMenu2.99.99.3.ToggleDirection=A
SettingsMenu2.99.99.3.ToggleKey=None
; -------------------------------
SettingsMenu2.99.99.4=Top bar outline
SettingsMenu2.99.99.4.Action=
SettingsMenu2.99.99.4.Icon=#@#Icons\Fixed\#IconSize#\largecircle.png
SettingsMenu2.99.99.4.IconAlpha=
SettingsMenu2.99.99.4.IconFlip=None
SettingsMenu2.99.99.4.IconIsToggle=0
SettingsMenu2.99.99.4.ToggleDirection=A
SettingsMenu2.99.99.4.ToggleKey=None
; -------------------------------
SettingsMenu2.99.99.5=Top bar home icon
SettingsMenu2.99.99.5.Action=
SettingsMenu2.99.99.5.Icon=#@#Icons\Fixed\#IconSize#\largecircle.png
SettingsMenu2.99.99.5.IconAlpha=
SettingsMenu2.99.99.5.IconFlip=None
SettingsMenu2.99.99.5.IconIsToggle=0
SettingsMenu2.99.99.5.ToggleDirection=A
SettingsMenu2.99.99.5.ToggleKey=None
; -------------------------------
SettingsMenu2.99.99.6=Top bar top border
SettingsMenu2.99.99.6.Action=
SettingsMenu2.99.99.6.Icon=#@#Icons\Fixed\#IconSize#\largecircle.png
SettingsMenu2.99.99.6.IconAlpha=
SettingsMenu2.99.99.6.IconFlip=None
SettingsMenu2.99.99.6.IconIsToggle=0
SettingsMenu2.99.99.6.ToggleDirection=A
SettingsMenu2.99.99.6.ToggleKey=None
; -------------------------------
SettingsMenu2.99.99.7=Top bar bottom border
SettingsMenu2.99.99.7.Action=
SettingsMenu2.99.99.7.Icon=#@#Icons\Fixed\#IconSize#\largecircle.png
SettingsMenu2.99.99.7.IconAlpha=
SettingsMenu2.99.99.7.IconFlip=None
SettingsMenu2.99.99.7.IconIsToggle=0
SettingsMenu2.99.99.7.ToggleDirection=A
SettingsMenu2.99.99.7.ToggleKey=None
; -------------------------------
SettingsMenu2.99.99.8=Top bar shadow
SettingsMenu2.99.99.8.Action=
SettingsMenu2.99.99.8.Icon=#@#Icons\Fixed\#IconSize#\largecircle.png
SettingsMenu2.99.99.8.IconAlpha=
SettingsMenu2.99.99.8.IconFlip=None
SettingsMenu2.99.99.8.IconIsToggle=0
SettingsMenu2.99.99.8.ToggleDirection=A
SettingsMenu2.99.99.8.ToggleKey=None
; -------------------------------
SettingsMenu2.99.99.9=Dropdown highlight
SettingsMenu2.99.99.9.Action=
SettingsMenu2.99.99.9.Icon=#@#Icons\Fixed\#IconSize#\largecircle.png
SettingsMenu2.99.99.9.IconAlpha=
SettingsMenu2.99.99.9.IconFlip=None
SettingsMenu2.99.99.9.IconIsToggle=0
SettingsMenu2.99.99.9.ToggleDirection=A
SettingsMenu2.99.99.9.ToggleKey=None
; -------------------------------
SettingsMenu2.99.99.10=Dropdown highlight 2
SettingsMenu2.99.99.10.Action=
SettingsMenu2.99.99.10.Icon=#@#Icons\Fixed\#IconSize#\largecircle.png
SettingsMenu2.99.99.10.IconAlpha=
SettingsMenu2.99.99.10.IconFlip=None
SettingsMenu2.99.99.10.IconIsToggle=0
SettingsMenu2.99.99.10.ToggleDirection=A
SettingsMenu2.99.99.10.ToggleKey=None
; -------------------------------
SettingsMenu2.99.99.11=Dropdown highlight text
SettingsMenu2.99.99.11.Action=
SettingsMenu2.99.99.11.Icon=#@#Icons\Fixed\#IconSize#\largecircle.png
SettingsMenu2.99.99.11.IconAlpha=
SettingsMenu2.99.99.11.IconFlip=None
SettingsMenu2.99.99.11.IconIsToggle=0
SettingsMenu2.99.99.11.ToggleDirection=A
SettingsMenu2.99.99.11.ToggleKey=None
; -------------------------------
SettingsMenu2.99.99.12=Dropdown outline
SettingsMenu2.99.99.12.Action=
SettingsMenu2.99.99.12.Icon=#@#Icons\Fixed\#IconSize#\largecircle.png
SettingsMenu2.99.99.12.IconAlpha=
SettingsMenu2.99.99.12.IconFlip=None
SettingsMenu2.99.99.12.IconIsToggle=0
SettingsMenu2.99.99.12.ToggleDirection=A
SettingsMenu2.99.99.12.ToggleKey=None
; -------------------------------
SettingsMenu2.99.99.13=Dropdown sliders
SettingsMenu2.99.99.13.Action=
SettingsMenu2.99.99.13.Icon=#@#Icons\Fixed\#IconSize#\largecircle.png
SettingsMenu2.99.99.13.IconAlpha=
SettingsMenu2.99.99.13.IconFlip=None
SettingsMenu2.99.99.13.IconIsToggle=0
SettingsMenu2.99.99.13.ToggleDirection=A
SettingsMenu2.99.99.13.ToggleKey=None
; -------------------------------
SettingsMenu2.99.99.14=Battery charging color
SettingsMenu2.99.99.14.Action=
SettingsMenu2.99.99.14.Icon=#@#Icons\Fixed\#IconSize#\largecircle.png
SettingsMenu2.99.99.14.IconAlpha=
SettingsMenu2.99.99.14.IconFlip=None
SettingsMenu2.99.99.14.IconIsToggle=0
SettingsMenu2.99.99.14.ToggleDirection=A
SettingsMenu2.99.99.14.ToggleKey=None
; -------------------------------
SettingsMenu2.99.99.15=Battery dying color
SettingsMenu2.99.99.15.Action=
SettingsMenu2.99.99.15.Icon=#@#Icons\Fixed\#IconSize#\largecircle.png
SettingsMenu2.99.99.15.IconAlpha=
SettingsMenu2.99.99.15.IconFlip=None
SettingsMenu2.99.99.15.IconIsToggle=0
SettingsMenu2.99.99.15.ToggleDirection=A
SettingsMenu2.99.99.15.ToggleKey=None
; -------------------------------
SettingsMenu2.99.99.16=Battery saver color
SettingsMenu2.99.99.16.Action=
SettingsMenu2.99.99.16.Icon=#@#Icons\Fixed\#IconSize#\largecircle.png
SettingsMenu2.99.99.16.IconAlpha=
SettingsMenu2.99.99.16.IconFlip=None
SettingsMenu2.99.99.16.IconIsToggle=0
SettingsMenu2.99.99.16.ToggleDirection=A
SettingsMenu2.99.99.16.ToggleKey=None
; ---------------------------------------------------------------- ##########
SettingsMenu3.1.3.1ItemCount=4
SettingsMenu3.1.3.1FolderCount=0
SettingsMenu3.1.3.1DividerCount=1
SettingsMenu3.1.3.1ModuleName=ColorOpacitySliders
; ---------------------------------------------------------------- ###
SettingsMenu3.1.3.1.1=
SettingsMenu3.1.3.1.1.Action=
SettingsMenu3.1.3.1.1.Icon=
SettingsMenu3.1.3.1.1.IconAlpha=
SettingsMenu3.1.3.1.1.IconFlip=None
SettingsMenu3.1.3.1.1.IconIsToggle=0
SettingsMenu3.1.3.1.1.ToggleDirection=A
SettingsMenu3.1.3.1.1.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu3.1.3.1.2=
SettingsMenu3.1.3.1.2.Action=
SettingsMenu3.1.3.1.2.Icon=
SettingsMenu3.1.3.1.2.IconAlpha=
SettingsMenu3.1.3.1.2.IconFlip=None
SettingsMenu3.1.3.1.2.IconIsToggle=0
SettingsMenu3.1.3.1.2.ToggleDirection=A
SettingsMenu3.1.3.1.2.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu3.1.3.1.3=
SettingsMenu3.1.3.1.3.Action=
SettingsMenu3.1.3.1.3.Icon=
SettingsMenu3.1.3.1.3.IconAlpha=
SettingsMenu3.1.3.1.3.IconFlip=None
SettingsMenu3.1.3.1.3.IconIsToggle=0
SettingsMenu3.1.3.1.3.ToggleDirection=A
SettingsMenu3.1.3.1.3.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu3.1.3.1.4=
SettingsMenu3.1.3.1.4.Action=
SettingsMenu3.1.3.1.4.Icon=
SettingsMenu3.1.3.1.4.IconAlpha=
SettingsMenu3.1.3.1.4.IconFlip=None
SettingsMenu3.1.3.1.4.IconIsToggle=0
SettingsMenu3.1.3.1.4.ToggleDirection=A
SettingsMenu3.1.3.1.4.ToggleKey=None
; ---------------------------------------------------------------- ##########
SettingsMenu3.1.3.2ItemCount=4
SettingsMenu3.1.3.2FolderCount=0
SettingsMenu3.1.3.2DividerCount=1
SettingsMenu3.1.3.2ModuleName=ColorOpacitySliders
; ---------------------------------------------------------------- ##########
SettingsMenu3.1.3.3ItemCount=4
SettingsMenu3.1.3.3FolderCount=0
SettingsMenu3.1.3.3DividerCount=1
SettingsMenu3.1.3.3ModuleName=ColorOpacitySliders
; ---------------------------------------------------------------- ##########
SettingsMenu3.1.3.4ItemCount=4
SettingsMenu3.1.3.4FolderCount=0
SettingsMenu3.1.3.4DividerCount=1
SettingsMenu3.1.3.4ModuleName=ColorOpacitySliders
; ---------------------------------------------------------------- ##########
SettingsMenu3.1.3.5ItemCount=4
SettingsMenu3.1.3.5FolderCount=0
SettingsMenu3.1.3.5DividerCount=1
SettingsMenu3.1.3.5ModuleName=ColorOpacitySliders
; ---------------------------------------------------------------- ##########
SettingsMenu3.1.3.6ItemCount=4
SettingsMenu3.1.3.6FolderCount=0
SettingsMenu3.1.3.6DividerCount=1
SettingsMenu3.1.3.6ModuleName=ColorOpacitySliders
; ---------------------------------------------------------------- ##########
SettingsMenu3.1.3.7ItemCount=4
SettingsMenu3.1.3.7FolderCount=0
SettingsMenu3.1.3.7DividerCount=1
SettingsMenu3.1.3.7ModuleName=ColorOpacitySliders
; ---------------------------------------------------------------- ##########
SettingsMenu3.1.3.8ItemCount=4
SettingsMenu3.1.3.8FolderCount=0
SettingsMenu3.1.3.8DividerCount=1
SettingsMenu3.1.3.8ModuleName=ColorOpacitySliders
; ---------------------------------------------------------------- ##########
SettingsMenu3.1.3.9ItemCount=4
SettingsMenu3.1.3.9FolderCount=0
SettingsMenu3.1.3.9DividerCount=1
SettingsMenu3.1.3.9ModuleName=ColorOpacitySliders
; ---------------------------------------------------------------- ##########
SettingsMenu3.1.3.99ItemCount=3
SettingsMenu3.1.3.99FolderCount=0
SettingsMenu3.1.3.99DividerCount=0
SettingsMenu3.1.3.99ModuleName=ColorOpacitySliders
; ---------------------------------------------------------------- ##########
SettingsMenu3.99.99.1ItemCount=4
SettingsMenu3.99.99.1FolderCount=0
SettingsMenu3.99.99.1DividerCount=1
SettingsMenu3.99.99.1ModuleName=ColorOpacitySlidersMore
; ---------------------------------------------------------------- ###
SettingsMenu3.99.99.1.1=
SettingsMenu3.99.99.1.1.Action=
SettingsMenu3.99.99.1.1.Icon=
SettingsMenu3.99.99.1.1.IconAlpha=
SettingsMenu3.99.99.1.1.IconFlip=None
SettingsMenu3.99.99.1.1.IconIsToggle=0
SettingsMenu3.99.99.1.1.ToggleDirection=A
SettingsMenu3.99.99.1.1.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu3.99.99.1.2=
SettingsMenu3.99.99.1.2.Action=
SettingsMenu3.99.99.1.2.Icon=
SettingsMenu3.99.99.1.2.IconAlpha=
SettingsMenu3.99.99.1.2.IconFlip=None
SettingsMenu3.99.99.1.2.IconIsToggle=0
SettingsMenu3.99.99.1.2.ToggleDirection=A
SettingsMenu3.99.99.1.2.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu3.99.99.1.3=
SettingsMenu3.99.99.1.3.Action=
SettingsMenu3.99.99.1.3.Icon=
SettingsMenu3.99.99.1.3.IconAlpha=
SettingsMenu3.99.99.1.3.IconFlip=None
SettingsMenu3.99.99.1.3.IconIsToggle=0
SettingsMenu3.99.99.1.3.ToggleDirection=A
SettingsMenu3.99.99.1.3.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu3.99.99.1.4=
SettingsMenu3.99.99.1.4.Action=
SettingsMenu3.99.99.1.4.Icon=
SettingsMenu3.99.99.1.4.IconAlpha=
SettingsMenu3.99.99.1.4.IconFlip=None
SettingsMenu3.99.99.1.4.IconIsToggle=0
SettingsMenu3.99.99.1.4.ToggleDirection=A
SettingsMenu3.99.99.1.4.ToggleKey=None
; ---------------------------------------------------------------- ##########
SettingsMenu3.99.99.2ItemCount=4
SettingsMenu3.99.99.2FolderCount=0
SettingsMenu3.99.99.2DividerCount=1
SettingsMenu3.99.99.2ModuleName=ColorOpacitySlidersMore
; ---------------------------------------------------------------- ##########
SettingsMenu3.99.99.3ItemCount=4
SettingsMenu3.99.99.3FolderCount=0
SettingsMenu3.99.99.3DividerCount=1
SettingsMenu3.99.99.3ModuleName=ColorOpacitySlidersMore
; ---------------------------------------------------------------- ##########
SettingsMenu3.99.99.4ItemCount=4
SettingsMenu3.99.99.4FolderCount=0
SettingsMenu3.99.99.4DividerCount=1
SettingsMenu3.99.99.4ModuleName=ColorOpacitySlidersMore
; ---------------------------------------------------------------- ##########
SettingsMenu3.99.99.5ItemCount=4
SettingsMenu3.99.99.5FolderCount=0
SettingsMenu3.99.99.5DividerCount=1
SettingsMenu3.99.99.5ModuleName=ColorOpacitySlidersMore
; ---------------------------------------------------------------- ##########
SettingsMenu3.99.99.6ItemCount=4
SettingsMenu3.99.99.6FolderCount=0
SettingsMenu3.99.99.6DividerCount=1
SettingsMenu3.99.99.6ModuleName=ColorOpacitySlidersMore
; ---------------------------------------------------------------- ##########
SettingsMenu3.99.99.7ItemCount=4
SettingsMenu3.99.99.7FolderCount=0
SettingsMenu3.99.99.7DividerCount=1
SettingsMenu3.99.99.7ModuleName=ColorOpacitySlidersMore
; ---------------------------------------------------------------- ##########
SettingsMenu3.99.99.8ItemCount=4
SettingsMenu3.99.99.8FolderCount=0
SettingsMenu3.99.99.8DividerCount=1
SettingsMenu3.99.99.8ModuleName=ColorOpacitySlidersMore
; ---------------------------------------------------------------- ##########
SettingsMenu3.99.99.9ItemCount=4
SettingsMenu3.99.99.9FolderCount=0
SettingsMenu3.99.99.9DividerCount=1
SettingsMenu3.99.99.9ModuleName=ColorOpacitySlidersMore
; ---------------------------------------------------------------- ##########
SettingsMenu3.99.99.10ItemCount=4
SettingsMenu3.99.99.10FolderCount=0
SettingsMenu3.99.99.10DividerCount=1
SettingsMenu3.99.99.10ModuleName=ColorOpacitySlidersMore
; ---------------------------------------------------------------- ##########
SettingsMenu3.99.99.11ItemCount=4
SettingsMenu3.99.99.11FolderCount=0
SettingsMenu3.99.99.11DividerCount=1
SettingsMenu3.99.99.11ModuleName=ColorOpacitySlidersMore
; ---------------------------------------------------------------- ##########
SettingsMenu3.99.99.12ItemCount=4
SettingsMenu3.99.99.12FolderCount=0
SettingsMenu3.99.99.12DividerCount=1
SettingsMenu3.99.99.12ModuleName=ColorOpacitySlidersMore
; ---------------------------------------------------------------- ##########
SettingsMenu3.99.99.13ItemCount=4
SettingsMenu3.99.99.13FolderCount=0
SettingsMenu3.99.99.13DividerCount=1
SettingsMenu3.99.99.13ModuleName=ColorOpacitySlidersMore
; ---------------------------------------------------------------- ##########
SettingsMenu3.99.99.14ItemCount=4
SettingsMenu3.99.99.14FolderCount=0
SettingsMenu3.99.99.14DividerCount=1
SettingsMenu3.99.99.14ModuleName=ColorOpacitySlidersMore
; ---------------------------------------------------------------- ##########
SettingsMenu3.99.99.15ItemCount=4
SettingsMenu3.99.99.15FolderCount=0
SettingsMenu3.99.99.15DividerCount=1
SettingsMenu3.99.99.15ModuleName=ColorOpacitySlidersMore
; ---------------------------------------------------------------- ##########
SettingsMenu3.99.99.16ItemCount=4
SettingsMenu3.99.99.16FolderCount=0
SettingsMenu3.99.99.16DividerCount=1
SettingsMenu3.99.99.16ModuleName=ColorOpacitySlidersMore
; ---------------------------------------------------------------- ##########
SettingsMenu2.1.1ItemCount=10
SettingsMenu2.1.1FolderCount=6
SettingsMenu2.1.1DividerCount=2
SettingsMenu2.1.1ModuleName=HomeIcon
; ---------------------------------------------------------------- ###
SettingsMenu2.1.1.1=#SetHome1#
SettingsMenu2.1.1.1.Action=#CloseSettingsMenu#[!CommandMeasure FileChoose "ChooseImage 1" "Droptop\DropdownBar"]
SettingsMenu2.1.1.1.Icon=#@#Icons\Fixed\#IconSize#\addimage.png
SettingsMenu2.1.1.1.IconAlpha=(#ThemeNum#<>1?([#*DropdownItemOpacity*]/3):[#*DropdownItemOpacity*])
SettingsMenu2.1.1.1.IconFlip=None
SettingsMenu2.1.1.1.IconIsToggle=0
SettingsMenu2.1.1.1.ToggleDirection=A
SettingsMenu2.1.1.1.ToggleKey=None
; -------------------------------
SettingsMenu2.1.1.2=#SetHome2#
SettingsMenu2.1.1.2.Action=
SettingsMenu2.1.1.2.Icon=#@#Icons\Fixed\#IconSize#\toggleat.png
SettingsMenu2.1.1.2.IconAlpha=
SettingsMenu2.1.1.2.IconFlip=[#IconFlip1[#*HomeColorNum*]]
SettingsMenu2.1.1.2.IconIsToggle=1
SettingsMenu2.1.1.2.ToggleDirection=B
SettingsMenu2.1.1.2.ToggleKey=[#*HomeColorNum*]
; -------------------------------
SettingsMenu2.1.1.3=#SetHome3#
SettingsMenu2.1.1.3.Action=#ToggleAnimation#[!SetVariable LargeHomeButton ([#*LargeHomeButton*]=0?1:0)][!SetVariable LargeHomeButton ([#*LargeHomeButton*]=0?1:0) "Droptop\DropdownBar"][!WriteKeyValue Variables LargeHomeButton ([#*LargeHomeButton*]=0?1:0) "#@#GlobalVar\UserSettings.inc"][!UpdateMeter *][!UpdateMeter * "Droptop\DropdownBar"][!UpdateMeter * "Droptop\DropdownBar"][!Redraw "Droptop\DropdownBar"][!Redraw]
SettingsMenu2.1.1.3.Icon=#@#Icons\Fixed\#IconSize#\toggleat.png
SettingsMenu2.1.1.3.IconAlpha=
SettingsMenu2.1.1.3.IconFlip=[#IconFlip1[#*LargeHomeButton*]]
SettingsMenu2.1.1.3.IconIsToggle=1
SettingsMenu2.1.1.3.ToggleDirection=A
SettingsMenu2.1.1.3.ToggleKey=[#*LargeHomeButton*]
; -------------------------------
SettingsMenu2.1.1.4=#SetHome4#
SettingsMenu2.1.1.4.Action=#ToggleAnimation#[!SetVariable RandomizeHomeButton ([#*RandomizeHomeButton*]=0?1:0)][!SetVariable RandomizeHomeButton ([#*RandomizeHomeButton*]=0?1:0) "Droptop\Other\BackgroundProcesses"][!WriteKeyValue Variables RandomizeHomeButton ([#*RandomizeHomeButton*]=0?1:0) "#@#GlobalVar\UserSettings.inc"][!UpdateMeter *]
SettingsMenu2.1.1.4.Icon=#@#Icons\Fixed\#IconSize#\toggleat.png
SettingsMenu2.1.1.4.IconAlpha=
SettingsMenu2.1.1.4.IconFlip=[#IconFlip1[#*RandomizeHomeButton*]]
SettingsMenu2.1.1.4.IconIsToggle=1
SettingsMenu2.1.1.4.ToggleDirection=A
SettingsMenu2.1.1.4.ToggleKey=[#*RandomizeHomeButton*]
; -------------------------------
SettingsMenu2.1.1.5=#SetHomeCategory1#
SettingsMenu2.1.1.5.Action=
SettingsMenu2.1.1.5.Icon=#@#Icons\Fixed\#IconSize#\checkmark.png
SettingsMenu2.1.1.5.IconAlpha=
SettingsMenu2.1.1.5.IconFlip=None
SettingsMenu2.1.1.5.IconIsToggle=0
SettingsMenu2.1.1.5.ToggleDirection=A
SettingsMenu2.1.1.5.ToggleKey=None
; -------------------------------
SettingsMenu2.1.1.6=#SetHomeCategory2#
SettingsMenu2.1.1.6.Action=
SettingsMenu2.1.1.6.Icon=#@#Icons\Fixed\#IconSize#\checkmark.png
SettingsMenu2.1.1.6.IconAlpha=
SettingsMenu2.1.1.6.IconFlip=None
SettingsMenu2.1.1.6.IconIsToggle=0
SettingsMenu2.1.1.6.ToggleDirection=A
SettingsMenu2.1.1.6.ToggleKey=None
; -------------------------------
SettingsMenu2.1.1.7=#SetHomeCategory3#
SettingsMenu2.1.1.7.Action=
SettingsMenu2.1.1.7.Icon=#@#Icons\Fixed\#IconSize#\checkmark.png
SettingsMenu2.1.1.7.IconAlpha=
SettingsMenu2.1.1.7.IconFlip=None
SettingsMenu2.1.1.7.IconIsToggle=0
SettingsMenu2.1.1.7.ToggleDirection=A
SettingsMenu2.1.1.7.ToggleKey=None
; -------------------------------
SettingsMenu2.1.1.8=#SetHomeCategory4#
SettingsMenu2.1.1.8.Action=
SettingsMenu2.1.1.8.Icon=#@#Icons\Fixed\#IconSize#\checkmark.png
SettingsMenu2.1.1.8.IconAlpha=
SettingsMenu2.1.1.8.IconFlip=None
SettingsMenu2.1.1.8.IconIsToggle=0
SettingsMenu2.1.1.8.ToggleDirection=A
SettingsMenu2.1.1.8.ToggleKey=None
; -------------------------------
SettingsMenu2.1.1.9=#SetHomeCategory5#
SettingsMenu2.1.1.9.Action=
SettingsMenu2.1.1.9.Icon=#@#Icons\Fixed\#IconSize#\checkmark.png
SettingsMenu2.1.1.9.IconAlpha=
SettingsMenu2.1.1.9.IconFlip=None
SettingsMenu2.1.1.9.IconIsToggle=0
SettingsMenu2.1.1.9.ToggleDirection=A
SettingsMenu2.1.1.9.ToggleKey=None
; -------------------------------
SettingsMenu2.1.1.10=#SetHomeCategory6#
SettingsMenu2.1.1.10.Action=
SettingsMenu2.1.1.10.Icon=#@#Icons\Fixed\#IconSize#\checkmark.png
SettingsMenu2.1.1.10.IconAlpha=
SettingsMenu2.1.1.10.IconFlip=None
SettingsMenu2.1.1.10.IconIsToggle=0
SettingsMenu2.1.1.10.ToggleDirection=A
SettingsMenu2.1.1.10.ToggleKey=None
; ---------------------------------------------------------------- ##########
SettingsMenu3.1.1.5ItemCount=4
SettingsMenu3.1.1.5FolderCount=0
SettingsMenu3.1.1.5DividerCount=0
SettingsMenu3.1.1.5ModuleName=HomeIconSelect
; ---------------------------------------------------------------- ##########
SettingsMenu3.1.1.6ItemCount=3
SettingsMenu3.1.1.6FolderCount=0
SettingsMenu3.1.1.6DividerCount=0
SettingsMenu3.1.1.6ModuleName=HomeIconSelect
; ---------------------------------------------------------------- ##########
SettingsMenu3.1.1.7ItemCount=4
SettingsMenu3.1.1.7FolderCount=0
SettingsMenu3.1.1.7DividerCount=0
SettingsMenu3.1.1.7ModuleName=HomeIconSelect
; ---------------------------------------------------------------- ##########
SettingsMenu3.1.1.8ItemCount=4
SettingsMenu3.1.1.8FolderCount=0
SettingsMenu3.1.1.8DividerCount=0
SettingsMenu3.1.1.8ModuleName=HomeIconSelect
; ---------------------------------------------------------------- ##########
SettingsMenu3.1.1.9ItemCount=4
SettingsMenu3.1.1.9FolderCount=0
SettingsMenu3.1.1.9DividerCount=0
SettingsMenu3.1.1.9ModuleName=HomeIconSelect
; ---------------------------------------------------------------- ##########
SettingsMenu3.1.1.10ItemCount=3
SettingsMenu3.1.1.10FolderCount=0
SettingsMenu3.1.1.10DividerCount=0
SettingsMenu3.1.1.10ModuleName=HomeIconSelect
; ---------------------------------------------------------------- ##########
SettingsMenu2.1.2ItemCount=23
SettingsMenu2.1.2FolderCount=0
SettingsMenu2.1.2DividerCount=0
SettingsMenu2.1.2ModuleName=ThemeNames
; ---------------------------------------------------------------- ###
SettingsMenu2.1.2.1=[#ThemeName[#*CURRENTSECTION*]]
SettingsMenu2.1.2.1.Action=
SettingsMenu2.1.2.1.Icon=#@#Icons\Fixed\#IconSize#\blank.png
SettingsMenu2.1.2.1.IconAlpha=
SettingsMenu2.1.2.1.IconFlip=None
SettingsMenu2.1.2.1.IconIsToggle=0
SettingsMenu2.1.2.1.ToggleDirection=A
SettingsMenu2.1.2.1.ToggleKey=None
; -------------------------------
SettingsMenu2.1.2.2=[#ThemeName[#*CURRENTSECTION*]]
SettingsMenu2.1.2.2.Action=
SettingsMenu2.1.2.2.Icon=#@#Icons\Fixed\#IconSize#\blank.png
SettingsMenu2.1.2.2.IconAlpha=
SettingsMenu2.1.2.2.IconFlip=None
SettingsMenu2.1.2.2.IconIsToggle=0
SettingsMenu2.1.2.2.ToggleDirection=A
SettingsMenu2.1.2.2.ToggleKey=None
; -------------------------------
SettingsMenu2.1.2.3=[#ThemeName[#*CURRENTSECTION*]]
SettingsMenu2.1.2.3.Action=
SettingsMenu2.1.2.3.Icon=#@#Icons\Fixed\#IconSize#\blank.png
SettingsMenu2.1.2.3.IconAlpha=
SettingsMenu2.1.2.3.IconFlip=None
SettingsMenu2.1.2.3.IconIsToggle=0
SettingsMenu2.1.2.3.ToggleDirection=A
SettingsMenu2.1.2.3.ToggleKey=None
; -------------------------------
SettingsMenu2.1.2.4=[#ThemeName[#*CURRENTSECTION*]]
SettingsMenu2.1.2.4.Action=
SettingsMenu2.1.2.4.Icon=#@#Icons\Fixed\#IconSize#\blank.png
SettingsMenu2.1.2.4.IconAlpha=
SettingsMenu2.1.2.4.IconFlip=None
SettingsMenu2.1.2.4.IconIsToggle=0
SettingsMenu2.1.2.4.ToggleDirection=A
SettingsMenu2.1.2.4.ToggleKey=None
; -------------------------------
SettingsMenu2.1.2.5=[#ThemeName[#*CURRENTSECTION*]]
SettingsMenu2.1.2.5.Action=
SettingsMenu2.1.2.5.Icon=#@#Icons\Fixed\#IconSize#\blank.png
SettingsMenu2.1.2.5.IconAlpha=
SettingsMenu2.1.2.5.IconFlip=None
SettingsMenu2.1.2.5.IconIsToggle=0
SettingsMenu2.1.2.5.ToggleDirection=A
SettingsMenu2.1.2.5.ToggleKey=None
; -------------------------------
SettingsMenu2.1.2.6=[#ThemeName[#*CURRENTSECTION*]]
SettingsMenu2.1.2.6.Action=
SettingsMenu2.1.2.6.Icon=#@#Icons\Fixed\#IconSize#\blank.png
SettingsMenu2.1.2.6.IconAlpha=
SettingsMenu2.1.2.6.IconFlip=None
SettingsMenu2.1.2.6.IconIsToggle=0
SettingsMenu2.1.2.6.ToggleDirection=A
SettingsMenu2.1.2.6.ToggleKey=None
; -------------------------------
SettingsMenu2.1.2.7=[#ThemeName[#*CURRENTSECTION*]]
SettingsMenu2.1.2.7.Action=
SettingsMenu2.1.2.7.Icon=#@#Icons\Fixed\#IconSize#\blank.png
SettingsMenu2.1.2.7.IconAlpha=
SettingsMenu2.1.2.7.IconFlip=None
SettingsMenu2.1.2.7.IconIsToggle=0
SettingsMenu2.1.2.7.ToggleDirection=A
SettingsMenu2.1.2.7.ToggleKey=None
; -------------------------------
SettingsMenu2.1.2.8=[#ThemeName[#*CURRENTSECTION*]]
SettingsMenu2.1.2.8.Action=
SettingsMenu2.1.2.8.Icon=#@#Icons\Fixed\#IconSize#\blank.png
SettingsMenu2.1.2.8.IconAlpha=
SettingsMenu2.1.2.8.IconFlip=None
SettingsMenu2.1.2.8.IconIsToggle=0
SettingsMenu2.1.2.8.ToggleDirection=A
SettingsMenu2.1.2.8.ToggleKey=None
; -------------------------------
SettingsMenu2.1.2.9=[#ThemeName[#*CURRENTSECTION*]]
SettingsMenu2.1.2.9.Action=
SettingsMenu2.1.2.9.Icon=#@#Icons\Fixed\#IconSize#\blank.png
SettingsMenu2.1.2.9.IconAlpha=
SettingsMenu2.1.2.9.IconFlip=None
SettingsMenu2.1.2.9.IconIsToggle=0
SettingsMenu2.1.2.9.ToggleDirection=A
SettingsMenu2.1.2.9.ToggleKey=None
; -------------------------------
SettingsMenu2.1.2.10=[#ThemeName[#*CURRENTSECTION*]]
SettingsMenu2.1.2.10.Action=
SettingsMenu2.1.2.10.Icon=#@#Icons\Fixed\#IconSize#\blank.png
SettingsMenu2.1.2.10.IconAlpha=
SettingsMenu2.1.2.10.IconFlip=None
SettingsMenu2.1.2.10.IconIsToggle=0
SettingsMenu2.1.2.10.ToggleDirection=A
SettingsMenu2.1.2.10.ToggleKey=None
; -------------------------------
SettingsMenu2.1.2.11=[#ThemeName[#*CURRENTSECTION*]]
SettingsMenu2.1.2.11.Action=
SettingsMenu2.1.2.11.Icon=#@#Icons\Fixed\#IconSize#\blank.png
SettingsMenu2.1.2.11.IconAlpha=
SettingsMenu2.1.2.11.IconFlip=None
SettingsMenu2.1.2.11.IconIsToggle=0
SettingsMenu2.1.2.11.ToggleDirection=A
SettingsMenu2.1.2.11.ToggleKey=None
; -------------------------------
SettingsMenu2.1.2.12=[#ThemeName[#*CURRENTSECTION*]]
SettingsMenu2.1.2.12.Action=
SettingsMenu2.1.2.12.Icon=#@#Icons\Fixed\#IconSize#\blank.png
SettingsMenu2.1.2.12.IconAlpha=
SettingsMenu2.1.2.12.IconFlip=None
SettingsMenu2.1.2.12.IconIsToggle=0
SettingsMenu2.1.2.12.ToggleDirection=A
SettingsMenu2.1.2.12.ToggleKey=None
; -------------------------------
SettingsMenu2.1.2.13=[#ThemeName[#*CURRENTSECTION*]]
SettingsMenu2.1.2.13.Action=
SettingsMenu2.1.2.13.Icon=#@#Icons\Fixed\#IconSize#\blank.png
SettingsMenu2.1.2.13.IconAlpha=
SettingsMenu2.1.2.13.IconFlip=None
SettingsMenu2.1.2.13.IconIsToggle=0
SettingsMenu2.1.2.13.ToggleDirection=A
SettingsMenu2.1.2.13.ToggleKey=None
; -------------------------------
SettingsMenu2.1.2.14=[#ThemeName[#*CURRENTSECTION*]]
SettingsMenu2.1.2.14.Action=
SettingsMenu2.1.2.14.Icon=#@#Icons\Fixed\#IconSize#\blank.png
SettingsMenu2.1.2.14.IconAlpha=
SettingsMenu2.1.2.14.IconFlip=None
SettingsMenu2.1.2.14.IconIsToggle=0
SettingsMenu2.1.2.14.ToggleDirection=A
SettingsMenu2.1.2.14.ToggleKey=None
; -------------------------------
SettingsMenu2.1.2.15=[#ThemeName[#*CURRENTSECTION*]]
SettingsMenu2.1.2.15.Action=
SettingsMenu2.1.2.15.Icon=#@#Icons\Fixed\#IconSize#\blank.png
SettingsMenu2.1.2.15.IconAlpha=
SettingsMenu2.1.2.15.IconFlip=None
SettingsMenu2.1.2.15.IconIsToggle=0
SettingsMenu2.1.2.15.ToggleDirection=A
SettingsMenu2.1.2.15.ToggleKey=None
; -------------------------------
SettingsMenu2.1.2.16=[#ThemeName[#*CURRENTSECTION*]]
SettingsMenu2.1.2.16.Action=
SettingsMenu2.1.2.16.Icon=#@#Icons\Fixed\#IconSize#\blank.png
SettingsMenu2.1.2.16.IconAlpha=
SettingsMenu2.1.2.16.IconFlip=None
SettingsMenu2.1.2.16.IconIsToggle=0
SettingsMenu2.1.2.16.ToggleDirection=A
SettingsMenu2.1.2.16.ToggleKey=None
; -------------------------------
SettingsMenu2.1.2.17=[#ThemeName[#*CURRENTSECTION*]]
SettingsMenu2.1.2.17.Action=
SettingsMenu2.1.2.17.Icon=#@#Icons\Fixed\#IconSize#\blank.png
SettingsMenu2.1.2.17.IconAlpha=
SettingsMenu2.1.2.17.IconFlip=None
SettingsMenu2.1.2.17.IconIsToggle=0
SettingsMenu2.1.2.17.ToggleDirection=A
SettingsMenu2.1.2.17.ToggleKey=None
; -------------------------------
SettingsMenu2.1.2.18=[#ThemeName[#*CURRENTSECTION*]]
SettingsMenu2.1.2.18.Action=
SettingsMenu2.1.2.18.Icon=#@#Icons\Fixed\#IconSize#\blank.png
SettingsMenu2.1.2.18.IconAlpha=
SettingsMenu2.1.2.18.IconFlip=None
SettingsMenu2.1.2.18.IconIsToggle=0
SettingsMenu2.1.2.18.ToggleDirection=A
SettingsMenu2.1.2.18.ToggleKey=None
; -------------------------------
SettingsMenu2.1.2.19=[#ThemeName[#*CURRENTSECTION*]]
SettingsMenu2.1.2.19.Action=
SettingsMenu2.1.2.19.Icon=#@#Icons\Fixed\#IconSize#\blank.png
SettingsMenu2.1.2.19.IconAlpha=
SettingsMenu2.1.2.19.IconFlip=None
SettingsMenu2.1.2.19.IconIsToggle=0
SettingsMenu2.1.2.19.ToggleDirection=A
SettingsMenu2.1.2.19.ToggleKey=None
; -------------------------------
SettingsMenu2.1.2.20=[#ThemeName[#*CURRENTSECTION*]]
SettingsMenu2.1.2.20.Action=
SettingsMenu2.1.2.20.Icon=#@#Icons\Fixed\#IconSize#\blank.png
SettingsMenu2.1.2.20.IconAlpha=
SettingsMenu2.1.2.20.IconFlip=None
SettingsMenu2.1.2.20.IconIsToggle=0
SettingsMenu2.1.2.20.ToggleDirection=A
SettingsMenu2.1.2.20.ToggleKey=None
; -------------------------------
SettingsMenu2.1.2.21=[#ThemeName[#*CURRENTSECTION*]]
SettingsMenu2.1.2.21.Action=
SettingsMenu2.1.2.21.Icon=#@#Icons\Fixed\#IconSize#\blank.png
SettingsMenu2.1.2.21.IconAlpha=
SettingsMenu2.1.2.21.IconFlip=None
SettingsMenu2.1.2.21.IconIsToggle=0
SettingsMenu2.1.2.21.ToggleDirection=A
SettingsMenu2.1.2.21.ToggleKey=None
; -------------------------------
SettingsMenu2.1.2.22=[#ThemeName[#*CURRENTSECTION*]]
SettingsMenu2.1.2.22.Action=
SettingsMenu2.1.2.22.Icon=#@#Icons\Fixed\#IconSize#\blank.png
SettingsMenu2.1.2.22.IconAlpha=
SettingsMenu2.1.2.22.IconFlip=None
SettingsMenu2.1.2.22.IconIsToggle=0
SettingsMenu2.1.2.22.ToggleDirection=A
SettingsMenu2.1.2.22.ToggleKey=None
; -------------------------------
SettingsMenu2.1.2.23=#CustomThemeName#
SettingsMenu2.1.2.23.Action=
SettingsMenu2.1.2.23.Icon=#@#Icons\Fixed\#IconSize#\blank.png
SettingsMenu2.1.2.23.IconAlpha=
SettingsMenu2.1.2.23.IconFlip=None
SettingsMenu2.1.2.23.IconIsToggle=0
SettingsMenu2.1.2.23.ToggleDirection=A
SettingsMenu2.1.2.23.ToggleKey=None
; ---------------------------------------------------------------- ##########
SettingsMenu1.99ItemCount=12
SettingsMenu1.99FolderCount=0
SettingsMenu1.99DividerCount=3
SettingsMenu1.99ModuleName=MiniMenu
; ---------------------------------------------------------------- ###
SettingsMenu1.99.1=Basic color & opacity
SettingsMenu1.99.1.Action=
SettingsMenu1.99.1.Icon=#@#Icons\Fixed\#IconSize#\color.png
SettingsMenu1.99.1.IconAlpha=
SettingsMenu1.99.1.IconFlip=None
SettingsMenu1.99.1.IconIsToggle=0
SettingsMenu1.99.1.ToggleDirection=A
SettingsMenu1.99.1.ToggleKey=None
; -------------------------------
SettingsMenu1.99.2=More color & opacity
SettingsMenu1.99.2.Action=
SettingsMenu1.99.2.Icon=#@#Icons\Fixed\#IconSize#\plus.png
SettingsMenu1.99.2.IconAlpha=
SettingsMenu1.99.2.IconFlip=None
SettingsMenu1.99.2.IconIsToggle=0
SettingsMenu1.99.2.ToggleDirection=A
SettingsMenu1.99.2.ToggleKey=None
; -------------------------------
SettingsMenu1.99.3=Change font
SettingsMenu1.99.3.Action=
SettingsMenu1.99.3.Icon=#@#Icons\Fixed\#IconSize#\language.png
SettingsMenu1.99.3.IconAlpha=
SettingsMenu1.99.3.IconFlip=None
SettingsMenu1.99.3.IconIsToggle=0
SettingsMenu1.99.3.ToggleDirection=A
SettingsMenu1.99.3.ToggleKey=None
; -------------------------------
SettingsMenu1.99.4=Top bar
SettingsMenu1.99.4.Action=
SettingsMenu1.99.4.Icon=
SettingsMenu1.99.4.IconAlpha=
SettingsMenu1.99.4.IconFlip=None
SettingsMenu1.99.4.IconIsToggle=0
SettingsMenu1.99.4.ToggleDirection=A
SettingsMenu1.99.4.ToggleKey=None
; -------------------------------
SettingsMenu1.99.5=Shape & size
SettingsMenu1.99.5.Action=[!SetVariable RegionNum 1][!SetVariable CategoryNum 1][!SetVariable SubCatNum 1][!SetVariable VarNum 1]#ThemeBuilderNav##HideSettingsMenu#
SettingsMenu1.99.5.Icon=#@#Icons\Fixed\#IconSize#\diamond.png
SettingsMenu1.99.5.IconAlpha=
SettingsMenu1.99.5.IconFlip=None
SettingsMenu1.99.5.IconIsToggle=0
SettingsMenu1.99.5.ToggleDirection=A
SettingsMenu1.99.5.ToggleKey=None
; -------------------------------
SettingsMenu1.99.6=Spacing
SettingsMenu1.99.6.Action=[!SetVariable RegionNum 1][!SetVariable CategoryNum 2][!SetVariable SubCatNum 1][!SetVariable VarNum 1]#ThemeBuilderNav##HideSettingsMenu#
SettingsMenu1.99.6.Icon=#@#Icons\Fixed\#IconSize#\stretch.png
SettingsMenu1.99.6.IconAlpha=
SettingsMenu1.99.6.IconFlip=None
SettingsMenu1.99.6.IconIsToggle=0
SettingsMenu1.99.6.ToggleDirection=A
SettingsMenu1.99.6.ToggleKey=None
; -------------------------------
SettingsMenu1.99.7=Options
SettingsMenu1.99.7.Action=[!SetVariable RegionNum 1][!SetVariable CategoryNum 3][!SetVariable SubCatNum 1][!SetVariable VarNum 1]#ThemeBuilderNav##HideSettingsMenu#
SettingsMenu1.99.7.Icon=#@#Icons\Fixed\#IconSize#\toggle.png
SettingsMenu1.99.7.IconAlpha=
SettingsMenu1.99.7.IconFlip=None
SettingsMenu1.99.7.IconIsToggle=0
SettingsMenu1.99.7.ToggleDirection=A
SettingsMenu1.99.7.ToggleKey=None
; -------------------------------
SettingsMenu1.99.8=Dropdown menus
SettingsMenu1.99.8.Action=
SettingsMenu1.99.8.Icon=
SettingsMenu1.99.8.IconAlpha=
SettingsMenu1.99.8.IconFlip=None
SettingsMenu1.99.8.IconIsToggle=0
SettingsMenu1.99.8.ToggleDirection=A
SettingsMenu1.99.8.ToggleKey=None
; -------------------------------
SettingsMenu1.99.9=Shape & size
SettingsMenu1.99.9.Action=[!SetVariable RegionNum 2][!SetVariable CategoryNum 1][!SetVariable SubCatNum 1][!SetVariable VarNum 1]#ThemeBuilderNav##HideSettingsMenu#
SettingsMenu1.99.9.Icon=#@#Icons\Fixed\#IconSize#\diamond.png
SettingsMenu1.99.9.IconAlpha=
SettingsMenu1.99.9.IconFlip=None
SettingsMenu1.99.9.IconIsToggle=0
SettingsMenu1.99.9.ToggleDirection=A
SettingsMenu1.99.9.ToggleKey=None
; -------------------------------
SettingsMenu1.99.10=Spacing
SettingsMenu1.99.10.Action=
SettingsMenu1.99.10.Icon=#@#Icons\Fixed\#IconSize#\stretch.png
SettingsMenu1.99.10.IconAlpha=
SettingsMenu1.99.10.IconFlip=None
SettingsMenu1.99.10.IconIsToggle=0
SettingsMenu1.99.10.ToggleDirection=A
SettingsMenu1.99.10.ToggleKey=None
;Background spacing
; Text & icon spacing
; Divders & arrow spacing
; -------------------------------
SettingsMenu1.99.11=Options
SettingsMenu1.99.11.Action=[!SetVariable RegionNum 2][!SetVariable CategoryNum 3][!SetVariable SubCatNum 1][!SetVariable VarNum 1]#ThemeBuilderNav##HideSettingsMenu#
SettingsMenu1.99.11.Icon=#@#Icons\Fixed\#IconSize#\toggle.png
SettingsMenu1.99.11.IconAlpha=
SettingsMenu1.99.11.IconFlip=None
SettingsMenu1.99.11.IconIsToggle=0
SettingsMenu1.99.11.ToggleDirection=A
SettingsMenu1.99.11.ToggleKey=None
; -------------------------------
SettingsMenu1.99.12=General options
SettingsMenu1.99.12.Action=[!SetVariable RegionNum 3][!SetVariable CategoryNum 1][!SetVariable SubCatNum 1][!SetVariable VarNum 1]#ThemeBuilderNav##HideSettingsMenu#
SettingsMenu1.99.12.Icon=#@#Icons\Fixed\#IconSize#\gear.png
SettingsMenu1.99.12.IconAlpha=
SettingsMenu1.99.12.IconFlip=None
SettingsMenu1.99.12.IconIsToggle=0
SettingsMenu1.99.12.ToggleDirection=A
SettingsMenu1.99.12.ToggleKey=None
; ---------------------------------------------------------------- ##########
SettingsMenu2.99.9ItemCount=3
SettingsMenu2.99.9FolderCount=0
SettingsMenu2.99.9DividerCount=0
SettingsMenu2.99.9ModuleName=NoIcons
; ---------------------------------------------------------------- ###
SettingsMenu2.99.9.1=Background spacing
SettingsMenu2.99.9.1.Action=[!SetVariable RegionNum 2][!SetVariable CategoryNum 2][!SetVariable SubCatNum 1][!SetVariable VarNum 1]#ThemeBuilderNav##HideSettingsMenu#
SettingsMenu2.99.9.1.Icon=
SettingsMenu2.99.9.1.IconAlpha=
SettingsMenu2.99.9.1.IconFlip=None
SettingsMenu2.99.9.1.IconIsToggle=0
SettingsMenu2.99.9.1.ToggleDirection=A
SettingsMenu2.99.9.1.ToggleKey=None
; -------------------------------
SettingsMenu2.99.9.2=Icons & text spacing
SettingsMenu2.99.9.2.Action=[!SetVariable RegionNum 2][!SetVariable CategoryNum 2][!SetVariable SubCatNum 2][!SetVariable VarNum 1]#ThemeBuilderNav##HideSettingsMenu#
SettingsMenu2.99.9.2.Icon=
SettingsMenu2.99.9.2.IconAlpha=
SettingsMenu2.99.9.2.IconFlip=None
SettingsMenu2.99.9.2.IconIsToggle=0
SettingsMenu2.99.9.2.ToggleDirection=A
SettingsMenu2.99.9.2.ToggleKey=None
; -------------------------------
SettingsMenu2.99.9.3=Dividers & arrow spacing
SettingsMenu2.99.9.3.Action=[!SetVariable RegionNum 2][!SetVariable CategoryNum 2][!SetVariable SubCatNum 3][!SetVariable VarNum 1]#ThemeBuilderNav##HideSettingsMenu#
SettingsMenu2.99.9.3.Icon=
SettingsMenu2.99.9.3.IconAlpha=
SettingsMenu2.99.9.3.IconFlip=None
SettingsMenu2.99.9.3.IconIsToggle=0
SettingsMenu2.99.9.3.ToggleDirection=A
SettingsMenu2.99.9.3.ToggleKey=None
; ---------------------------------------------------------------- ##########
SettingsMenu2.1.9ItemCount=10
SettingsMenu2.1.9FolderCount=0
SettingsMenu2.1.9DividerCount=0
SettingsMenu2.1.9ModuleName=LanguageSelect
; ---------------------------------------------------------------- ###
SettingsMenu2.1.9.1=%1
SettingsMenu2.1.9.1.Action=
SettingsMenu2.1.9.1.Icon=
SettingsMenu2.1.9.1.IconAlpha=
SettingsMenu2.1.9.1.IconFlip=None
SettingsMenu2.1.9.1.IconIsToggle=0
SettingsMenu2.1.9.1.ToggleDirection=A
SettingsMenu2.1.9.1.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu2.1.9.2=%1
SettingsMenu2.1.9.2.Action=
SettingsMenu2.1.9.2.Icon=
SettingsMenu2.1.9.2.IconAlpha=
SettingsMenu2.1.9.2.IconFlip=None
SettingsMenu2.1.9.2.IconIsToggle=0
SettingsMenu2.1.9.2.ToggleDirection=A
SettingsMenu2.1.9.2.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu2.1.9.3=%1
SettingsMenu2.1.9.3.Action=
SettingsMenu2.1.9.3.Icon=
SettingsMenu2.1.9.3.IconAlpha=
SettingsMenu2.1.9.3.IconFlip=None
SettingsMenu2.1.9.3.IconIsToggle=0
SettingsMenu2.1.9.3.ToggleDirection=A
SettingsMenu2.1.9.3.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu2.1.9.4=%1
SettingsMenu2.1.9.4.Action=
SettingsMenu2.1.9.4.Icon=
SettingsMenu2.1.9.4.IconAlpha=
SettingsMenu2.1.9.4.IconFlip=None
SettingsMenu2.1.9.4.IconIsToggle=0
SettingsMenu2.1.9.4.ToggleDirection=A
SettingsMenu2.1.9.4.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu2.1.9.5=%1
SettingsMenu2.1.9.5.Action=
SettingsMenu2.1.9.5.Icon=
SettingsMenu2.1.9.5.IconAlpha=
SettingsMenu2.1.9.5.IconFlip=None
SettingsMenu2.1.9.5.IconIsToggle=0
SettingsMenu2.1.9.5.ToggleDirection=A
SettingsMenu2.1.9.5.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu2.1.9.6=%1
SettingsMenu2.1.9.6.Action=
SettingsMenu2.1.9.6.Icon=
SettingsMenu2.1.9.6.IconAlpha=
SettingsMenu2.1.9.6.IconFlip=None
SettingsMenu2.1.9.6.IconIsToggle=0
SettingsMenu2.1.9.6.ToggleDirection=A
SettingsMenu2.1.9.6.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu2.1.9.7=%1
SettingsMenu2.1.9.7.Action=
SettingsMenu2.1.9.7.Icon=
SettingsMenu2.1.9.7.IconAlpha=
SettingsMenu2.1.9.7.IconFlip=None
SettingsMenu2.1.9.7.IconIsToggle=0
SettingsMenu2.1.9.7.ToggleDirection=A
SettingsMenu2.1.9.7.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu2.1.9.8=%1
SettingsMenu2.1.9.8.Action=
SettingsMenu2.1.9.8.Icon=
SettingsMenu2.1.9.8.IconAlpha=
SettingsMenu2.1.9.8.IconFlip=None
SettingsMenu2.1.9.8.IconIsToggle=0
SettingsMenu2.1.9.8.ToggleDirection=A
SettingsMenu2.1.9.8.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu2.1.9.9=%1
SettingsMenu2.1.9.9.Action=
SettingsMenu2.1.9.9.Icon=
SettingsMenu2.1.9.9.IconAlpha=
SettingsMenu2.1.9.9.IconFlip=None
SettingsMenu2.1.9.9.IconIsToggle=0
SettingsMenu2.1.9.9.ToggleDirection=A
SettingsMenu2.1.9.9.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu2.1.9.10=%1
SettingsMenu2.1.9.10.Action=
SettingsMenu2.1.9.10.Icon=
SettingsMenu2.1.9.10.IconAlpha=
SettingsMenu2.1.9.10.IconFlip=None
SettingsMenu2.1.9.10.IconIsToggle=0
SettingsMenu2.1.9.10.ToggleDirection=A
SettingsMenu2.1.9.10.ToggleKey=None
; ---------------------------------------------------------------- ##########
; ; ---------------------------------------------------------------- ###
; ; -------------------------------
; ; -------------------------------
; ; -------------------------------
; ; -------------------------------
; ; -------------------------------
; ---------------------------------------------------------------- ##########
SettingsMenu2.1.10ItemCount=2
SettingsMenu2.1.10FolderCount=0
SettingsMenu2.1.10DividerCount=0
SettingsMenu2.1.10ModuleName=NoIcons
; ---------------------------------------------------------------- ###
SettingsMenu2.1.10.1=#SettingsOptionsShutdown1.1#
SettingsMenu2.1.10.1.Action=[!DeactivateConfig "Droptop\DropdownBar\AppBar"][!Delay 500][!CommandMeasure RunCommand.Restart "Run" "Droptop\Other\SettingsMenu\SettingsMenu1"]#CloseSettingsMenu#
SettingsMenu2.1.10.1.Icon=
SettingsMenu2.1.10.1.IconAlpha=
SettingsMenu2.1.10.1.IconFlip=None
SettingsMenu2.1.10.1.IconIsToggle=0
SettingsMenu2.1.10.1.ToggleDirection=A
SettingsMenu2.1.10.1.ToggleKey=None
; -------------------------------
SettingsMenu2.1.10.2=#SettingsOptionsShutdown3#
SettingsMenu2.1.10.2.Action=#HideSettingsMenu#[!WriteKeyValue Rainmeter SkinPath "%USERPROFILE%\Documents\Rainmeter\Skins\" "#@#Scripts\Other\Layouts\Droptop\Rainmeter.ini"][!WriteKeyValue Variables SideAppSlotName1 "#*SideAppName1*#" "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppSlotName2 "#*SideAppName2*#" "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppSlotName3 "#*SideAppName21*#" "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppSlotName4 "#*SideAppName22*#" "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppSlotName5 "#*SideAppName3*#" "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppSlotName6 "#*SideAppName6*#" "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppSlotName7 "#*SideAppName7*#" "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppSlotName8 "#*SideAppName8*#" "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppSlotName9 "#*SideAppName14*#" "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppSlotName10 "#*SideAppName15*#" "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppSlotName11 "#*SideAppName11*#" "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppSlotName12 "#*SideAppName12*#" "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppSlotName13 "#*SideAppName13*#" "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppSlotName14 "#*SideAppName9*#" "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppSlotName15 "#*SideAppName10*#" "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppSlotName16 "#*SideAppName16*#" "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppSlotName17 "#*SideAppName17*#" "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppSlotName18 "#*SideAppName18*#" "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppSlotName19 "#*SideAppName19*#" "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppSlotName20 "#*SideAppName20*#" "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppSlotName21 "#*SideAppName4*#" "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppSlotName22 "#*SideAppName5*#" "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppSlot1 1 "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppSlot2 2 "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppSlot3 21 "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppSlot4 22 "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppSlot5 3 "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppSlot6 6 "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppSlot7 7 "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppSlot8 8 "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppSlot9 14 "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppSlot10 15 "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppSlot11 11 "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppSlot12 12 "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppSlot13 13 "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppSlot14 9 "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppSlot15 10 "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppSlot16 16 "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppSlot17 17 "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppSlot18 18 "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppSlot19 19 "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppSlot20 20 "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppSlot21 4 "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppSlot22 5 "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppPosNewDesktop 1 "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppPosTime 2 "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppPosAlarm 21 "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppPosVolume 22 "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppPosMail 5 "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppPosWeather 6 "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppPosWifi 7 "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppPosBattery 8 "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppPosDownloads 14 "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppPosRecent 15 "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppPosCopy 11 "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppPosAppDrawer 12 "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppPosCustomApp1 13 "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppPosCustomApp2 9 "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppPosCustomApp3 10 "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppPosCustomApp4 16 "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppPosCustomApp5 17 "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppPosCustomApp6 18 "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppPosCustomApp7 19 "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppPosCustomApp8 20 "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppPosCustomApp9 3 "#@#GlobalVar\TopBarPos.inc"][!WriteKeyValue Variables SideAppPosCustomApp10 4 "#@#GlobalVar\TopBarPos.inc"][!LoadLayout "Droptop"]
SettingsMenu2.1.10.2.Icon=
SettingsMenu2.1.10.2.IconAlpha=
SettingsMenu2.1.10.2.IconFlip=None
SettingsMenu2.1.10.2.IconIsToggle=0
SettingsMenu2.1.10.2.ToggleDirection=A
SettingsMenu2.1.10.2.ToggleKey=None
; ---------------------------------------------------------------- ##########
SettingsMenu2.1.11ItemCount=2
SettingsMenu2.1.11FolderCount=1
SettingsMenu2.1.11DividerCount=0
SettingsMenu2.1.11ModuleName=ExitDroptop
; ---------------------------------------------------------------- ###
SettingsMenu2.1.11.1=#SettingsOptionsShutdown2.1#
SettingsMenu2.1.11.1.Action=[!Hide][!DeactivateConfigGroup DroptopSuite][!DeactivateConfig "Droptop\DropdownBar\AppBar"]
SettingsMenu2.1.11.1.Icon=
SettingsMenu2.1.11.1.IconAlpha=
SettingsMenu2.1.11.1.IconFlip=None
SettingsMenu2.1.11.1.IconIsToggle=0
SettingsMenu2.1.11.1.ToggleDirection=A
SettingsMenu2.1.11.1.ToggleKey=None
; -------------------------------
SettingsMenu2.1.11.2=#SettingsOptionsShutdown4#
SettingsMenu2.1.11.2.Action=
SettingsMenu2.1.11.2.Icon=
SettingsMenu2.1.11.2.IconAlpha=
SettingsMenu2.1.11.2.IconFlip=None
SettingsMenu2.1.11.2.IconIsToggle=0
SettingsMenu2.1.11.2.ToggleDirection=A
SettingsMenu2.1.11.2.ToggleKey=None
; ---------------------------------------------------------------- ##########
SettingsMenu3.1.11.2ItemCount=1
SettingsMenu3.1.11.2FolderCount=0
SettingsMenu3.1.11.2DividerCount=0
SettingsMenu3.1.11.2ModuleName=RemoveDroptop
; ---------------------------------------------------------------- ###
SettingsMenu3.1.11.2.1=#SettingsOptionsShutdown4#
SettingsMenu3.1.11.2.1.Action=["#SKINSPATH#"][!CommandMeasure RunCommand.Exit "Run"][!DeactivateConfigGroup DroptopSuite][!DeactivateConfig "Droptop\DropdownBar\AppBar"][!Quit]
SettingsMenu3.1.11.2.1.Icon=#@#Icons\Fixed\#IconSize#\trash.png
SettingsMenu3.1.11.2.1.IconAlpha=
SettingsMenu3.1.11.2.1.IconFlip=None
SettingsMenu3.1.11.2.1.IconIsToggle=0
SettingsMenu3.1.11.2.1.ToggleDirection=A
SettingsMenu3.1.11.2.1.ToggleKey=None
; ; ---------------------------------------------------------------- ##########
; ; ---------------------------------------------------------------- ###
; ; ---------------------------------------------------------------- ###
; ; ---------------------------------------------------------------- ###
; ; ---------------------------------------------------------------- ##########
; ; ---------------------------------------------------------------- ###
; ; ---------------------------------------------------------------- ###
; ; ---------------------------------------------------------------- ###
; ; ---------------------------------------------------------------- ###
; ; ---------------------------------------------------------------- ###
; ; ---------------------------------------------------------------- ###
; ; ---------------------------------------------------------------- ###
; ; ---------------------------------------------------------------- ###
; ; ---------------------------------------------------------------- ##########
; ; ---------------------------------------------------------------- ###
; ; ---------------------------------------------------------------- ###
; ; ---------------------------------------------------------------- ###
; ; ---------------------------------------------------------------- ###
; ; ---------------------------------------------------------------- ###
; ; ---------------------------------------------------------------- ##########
; ; ---------------------------------------------------------------- ###
; ; ---------------------------------------------------------------- ###
; ; ---------------------------------------------------------------- ###
; ; ---------------------------------------------------------------- ###
; ; ---------------------------------------------------------------- ##########
; ; ---------------------------------------------------------------- ###
; ; ---------------------------------------------------------------- ###
; ; ---------------------------------------------------------------- ###
; ---------------------------------------------------------------- ##########
SettingsMenu3.1.2.1ItemCount=1
SettingsMenu3.1.2.1FolderCount=0
SettingsMenu3.1.2.1DividerCount=0
SettingsMenu3.1.2.1ModuleName=ThemePreview
; ---------------------------------------------------------------- ###
SettingsMenu3.1.2.1.1=#SettingsTheme1#
SettingsMenu3.1.2.1.1.Action=#ApplyThemeAction#
SettingsMenu3.1.2.1.1.Icon=#@#Icons\Fixed\#IconSize#\taskview.png
SettingsMenu3.1.2.1.1.IconAlpha=
SettingsMenu3.1.2.1.1.IconFlip=None
SettingsMenu3.1.2.1.1.IconIsToggle=0
SettingsMenu3.1.2.1.1.ToggleDirection=A
SettingsMenu3.1.2.1.1.ToggleKey=None
; ---------------------------------------------------------------- ##########
SettingsMenu3.1.2.2ItemCount=1
SettingsMenu3.1.2.2FolderCount=0
SettingsMenu3.1.2.2DividerCount=0
SettingsMenu3.1.2.2ModuleName=ThemePreview
; ---------------------------------------------------------------- ##########
SettingsMenu3.1.2.3ItemCount=1
SettingsMenu3.1.2.3FolderCount=0
SettingsMenu3.1.2.3DividerCount=0
SettingsMenu3.1.2.3ModuleName=ThemePreview
; ---------------------------------------------------------------- ##########
SettingsMenu3.1.2.4ItemCount=1
SettingsMenu3.1.2.4FolderCount=0
SettingsMenu3.1.2.4DividerCount=0
SettingsMenu3.1.2.4ModuleName=ThemePreview
; ---------------------------------------------------------------- ##########
SettingsMenu3.1.2.5ItemCount=1
SettingsMenu3.1.2.5FolderCount=0
SettingsMenu3.1.2.5DividerCount=0
SettingsMenu3.1.2.5ModuleName=ThemePreview
; ---------------------------------------------------------------- ##########
SettingsMenu3.1.2.6ItemCount=1
SettingsMenu3.1.2.6FolderCount=0
SettingsMenu3.1.2.6DividerCount=0
SettingsMenu3.1.2.6ModuleName=ThemePreview
; ---------------------------------------------------------------- ##########
SettingsMenu3.1.2.7ItemCount=1
SettingsMenu3.1.2.7FolderCount=0
SettingsMenu3.1.2.7DividerCount=0
SettingsMenu3.1.2.7ModuleName=ThemePreview
; ---------------------------------------------------------------- ##########
SettingsMenu3.1.2.8ItemCount=1
SettingsMenu3.1.2.8FolderCount=0
SettingsMenu3.1.2.8DividerCount=0
SettingsMenu3.1.2.8ModuleName=ThemePreview
; ---------------------------------------------------------------- ##########
SettingsMenu3.1.2.9ItemCount=1
SettingsMenu3.1.2.9FolderCount=0
SettingsMenu3.1.2.9DividerCount=0
SettingsMenu3.1.2.9ModuleName=ThemePreview
; ---------------------------------------------------------------- ##########
SettingsMenu3.1.2.10ItemCount=1
SettingsMenu3.1.2.10FolderCount=0
SettingsMenu3.1.2.10DividerCount=0
SettingsMenu3.1.2.10ModuleName=ThemePreview
; ---------------------------------------------------------------- ##########
SettingsMenu3.1.2.11ItemCount=1
SettingsMenu3.1.2.11FolderCount=0
SettingsMenu3.1.2.11DividerCount=0
SettingsMenu3.1.2.11ModuleName=ThemePreview
; ---------------------------------------------------------------- ##########
SettingsMenu3.1.2.12ItemCount=1
SettingsMenu3.1.2.12FolderCount=0
SettingsMenu3.1.2.12DividerCount=0
SettingsMenu3.1.2.12ModuleName=ThemePreview
; ---------------------------------------------------------------- ##########
SettingsMenu3.1.2.13ItemCount=1
SettingsMenu3.1.2.13FolderCount=0
SettingsMenu3.1.2.13DividerCount=0
SettingsMenu3.1.2.13ModuleName=ThemePreview
; ---------------------------------------------------------------- ##########
SettingsMenu3.1.2.14ItemCount=1
SettingsMenu3.1.2.14FolderCount=0
SettingsMenu3.1.2.14DividerCount=0
SettingsMenu3.1.2.14ModuleName=ThemePreview
; ---------------------------------------------------------------- ##########
SettingsMenu3.1.2.15ItemCount=1
SettingsMenu3.1.2.15FolderCount=0
SettingsMenu3.1.2.15DividerCount=0
SettingsMenu3.1.2.15ModuleName=ThemePreview
; ---------------------------------------------------------------- ##########
SettingsMenu3.1.2.16ItemCount=1
SettingsMenu3.1.2.16FolderCount=0
SettingsMenu3.1.2.16DividerCount=0
SettingsMenu3.1.2.16ModuleName=ThemePreview
; ---------------------------------------------------------------- ##########
SettingsMenu3.1.2.17ItemCount=1
SettingsMenu3.1.2.17FolderCount=0
SettingsMenu3.1.2.17DividerCount=0
SettingsMenu3.1.2.17ModuleName=ThemePreview
; ---------------------------------------------------------------- ##########
SettingsMenu3.1.2.18ItemCount=1
SettingsMenu3.1.2.18FolderCount=0
SettingsMenu3.1.2.18DividerCount=0
SettingsMenu3.1.2.18ModuleName=ThemePreview
; ---------------------------------------------------------------- ##########
SettingsMenu3.1.2.19ItemCount=1
SettingsMenu3.1.2.19FolderCount=0
SettingsMenu3.1.2.19DividerCount=0
SettingsMenu3.1.2.19ModuleName=ThemePreview
; ---------------------------------------------------------------- ##########
SettingsMenu3.1.2.20ItemCount=1
SettingsMenu3.1.2.20FolderCount=0
SettingsMenu3.1.2.20DividerCount=0
SettingsMenu3.1.2.20ModuleName=ThemePreview
; ---------------------------------------------------------------- ##########
SettingsMenu3.1.2.21ItemCount=1
SettingsMenu3.1.2.21FolderCount=0
SettingsMenu3.1.2.21DividerCount=0
SettingsMenu3.1.2.21ModuleName=ThemePreview
; ---------------------------------------------------------------- ##########
SettingsMenu3.1.2.22ItemCount=1
SettingsMenu3.1.2.22FolderCount=0
SettingsMenu3.1.2.22DividerCount=0
SettingsMenu3.1.2.22ModuleName=ThemePreview
; ---------------------------------------------------------------- ##########
SettingsMenu3.1.2.23ItemCount=4
SettingsMenu3.1.2.23FolderCount=0
SettingsMenu3.1.2.23DividerCount=3
SettingsMenu3.1.2.23ModuleName=ThemePreviewCustom
; ---------------------------------------------------------------- ###
SettingsMenu3.1.2.23.1=#SettingsTheme1#
SettingsMenu3.1.2.23.1.Action=#HideSettingsMenu#[!HideGroup Tray][!HideGroup ContextBox][!HideMeterGroup HighlightSelected "Droptop\DropdownBar"][!SetVariable ActiveAll 0 "Droptop\DropdownBar"][!SetVariable ActiveTray 0 "Droptop\DropdownBar"][!SetOption Meter1 H 0 "Droptop\Other\BackgroundProcesses"][!UpdateMeter Meter1 "Droptop\Other\BackgroundProcesses"][!Redraw "Droptop\Other\BackgroundProcesses"][!WriteKeyValue Variables ThemeNum 99 "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables TopHeight99 #*CustomThemeTopBarHeight*# "#@#GlobalVar\Control.inc"][!WriteKeyValue Variables ReverseDarkLight 0 "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables ResetColor 0 "#SKINSPATH#Droptop\Other\BackgroundProcesses\Tasks\Chameleon.ini"][!SetVariableGroup ReverseDarkLight 0 "DroptopSuite"][!DeactivateConfigGroup Tray][!DeactivateConfigGroup Folder13][!Refresh "Droptop\DropdownBar\AppBar"][!RefreshGroup DroptopSuite]#RefreshNotification#
SettingsMenu3.1.2.23.1.Icon=#@#Icons\Fixed\#IconSize#\checkmark.png
SettingsMenu3.1.2.23.1.IconAlpha=
SettingsMenu3.1.2.23.1.IconFlip=None
SettingsMenu3.1.2.23.1.IconIsToggle=0
SettingsMenu3.1.2.23.1.ToggleDirection=A
SettingsMenu3.1.2.23.1.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu3.1.2.23.2=#SettingsTheme2#
SettingsMenu3.1.2.23.2.Action=
SettingsMenu3.1.2.23.2.Icon=#@#Icons\Fixed\#IconSize#\user.png
SettingsMenu3.1.2.23.2.IconAlpha=([#*DropdownItemOpacity*]/2)
SettingsMenu3.1.2.23.2.IconFlip=None
SettingsMenu3.1.2.23.2.IconIsToggle=0
SettingsMenu3.1.2.23.2.ToggleDirection=A
SettingsMenu3.1.2.23.2.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu3.1.2.23.3=#SettingsTheme3#
SettingsMenu3.1.2.23.3.Action=
SettingsMenu3.1.2.23.3.Icon=#@#Icons\Fixed\#IconSize#\downloads.png
SettingsMenu3.1.2.23.3.IconAlpha=
SettingsMenu3.1.2.23.3.IconFlip=None
SettingsMenu3.1.2.23.3.IconIsToggle=0
SettingsMenu3.1.2.23.3.ToggleDirection=A
SettingsMenu3.1.2.23.3.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu3.1.2.23.4=#SettingsTheme4#
SettingsMenu3.1.2.23.4.Action=#CloseSettingsMenu#[!Zpos 1 "Droptop\Other\WindowMenu"][!ActivateConfig "Droptop\Other\WindowMenu" "ThemeBuilder.Create.ini"]
SettingsMenu3.1.2.23.4.Icon=#@#Icons\Fixed\#IconSize#\hammer.png
SettingsMenu3.1.2.23.4.IconAlpha=
SettingsMenu3.1.2.23.4.IconFlip=None
SettingsMenu3.1.2.23.4.IconIsToggle=0
SettingsMenu3.1.2.23.4.ToggleDirection=A
SettingsMenu3.1.2.23.4.ToggleKey=None
; ---------------------------------------------------------------- ##########
SettingsMenu4.1.2.23.3ItemCount=1
SettingsMenu4.1.2.23.3FolderCount=0
SettingsMenu4.1.2.23.3DividerCount=0
SettingsMenu4.1.2.23.3ModuleName=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.2.23.3.1=#SettingsCommunityApps1.1#
SettingsMenu4.1.2.23.3.1.Action=#CloseSettingsMenu#["https://www.droptopfour.com/community-themes/"]
SettingsMenu4.1.2.23.3.1.Icon=#@#Icons\Fixed\#IconSize#\store.png
SettingsMenu4.1.2.23.3.1.IconAlpha=
SettingsMenu4.1.2.23.3.1.IconFlip=None
SettingsMenu4.1.2.23.3.1.IconIsToggle=0
SettingsMenu4.1.2.23.3.1.ToggleDirection=A
SettingsMenu4.1.2.23.3.1.ToggleKey=None
; ---------------------------------------------------------------- ###
; ; ---------------------------------------------------------------- ###
; ---------------------------------------------------------------- ###
SettingsMenu2.1.4ItemCount=12
SettingsMenu2.1.4FolderCount=11
SettingsMenu2.1.4DividerCount=0
SettingsMenu2.1.4ModuleName=NoIcons
; ---------------------------------------------------------------- ###
SettingsMenu2.1.4.1=#SettingsOptions1#
SettingsMenu2.1.4.1.Action=
SettingsMenu2.1.4.1.Icon=
SettingsMenu2.1.4.1.IconAlpha=
SettingsMenu2.1.4.1.IconFlip=None
SettingsMenu2.1.4.1.IconIsToggle=0
SettingsMenu2.1.4.1.ToggleDirection=A
SettingsMenu2.1.4.1.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu2.1.4.2=#SettingsOptions2#
SettingsMenu2.1.4.2.Action=
SettingsMenu2.1.4.2.Icon=
SettingsMenu2.1.4.2.IconAlpha=
SettingsMenu2.1.4.2.IconFlip=None
SettingsMenu2.1.4.2.IconIsToggle=0
SettingsMenu2.1.4.2.ToggleDirection=A
SettingsMenu2.1.4.2.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu2.1.4.3=#SettingsOptions3#
SettingsMenu2.1.4.3.Action=
SettingsMenu2.1.4.3.Icon=
SettingsMenu2.1.4.3.IconAlpha=
SettingsMenu2.1.4.3.IconFlip=None
SettingsMenu2.1.4.3.IconIsToggle=0
SettingsMenu2.1.4.3.ToggleDirection=A
SettingsMenu2.1.4.3.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu2.1.4.4=#SettingsOptions4#
SettingsMenu2.1.4.4.Action=
SettingsMenu2.1.4.4.Icon=
SettingsMenu2.1.4.4.IconAlpha=
SettingsMenu2.1.4.4.IconFlip=None
SettingsMenu2.1.4.4.IconIsToggle=0
SettingsMenu2.1.4.4.ToggleDirection=A
SettingsMenu2.1.4.4.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu2.1.4.5=#SettingsOptions5#
SettingsMenu2.1.4.5.Action=
SettingsMenu2.1.4.5.Icon=
SettingsMenu2.1.4.5.IconAlpha=
SettingsMenu2.1.4.5.IconFlip=None
SettingsMenu2.1.4.5.IconIsToggle=0
SettingsMenu2.1.4.5.ToggleDirection=A
SettingsMenu2.1.4.5.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu2.1.4.6=#SettingsOptions6#
SettingsMenu2.1.4.6.Action=
SettingsMenu2.1.4.6.Icon=
SettingsMenu2.1.4.6.IconAlpha=
SettingsMenu2.1.4.6.IconFlip=None
SettingsMenu2.1.4.6.IconIsToggle=0
SettingsMenu2.1.4.6.ToggleDirection=A
SettingsMenu2.1.4.6.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu2.1.4.7=#SettingsOptions7#
SettingsMenu2.1.4.7.Action=
SettingsMenu2.1.4.7.Icon=
SettingsMenu2.1.4.7.IconAlpha=
SettingsMenu2.1.4.7.IconFlip=None
SettingsMenu2.1.4.7.IconIsToggle=0
SettingsMenu2.1.4.7.ToggleDirection=A
SettingsMenu2.1.4.7.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu2.1.4.8=#SettingsOptions8#
SettingsMenu2.1.4.8.Action=
SettingsMenu2.1.4.8.Icon=
SettingsMenu2.1.4.8.IconAlpha=
SettingsMenu2.1.4.8.IconFlip=None
SettingsMenu2.1.4.8.IconIsToggle=0
SettingsMenu2.1.4.8.ToggleDirection=A
SettingsMenu2.1.4.8.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu2.1.4.9=#SettingsOptions9#
SettingsMenu2.1.4.9.Action=
SettingsMenu2.1.4.9.Icon=
SettingsMenu2.1.4.9.IconAlpha=
SettingsMenu2.1.4.9.IconFlip=None
SettingsMenu2.1.4.9.IconIsToggle=0
SettingsMenu2.1.4.9.ToggleDirection=A
SettingsMenu2.1.4.9.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu2.1.4.10=#SettingsOptions10#
SettingsMenu2.1.4.10.Action=
SettingsMenu2.1.4.10.Icon=
SettingsMenu2.1.4.10.IconAlpha=
SettingsMenu2.1.4.10.IconFlip=None
SettingsMenu2.1.4.10.IconIsToggle=0
SettingsMenu2.1.4.10.ToggleDirection=A
SettingsMenu2.1.4.10.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu2.1.4.11=#SettingsOptions11#
SettingsMenu2.1.4.11.Action=
SettingsMenu2.1.4.11.Icon=
SettingsMenu2.1.4.11.IconAlpha=
SettingsMenu2.1.4.11.IconFlip=None
SettingsMenu2.1.4.11.IconIsToggle=0
SettingsMenu2.1.4.11.ToggleDirection=A
SettingsMenu2.1.4.11.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu2.1.4.12=#SettingsOptions12#
SettingsMenu2.1.4.12.Action=#HideSettingsMenu#[!ActivateConfig "Droptop\Other\WindowMenu" "SelectMonitor.ini"]
SettingsMenu2.1.4.12.Icon=
SettingsMenu2.1.4.12.IconAlpha=
SettingsMenu2.1.4.12.IconFlip=None
SettingsMenu2.1.4.12.IconIsToggle=0
SettingsMenu2.1.4.12.ToggleDirection=A
SettingsMenu2.1.4.12.ToggleKey=None
; ---------------------------------------------------------------- ##########
SettingsMenu3.1.4.1ItemCount=2
SettingsMenu3.1.4.1FolderCount=0
SettingsMenu3.1.4.1DividerCount=0
SettingsMenu3.1.4.1ModuleName=None
; ---------------------------------------------------------------- ###
SettingsMenu3.1.4.1.1=#SettingsChangeMode1#
SettingsMenu3.1.4.1.1.Action=#ToggleAnimation#[!Delay 175]#CloseSettingsMenu#[!HideGroup ContextBox][!HideGroup SM1][!HideGroup Submenus][!Zpos 0 "Droptop\Other\WindowMenu"][!ToggleConfig "Droptop\Other\WindowMenu" "FunctionSetting.ini"][!SetWindowPosition 50%[#DroptopDisplayMonitor] 50%[#DroptopDisplayMonitor] "50%" "50%" "Droptop\Other\WindowMenu"]
SettingsMenu3.1.4.1.1.Icon=#@#Icons\Fixed\#IconSize#\toggleat.png
SettingsMenu3.1.4.1.1.IconAlpha=
SettingsMenu3.1.4.1.1.IconFlip=[#IconFlip0[#*AlwaysShowSkin*]]
SettingsMenu3.1.4.1.1.IconIsToggle=1
SettingsMenu3.1.4.1.1.ToggleDirection=A
SettingsMenu3.1.4.1.1.ToggleKey=[#*AlwaysShowSkin*]
; ---------------------------------------------------------------- ###
SettingsMenu3.1.4.1.2=#SettingsChangeMode2#
SettingsMenu3.1.4.1.2.Action=#OptionChanged.Primary##ToggleAnimation#[!SetVariable DeviceIsNotTouch ([#*DeviceIsNotTouch*]=1?0:1)][!WriteKeyValue Variables DeviceIsNotTouch ([#*DeviceIsNotTouch*]=1?0:1) "#@#GlobalVar\UserSettings.inc"]
SettingsMenu3.1.4.1.2.Icon=#@#Icons\Fixed\#IconSize#\toggleat.png
SettingsMenu3.1.4.1.2.IconAlpha=
SettingsMenu3.1.4.1.2.IconFlip=[#IconFlip0[#*DeviceIsNotTouch*]]
SettingsMenu3.1.4.1.2.IconIsToggle=1
SettingsMenu3.1.4.1.2.ToggleDirection=B
SettingsMenu3.1.4.1.2.ToggleKey=[#*DeviceIsNotTouch*]
; ---------------------------------------------------------------- ##########
SettingsMenu3.1.4.2ItemCount=3
SettingsMenu3.1.4.2FolderCount=2
SettingsMenu3.1.4.2DividerCount=0
SettingsMenu3.1.4.2ModuleName=None
; ---------------------------------------------------------------- ###
SettingsMenu3.1.4.2.1=#SettingsAutohide1#
SettingsMenu3.1.4.2.1.Action=
SettingsMenu3.1.4.2.1.Icon=#@#Icons\Fixed\#IconSize#\dot.png
SettingsMenu3.1.4.2.1.IconAlpha=
SettingsMenu3.1.4.2.1.IconFlip=None
SettingsMenu3.1.4.2.1.IconIsToggle=0
SettingsMenu3.1.4.2.1.ToggleDirection=A
SettingsMenu3.1.4.2.1.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu3.1.4.2.2=#SettingsAutohide3#
SettingsMenu3.1.4.2.2.Action=
SettingsMenu3.1.4.2.2.Icon=#@#Icons\Fixed\#IconSize#\dot.png
SettingsMenu3.1.4.2.2.IconAlpha=
SettingsMenu3.1.4.2.2.IconFlip=None
SettingsMenu3.1.4.2.2.IconIsToggle=0
SettingsMenu3.1.4.2.2.ToggleDirection=A
SettingsMenu3.1.4.2.2.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu3.1.4.2.3=#SettingsAutohide4#
SettingsMenu3.1.4.2.3.Action=#OptionChanged.Suite##ToggleAnimation#[!SetVariable ZposFocused ([#*PopupInFullscreen*]=1?1:0)][!SetVariable PopupInFullscreen ([#*PopupInFullscreen*]=1?0:1)][!WriteKeyValue Variables ZposFocused ([#*PopupInFullscreen*]=1?1:0) "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables PopupInFullscreen ([#*PopupInFullscreen*]=1?0:1) "#@#GlobalVar\UserSettings.inc"]
SettingsMenu3.1.4.2.3.Icon=#@#Icons\Fixed\#IconSize#\toggleat.png
SettingsMenu3.1.4.2.3.IconAlpha=
SettingsMenu3.1.4.2.3.IconFlip=[#IconFlip0[#*PopupInFullscreen*]]
SettingsMenu3.1.4.2.3.IconIsToggle=1
SettingsMenu3.1.4.2.3.ToggleDirection=A
SettingsMenu3.1.4.2.3.ToggleKey=[#*PopupInFullscreen*]
; ---------------------------------------------------------------- ###
; ---------------------------------------------------------------- ##########
SettingsMenu4.1.4.2.1ItemCount=4
SettingsMenu4.1.4.2.1FolderCount=0
SettingsMenu4.1.4.2.1DividerCount=0
SettingsMenu4.1.4.2.1ModuleName=None
SettingsMenu4.1.4.2.1CheckmarkKey=AutohideDelayNum
; ---------------------------------------------------------------- ###
SettingsMenu4.1.4.2.1.1=#SettingsAutohideDelay1#
SettingsMenu4.1.4.2.1.1.Action=#OptionChanged.Primary#[!WriteKeyValue Variables AutohideDelayNum 1 "#@#GlobalVar\UserSettings.inc"][!SetVariable AutohideDelayNum 1][!UpdateMeasure MeasureCheckmark0][!UpdateMeterGroup ItemIcon][!Redraw]
SettingsMenu4.1.4.2.1.1.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu4.1.4.2.1.1.IconAlpha=
SettingsMenu4.1.4.2.1.1.IconFlip=None
SettingsMenu4.1.4.2.1.1.IconIsToggle=0
SettingsMenu4.1.4.2.1.1.ToggleDirection=A
SettingsMenu4.1.4.2.1.1.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.4.2.1.2=#SettingsAutohideDelay2#
SettingsMenu4.1.4.2.1.2.Action=#OptionChanged.Primary#[!WriteKeyValue Variables AutohideDelayNum 2 "#@#GlobalVar\UserSettings.inc"][!SetVariable AutohideDelayNum 2][!UpdateMeasure MeasureCheckmark0][!UpdateMeterGroup ItemIcon][!Redraw]
SettingsMenu4.1.4.2.1.2.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu4.1.4.2.1.2.IconAlpha=
SettingsMenu4.1.4.2.1.2.IconFlip=None
SettingsMenu4.1.4.2.1.2.IconIsToggle=0
SettingsMenu4.1.4.2.1.2.ToggleDirection=A
SettingsMenu4.1.4.2.1.2.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.4.2.1.3=#SettingsAutohideDelay3#
SettingsMenu4.1.4.2.1.3.Action=#OptionChanged.Primary#[!WriteKeyValue Variables AutohideDelayNum 3 "#@#GlobalVar\UserSettings.inc"][!SetVariable AutohideDelayNum 3][!UpdateMeasure MeasureCheckmark0][!UpdateMeterGroup ItemIcon][!Redraw]
SettingsMenu4.1.4.2.1.3.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu4.1.4.2.1.3.IconAlpha=
SettingsMenu4.1.4.2.1.3.IconFlip=None
SettingsMenu4.1.4.2.1.3.IconIsToggle=0
SettingsMenu4.1.4.2.1.3.ToggleDirection=A
SettingsMenu4.1.4.2.1.3.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.4.2.1.4=#SettingsAutohideDelay4#
SettingsMenu4.1.4.2.1.4.Action=#OptionChanged.Primary#[!WriteKeyValue Variables AutohideDelayNum 4 "#@#GlobalVar\UserSettings.inc"][!SetVariable AutohideDelayNum 4][!UpdateMeasure MeasureCheckmark0][!UpdateMeterGroup ItemIcon][!Redraw]
SettingsMenu4.1.4.2.1.4.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu4.1.4.2.1.4.IconAlpha=
SettingsMenu4.1.4.2.1.4.IconFlip=None
SettingsMenu4.1.4.2.1.4.IconIsToggle=0
SettingsMenu4.1.4.2.1.4.ToggleDirection=A
SettingsMenu4.1.4.2.1.4.ToggleKey=None
; ---------------------------------------------------------------- ##########
; ; ---------------------------------------------------------------- ###
; ; ---------------------------------------------------------------- ###
; ; ---------------------------------------------------------------- ###
; ; ---------------------------------------------------------------- ###
; ---------------------------------------------------------------- ##########
SettingsMenu4.1.4.2.2ItemCount=2
SettingsMenu4.1.4.2.2FolderCount=0
SettingsMenu4.1.4.2.2DividerCount=0
SettingsMenu4.1.4.2.2ModuleName=None
SettingsMenu4.1.4.2.2CheckmarkKey=AutohideTriggerType
; ---------------------------------------------------------------- ###
SettingsMenu4.1.4.2.2.1=#SettingsAutohideTrigger1#
SettingsMenu4.1.4.2.2.1.Action=#OptionChanged.Primary#[!WriteKeyValue Variables AutohideTriggerType 1 "#@#GlobalVar\UserSettings.inc"][!SetVariable AutohideTriggerType 1][!UpdateMeasure MeasureCheckmark0][!UpdateMeterGroup ItemIcon][!Redraw]
SettingsMenu4.1.4.2.2.1.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu4.1.4.2.2.1.IconAlpha=
SettingsMenu4.1.4.2.2.1.IconFlip=None
SettingsMenu4.1.4.2.2.1.IconIsToggle=0
SettingsMenu4.1.4.2.2.1.ToggleDirection=A
SettingsMenu4.1.4.2.2.1.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.4.2.2.2=#SettingsAutohideTrigger2#
SettingsMenu4.1.4.2.2.2.Action=#OptionChanged.Primary#[!WriteKeyValue Variables AutohideTriggerType 2 "#@#GlobalVar\UserSettings.inc"][!SetVariable AutohideTriggerType 2][!UpdateMeasure MeasureCheckmark0][!UpdateMeterGroup ItemIcon][!Redraw]
SettingsMenu4.1.4.2.2.2.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu4.1.4.2.2.2.IconAlpha=
SettingsMenu4.1.4.2.2.2.IconFlip=None
SettingsMenu4.1.4.2.2.2.IconIsToggle=0
SettingsMenu4.1.4.2.2.2.ToggleDirection=A
SettingsMenu4.1.4.2.2.2.ToggleKey=None
; ---------------------------------------------------------------- ##########
SettingsMenu3.1.4.3ItemCount=11
SettingsMenu3.1.4.3FolderCount=0
SettingsMenu3.1.4.3DividerCount=1
SettingsMenu3.1.4.3ModuleName=DroptopSize
SettingsMenu3.1.4.3CheckmarkKey=DroptopSizeNum
; ---------------------------------------------------------------- ###
SettingsMenu3.1.4.3.1=#StartP5Size1# 1
SettingsMenu3.1.4.3.1.Action=[!HideGroup SM1][!HideGroup Tray][!HideGroup ContextBox][!WriteKeyValue Variables DroptopSizeNum 1 "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables IconSize Small "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables TopIconSize Medium "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables TopIconWH 32 "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables IconW 16 "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables IconH 16 "#@#GlobalVar\UserSettings.inc"][!Refresh "Droptop\DropdownBar\AppBar"][!RefreshGroup DroptopSuite]#RefreshNotification#
SettingsMenu3.1.4.3.1.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu3.1.4.3.1.IconAlpha=
SettingsMenu3.1.4.3.1.IconFlip=None
SettingsMenu3.1.4.3.1.IconIsToggle=0
SettingsMenu3.1.4.3.1.ToggleDirection=A
SettingsMenu3.1.4.3.1.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu3.1.4.3.2=#StartP5Size1# 2
SettingsMenu3.1.4.3.2.Action=[!HideGroup SM1][!HideGroup Tray][!HideGroup ContextBox][!WriteKeyValue Variables DroptopSizeNum 2 "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables IconSize Small "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables TopIconSize Medium "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables TopIconWH 32 "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables IconW 16 "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables IconH 16 "#@#GlobalVar\UserSettings.inc"][!Refresh "Droptop\DropdownBar\AppBar"][!RefreshGroup DroptopSuite]#RefreshNotification#
SettingsMenu3.1.4.3.2.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu3.1.4.3.2.IconAlpha=
SettingsMenu3.1.4.3.2.IconFlip=None
SettingsMenu3.1.4.3.2.IconIsToggle=0
SettingsMenu3.1.4.3.2.ToggleDirection=A
SettingsMenu3.1.4.3.2.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu3.1.4.3.3=#StartP5Size1# 3
SettingsMenu3.1.4.3.3.Action=[!HideGroup SM1][!HideGroup Tray][!HideGroup ContextBox][!WriteKeyValue Variables DroptopSizeNum 3 "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables IconSize Small "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables TopIconSize Medium "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables TopIconWH 32 "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables IconW 16 "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables IconH 16 "#@#GlobalVar\UserSettings.inc"][!Refresh "Droptop\DropdownBar\AppBar"][!RefreshGroup DroptopSuite]#RefreshNotification#
SettingsMenu3.1.4.3.3.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu3.1.4.3.3.IconAlpha=
SettingsMenu3.1.4.3.3.IconFlip=None
SettingsMenu3.1.4.3.3.IconIsToggle=0
SettingsMenu3.1.4.3.3.ToggleDirection=A
SettingsMenu3.1.4.3.3.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu3.1.4.3.4=#StartP5Size1# 4
SettingsMenu3.1.4.3.4.Action=[!HideGroup SM1][!HideGroup Tray][!HideGroup ContextBox][!WriteKeyValue Variables DroptopSizeNum 4 "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables IconSize Small "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables TopIconSize Medium "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables TopIconWH 32 "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables IconW 16 "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables IconH 16 "#@#GlobalVar\UserSettings.inc"][!Refresh "Droptop\DropdownBar\AppBar"][!RefreshGroup DroptopSuite]#RefreshNotification#
SettingsMenu3.1.4.3.4.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu3.1.4.3.4.IconAlpha=
SettingsMenu3.1.4.3.4.IconFlip=None
SettingsMenu3.1.4.3.4.IconIsToggle=0
SettingsMenu3.1.4.3.4.ToggleDirection=A
SettingsMenu3.1.4.3.4.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu3.1.4.3.5=#StartP5Size2# 1
SettingsMenu3.1.4.3.5.Action=[!HideGroup SM1][!HideGroup Tray][!HideGroup ContextBox][!WriteKeyValue Variables DroptopSizeNum 5 "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables IconSize Medium "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables TopIconSize Medium "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables TopIconWH 32 "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables IconW 32 "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables IconH 32 "#@#GlobalVar\UserSettings.inc"][!Refresh "Droptop\DropdownBar\AppBar"][!RefreshGroup DroptopSuite]#RefreshNotification#
SettingsMenu3.1.4.3.5.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu3.1.4.3.5.IconAlpha=
SettingsMenu3.1.4.3.5.IconFlip=None
SettingsMenu3.1.4.3.5.IconIsToggle=0
SettingsMenu3.1.4.3.5.ToggleDirection=A
SettingsMenu3.1.4.3.5.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu3.1.4.3.6=#StartP5Size2# 2
SettingsMenu3.1.4.3.6.Action=[!HideGroup SM1][!HideGroup Tray][!HideGroup ContextBox][!WriteKeyValue Variables DroptopSizeNum 6 "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables IconSize Medium "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables TopIconSize Medium "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables TopIconWH 32 "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables IconW 32 "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables IconH 32 "#@#GlobalVar\UserSettings.inc"][!Refresh "Droptop\DropdownBar\AppBar"][!RefreshGroup DroptopSuite]#RefreshNotification#
SettingsMenu3.1.4.3.6.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu3.1.4.3.6.IconAlpha=
SettingsMenu3.1.4.3.6.IconFlip=None
SettingsMenu3.1.4.3.6.IconIsToggle=0
SettingsMenu3.1.4.3.6.ToggleDirection=A
SettingsMenu3.1.4.3.6.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu3.1.4.3.7=#StartP5Size2# 3
SettingsMenu3.1.4.3.7.Action=[!HideGroup SM1][!HideGroup Tray][!HideGroup ContextBox][!WriteKeyValue Variables DroptopSizeNum 7 "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables IconSize Medium "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables TopIconSize Medium "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables TopIconWH 32 "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables IconW 32 "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables IconH 32 "#@#GlobalVar\UserSettings.inc"][!Refresh "Droptop\DropdownBar\AppBar"][!RefreshGroup DroptopSuite]#RefreshNotification#
SettingsMenu3.1.4.3.7.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu3.1.4.3.7.IconAlpha=
SettingsMenu3.1.4.3.7.IconFlip=None
SettingsMenu3.1.4.3.7.IconIsToggle=0
SettingsMenu3.1.4.3.7.ToggleDirection=A
SettingsMenu3.1.4.3.7.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu3.1.4.3.8=#StartP5Size3# 1
SettingsMenu3.1.4.3.8.Action=[!HideGroup SM1][!HideGroup Tray][!HideGroup ContextBox][!WriteKeyValue Variables DroptopSizeNum 8 "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables IconSize Medium "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables TopIconSize Medium "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables TopIconWH 32 "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables IconW 32 "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables IconH 32 "#@#GlobalVar\UserSettings.inc"][!Refresh "Droptop\DropdownBar\AppBar"][!RefreshGroup DroptopSuite]#RefreshNotification#
SettingsMenu3.1.4.3.8.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu3.1.4.3.8.IconAlpha=
SettingsMenu3.1.4.3.8.IconFlip=None
SettingsMenu3.1.4.3.8.IconIsToggle=0
SettingsMenu3.1.4.3.8.ToggleDirection=A
SettingsMenu3.1.4.3.8.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu3.1.4.3.9=#StartP5Size3# 2
SettingsMenu3.1.4.3.9.Action=[!HideGroup SM1][!HideGroup Tray][!HideGroup ContextBox][!WriteKeyValue Variables DroptopSizeNum 9 "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables IconSize Large "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables TopIconSize Medium "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables TopIconWH 32 "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables IconW 48 "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables IconH 48 "#@#GlobalVar\UserSettings.inc"][!Refresh "Droptop\DropdownBar\AppBar"][!RefreshGroup DroptopSuite]#RefreshNotification#
SettingsMenu3.1.4.3.9.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu3.1.4.3.9.IconAlpha=
SettingsMenu3.1.4.3.9.IconFlip=None
SettingsMenu3.1.4.3.9.IconIsToggle=0
SettingsMenu3.1.4.3.9.ToggleDirection=A
SettingsMenu3.1.4.3.9.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu3.1.4.3.10=#StartP5Size3# 3
SettingsMenu3.1.4.3.10.Action=[!HideGroup SM1][!HideGroup Tray][!HideGroup ContextBox][!WriteKeyValue Variables DroptopSizeNum 10 "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables IconSize Large "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables TopIconSize Medium "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables TopIconWH 32 "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables IconW 48 "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables IconH 48 "#@#GlobalVar\UserSettings.inc"][!Refresh "Droptop\DropdownBar\AppBar"][!RefreshGroup DroptopSuite]#RefreshNotification#
SettingsMenu3.1.4.3.10.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu3.1.4.3.10.IconAlpha=
SettingsMenu3.1.4.3.10.IconFlip=None
SettingsMenu3.1.4.3.10.IconIsToggle=0
SettingsMenu3.1.4.3.10.ToggleDirection=A
SettingsMenu3.1.4.3.10.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu3.1.4.3.11== #SayRecommended#
SettingsMenu3.1.4.3.11.Action=
SettingsMenu3.1.4.3.11.Icon=#@#Icons\Fixed\#IconSize#\star.png
SettingsMenu3.1.4.3.11.IconAlpha=[#*DropdownItemOpacity*]
SettingsMenu3.1.4.3.11.IconFlip=None
SettingsMenu3.1.4.3.11.IconIsToggle=0
SettingsMenu3.1.4.3.11.ToggleDirection=A
SettingsMenu3.1.4.3.11.ToggleKey=None
; ---------------------------------------------------------------- ##########
SettingsMenu3.1.4.4ItemCount=6
SettingsMenu3.1.4.4FolderCount=4
SettingsMenu3.1.4.4DividerCount=0
SettingsMenu3.1.4.4ModuleName=None
; ---------------------------------------------------------------- ###
SettingsMenu3.1.4.4.1=#SettingsMenuOptions1#
SettingsMenu3.1.4.4.1.Action=
SettingsMenu3.1.4.4.1.Icon=#@#Icons\Fixed\#IconSize#\dot.png
SettingsMenu3.1.4.4.1.IconAlpha=
SettingsMenu3.1.4.4.1.IconFlip=None
SettingsMenu3.1.4.4.1.IconIsToggle=0
SettingsMenu3.1.4.4.1.ToggleDirection=A
SettingsMenu3.1.4.4.1.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu3.1.4.4.2=#SettingsMenuOptions2#
SettingsMenu3.1.4.4.2.Action=
SettingsMenu3.1.4.4.2.Icon=#@#Icons\Fixed\#IconSize#\dot.png
SettingsMenu3.1.4.4.2.IconAlpha=
SettingsMenu3.1.4.4.2.IconFlip=None
SettingsMenu3.1.4.4.2.IconIsToggle=0
SettingsMenu3.1.4.4.2.ToggleDirection=A
SettingsMenu3.1.4.4.2.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu3.1.4.4.3=#SettingsMenuOptions3#
SettingsMenu3.1.4.4.3.Action=
SettingsMenu3.1.4.4.3.Icon=#@#Icons\Fixed\#IconSize#\dot.png
SettingsMenu3.1.4.4.3.IconAlpha=
SettingsMenu3.1.4.4.3.IconFlip=None
SettingsMenu3.1.4.4.3.IconIsToggle=0
SettingsMenu3.1.4.4.3.ToggleDirection=A
SettingsMenu3.1.4.4.3.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu3.1.4.4.4=#SettingsMenuOptions4#
SettingsMenu3.1.4.4.4.Action=
SettingsMenu3.1.4.4.4.Icon=#@#Icons\Fixed\#IconSize#\dot.png
SettingsMenu3.1.4.4.4.IconAlpha=
SettingsMenu3.1.4.4.4.IconFlip=None
SettingsMenu3.1.4.4.4.IconIsToggle=0
SettingsMenu3.1.4.4.4.ToggleDirection=A
SettingsMenu3.1.4.4.4.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu3.1.4.4.5=#SettingsMenuOptions8#
SettingsMenu3.1.4.4.5.Action=#OptionChanged.Primary##ToggleAnimation#[!SetVariable AltHome ([#*AltHome*]=1?0:1)][!WriteKeyValue Variables AltHome ([#*AltHome*]=1?0:1) "#@#GlobalVar\UserSettings.inc"]
SettingsMenu3.1.4.4.5.Icon=#@#Icons\Fixed\#IconSize#\toggleat.png
SettingsMenu3.1.4.4.5.IconAlpha=
SettingsMenu3.1.4.4.5.IconFlip=[#IconFlip0[#*AltHome*]]
SettingsMenu3.1.4.4.5.IconIsToggle=1
SettingsMenu3.1.4.4.5.ToggleDirection=A
SettingsMenu3.1.4.4.5.ToggleKey=[#*AltHome*]
; ---------------------------------------------------------------- ###
SettingsMenu3.1.4.4.6=#SettingsMenuOptions9#
SettingsMenu3.1.4.4.6.Action=#OptionChanged.Primary##ToggleAnimation#[!SetVariable AltTitleNum ([#*AltTitleNum*]=1?0:1)][!WriteKeyValue Variables AltTitleNum ([#*AltTitleNum*]=1?0:1) "#@#GlobalVar\UserSettings.inc"]
SettingsMenu3.1.4.4.6.Icon=#@#Icons\Fixed\#IconSize#\toggleat.png
SettingsMenu3.1.4.4.6.IconAlpha=
SettingsMenu3.1.4.4.6.IconFlip=[#IconFlip0[#*AltTitleNum*]]
SettingsMenu3.1.4.4.6.IconIsToggle=1
SettingsMenu3.1.4.4.6.ToggleDirection=A
SettingsMenu3.1.4.4.6.ToggleKey=[#*AltTitleNum*]
; ---------------------------------------------------------------- ##########
SettingsMenu4.1.4.4.1ItemCount=3
SettingsMenu4.1.4.4.1FolderCount=0
SettingsMenu4.1.4.4.1DividerCount=0
SettingsMenu4.1.4.4.1ModuleName=None
SettingsMenu4.1.4.4.1CheckmarkKey=MiddleClickNum
; ---------------------------------------------------------------- ###
SettingsMenu4.1.4.4.1.1=#SettingsMiddleClickOption1#
SettingsMenu4.1.4.4.1.1.Action=#OptionChanged.Folders#[!SetVariable MiddleClickNum 1][!WriteKeyValue Variables MiddleClickNum 1 "#@#GlobalVar\UserSettings.inc"][!UpdateMeasure MeasureCheckmark0][!UpdateMeterGroup ItemIcon][!Redraw]
SettingsMenu4.1.4.4.1.1.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu4.1.4.4.1.1.IconAlpha=
SettingsMenu4.1.4.4.1.1.IconFlip=None
SettingsMenu4.1.4.4.1.1.IconIsToggle=0
SettingsMenu4.1.4.4.1.1.ToggleDirection=A
SettingsMenu4.1.4.4.1.1.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.4.4.1.2=#SettingsMiddleClickOption2#
SettingsMenu4.1.4.4.1.2.Action=#OptionChanged.Folders#[!SetVariable MiddleClickNum 2][!WriteKeyValue Variables MiddleClickNum 2 "#@#GlobalVar\UserSettings.inc"][!UpdateMeasure MeasureCheckmark0][!UpdateMeterGroup ItemIcon][!Redraw]
SettingsMenu4.1.4.4.1.2.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu4.1.4.4.1.2.IconAlpha=
SettingsMenu4.1.4.4.1.2.IconFlip=None
SettingsMenu4.1.4.4.1.2.IconIsToggle=0
SettingsMenu4.1.4.4.1.2.ToggleDirection=A
SettingsMenu4.1.4.4.1.2.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.4.4.1.3=#SettingsMiddleClickOption3#
SettingsMenu4.1.4.4.1.3.Action=#OptionChanged.Folders#[!SetVariable MiddleClickNum 3][!WriteKeyValue Variables MiddleClickNum 3 "#@#GlobalVar\UserSettings.inc"][!UpdateMeasure MeasureCheckmark0][!UpdateMeterGroup ItemIcon][!Redraw]
SettingsMenu4.1.4.4.1.3.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu4.1.4.4.1.3.IconAlpha=
SettingsMenu4.1.4.4.1.3.IconFlip=None
SettingsMenu4.1.4.4.1.3.IconIsToggle=0
SettingsMenu4.1.4.4.1.3.ToggleDirection=A
SettingsMenu4.1.4.4.1.3.ToggleKey=None
; ---------------------------------------------------------------- ##########
SettingsMenu4.1.4.4.2ItemCount=8
SettingsMenu4.1.4.4.2FolderCount=0
SettingsMenu4.1.4.4.2DividerCount=0
SettingsMenu4.1.4.4.2ModuleName=HotCorner
SettingsMenu4.1.4.4.2CheckmarkKey=LeftHotCornerActionNum
; ---------------------------------------------------------------- ###
SettingsMenu4.1.4.4.2.1=#SettingsHotCornerOption1#
SettingsMenu4.1.4.4.2.1.Action=#OptionChanged.Primary#[!SetVariable DisableLeftHotCorner 1][!WriteKeyValue Variables DisableLeftHotCorner 1 "#@#GlobalVar\UserSettings.inc"][!SetVariable LeftHotCornerActionNum 1][!WriteKeyValue Variables LeftHotCornerActionNum 1 "#@#GlobalVar\UserSettings.inc"][!UpdateMeasure MeasureCheckmark0][!UpdateMeterGroup ItemIcon][!Redraw]
SettingsMenu4.1.4.4.2.1.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu4.1.4.4.2.1.IconAlpha=
SettingsMenu4.1.4.4.2.1.IconFlip=None
SettingsMenu4.1.4.4.2.1.IconIsToggle=0
SettingsMenu4.1.4.4.2.1.ToggleDirection=A
SettingsMenu4.1.4.4.2.1.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.4.4.2.2=#SettingsHotCornerOption2#
SettingsMenu4.1.4.4.2.2.Action=#OptionChanged.Primary#[!SetVariable DisableLeftHotCorner 0][!WriteKeyValue Variables DisableLeftHotCorner 0 "#@#GlobalVar\UserSettings.inc"][!SetVariable LeftHotCornerActionNum 2][!WriteKeyValue Variables LeftHotCornerActionNum 2 "#@#GlobalVar\UserSettings.inc"][!UpdateMeasure MeasureCheckmark0][!UpdateMeterGroup ItemIcon][!Redraw]
SettingsMenu4.1.4.4.2.2.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu4.1.4.4.2.2.IconAlpha=
SettingsMenu4.1.4.4.2.2.IconFlip=None
SettingsMenu4.1.4.4.2.2.IconIsToggle=0
SettingsMenu4.1.4.4.2.2.ToggleDirection=A
SettingsMenu4.1.4.4.2.2.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.4.4.2.3=#SettingsHotCornerOption3#
SettingsMenu4.1.4.4.2.3.Action=#OptionChanged.Primary#[!SetVariable DisableLeftHotCorner 0][!WriteKeyValue Variables DisableLeftHotCorner 0 "#@#GlobalVar\UserSettings.inc"][!SetVariable LeftHotCornerActionNum 3][!WriteKeyValue Variables LeftHotCornerActionNum 3 "#@#GlobalVar\UserSettings.inc"][!UpdateMeasure MeasureCheckmark0][!UpdateMeterGroup ItemIcon][!Redraw]
SettingsMenu4.1.4.4.2.3.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu4.1.4.4.2.3.IconAlpha=
SettingsMenu4.1.4.4.2.3.IconFlip=None
SettingsMenu4.1.4.4.2.3.IconIsToggle=0
SettingsMenu4.1.4.4.2.3.ToggleDirection=A
SettingsMenu4.1.4.4.2.3.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.4.4.2.4=#SettingsHotCornerOption4#
SettingsMenu4.1.4.4.2.4.Action=#OptionChanged.Primary#[!SetVariable DisableLeftHotCorner 0][!WriteKeyValue Variables DisableLeftHotCorner 0 "#@#GlobalVar\UserSettings.inc"][!SetVariable LeftHotCornerActionNum 4][!WriteKeyValue Variables LeftHotCornerActionNum 4 "#@#GlobalVar\UserSettings.inc"][!UpdateMeasure MeasureCheckmark0][!UpdateMeterGroup ItemIcon][!Redraw]
SettingsMenu4.1.4.4.2.4.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu4.1.4.4.2.4.IconAlpha=
SettingsMenu4.1.4.4.2.4.IconFlip=None
SettingsMenu4.1.4.4.2.4.IconIsToggle=0
SettingsMenu4.1.4.4.2.4.ToggleDirection=A
SettingsMenu4.1.4.4.2.4.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.4.4.2.5=#SettingsHotCornerOption5#
SettingsMenu4.1.4.4.2.5.Action=#OptionChanged.Primary#[!SetVariable DisableLeftHotCorner 0][!WriteKeyValue Variables DisableLeftHotCorner 0 "#@#GlobalVar\UserSettings.inc"][!SetVariable LeftHotCornerActionNum 5][!WriteKeyValue Variables LeftHotCornerActionNum 5 "#@#GlobalVar\UserSettings.inc"][!UpdateMeasure MeasureCheckmark0][!UpdateMeterGroup ItemIcon][!Redraw]
SettingsMenu4.1.4.4.2.5.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu4.1.4.4.2.5.IconAlpha=
SettingsMenu4.1.4.4.2.5.IconFlip=None
SettingsMenu4.1.4.4.2.5.IconIsToggle=0
SettingsMenu4.1.4.4.2.5.ToggleDirection=A
SettingsMenu4.1.4.4.2.5.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.4.4.2.6=#SettingsHotCornerOption6#
SettingsMenu4.1.4.4.2.6.Action=#OptionChanged.Primary#[!SetVariable DisableLeftHotCorner 0][!WriteKeyValue Variables DisableLeftHotCorner 0 "#@#GlobalVar\UserSettings.inc"][!SetVariable LeftHotCornerActionNum 6][!WriteKeyValue Variables LeftHotCornerActionNum 6 "#@#GlobalVar\UserSettings.inc"][!UpdateMeasure MeasureCheckmark0][!UpdateMeterGroup ItemIcon][!Redraw]
SettingsMenu4.1.4.4.2.6.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu4.1.4.4.2.6.IconAlpha=
SettingsMenu4.1.4.4.2.6.IconFlip=None
SettingsMenu4.1.4.4.2.6.IconIsToggle=0
SettingsMenu4.1.4.4.2.6.ToggleDirection=A
SettingsMenu4.1.4.4.2.6.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.4.4.2.7=#SettingsHotCornerOption7#
SettingsMenu4.1.4.4.2.7.Action=#OptionChanged.Primary#[!SetVariable DisableLeftHotCorner 0][!WriteKeyValue Variables DisableLeftHotCorner 0 "#@#GlobalVar\UserSettings.inc"][!SetVariable LeftHotCornerActionNum 7][!WriteKeyValue Variables LeftHotCornerActionNum 7 "#@#GlobalVar\UserSettings.inc"][!UpdateMeasure MeasureCheckmark0][!UpdateMeterGroup ItemIcon][!Redraw]
SettingsMenu4.1.4.4.2.7.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu4.1.4.4.2.7.IconAlpha=
SettingsMenu4.1.4.4.2.7.IconFlip=None
SettingsMenu4.1.4.4.2.7.IconIsToggle=0
SettingsMenu4.1.4.4.2.7.ToggleDirection=A
SettingsMenu4.1.4.4.2.7.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.4.4.2.8=#SettingsHotCornerOption8#
SettingsMenu4.1.4.4.2.8.Action=#OptionChanged.Primary#[!SetVariable DisableLeftHotCorner 0][!WriteKeyValue Variables DisableLeftHotCorner 0 "#@#GlobalVar\UserSettings.inc"][!SetVariable LeftHotCornerActionNum 8][!WriteKeyValue Variables LeftHotCornerActionNum 8 "#@#GlobalVar\UserSettings.inc"][!UpdateMeasure MeasureCheckmark0][!UpdateMeterGroup ItemIcon][!Redraw]
SettingsMenu4.1.4.4.2.8.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu4.1.4.4.2.8.IconAlpha=
SettingsMenu4.1.4.4.2.8.IconFlip=None
SettingsMenu4.1.4.4.2.8.IconIsToggle=0
SettingsMenu4.1.4.4.2.8.ToggleDirection=A
SettingsMenu4.1.4.4.2.8.ToggleKey=None
; ---------------------------------------------------------------- ##########
SettingsMenu4.1.4.4.3ItemCount=8
SettingsMenu4.1.4.4.3FolderCount=0
SettingsMenu4.1.4.4.3DividerCount=0
SettingsMenu4.1.4.4.3ModuleName=HotCorner
SettingsMenu4.1.4.4.3CheckmarkKey=RightHotCornerActionNum
; ---------------------------------------------------------------- ###
SettingsMenu4.1.4.4.3.1=#SettingsHotCornerOption1#
SettingsMenu4.1.4.4.3.1.Action=#OptionChanged.Primary#[!SetVariable DisableRightHotCorner 1][!WriteKeyValue Variables DisableRightHotCorner 1 "#@#GlobalVar\UserSettings.inc"][!SetVariable RightHotCornerActionNum 1][!WriteKeyValue Variables RightHotCornerActionNum 1 "#@#GlobalVar\UserSettings.inc"][!UpdateMeasure MeasureCheckmark0][!UpdateMeterGroup ItemIcon][!Redraw]
SettingsMenu4.1.4.4.3.1.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu4.1.4.4.3.1.IconAlpha=
SettingsMenu4.1.4.4.3.1.IconFlip=None
SettingsMenu4.1.4.4.3.1.IconIsToggle=0
SettingsMenu4.1.4.4.3.1.ToggleDirection=A
SettingsMenu4.1.4.4.3.1.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.4.4.3.2=#SettingsHotCornerOption2#
SettingsMenu4.1.4.4.3.2.Action=#OptionChanged.Primary#[!SetVariable DisableRightHotCorner 0][!WriteKeyValue Variables DisableRightHotCorner 0 "#@#GlobalVar\UserSettings.inc"][!SetVariable RightHotCornerActionNum 2][!WriteKeyValue Variables RightHotCornerActionNum 2 "#@#GlobalVar\UserSettings.inc"][!UpdateMeasure MeasureCheckmark0][!UpdateMeterGroup ItemIcon][!Redraw]
SettingsMenu4.1.4.4.3.2.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu4.1.4.4.3.2.IconAlpha=
SettingsMenu4.1.4.4.3.2.IconFlip=None
SettingsMenu4.1.4.4.3.2.IconIsToggle=0
SettingsMenu4.1.4.4.3.2.ToggleDirection=A
SettingsMenu4.1.4.4.3.2.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.4.4.3.3=#SettingsHotCornerOption3#
SettingsMenu4.1.4.4.3.3.Action=#OptionChanged.Primary#[!SetVariable DisableRightHotCorner 0][!WriteKeyValue Variables DisableRightHotCorner 0 "#@#GlobalVar\UserSettings.inc"][!SetVariable RightHotCornerActionNum 3][!WriteKeyValue Variables RightHotCornerActionNum 3 "#@#GlobalVar\UserSettings.inc"][!UpdateMeasure MeasureCheckmark0][!UpdateMeterGroup ItemIcon][!Redraw]
SettingsMenu4.1.4.4.3.3.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu4.1.4.4.3.3.IconAlpha=
SettingsMenu4.1.4.4.3.3.IconFlip=None
SettingsMenu4.1.4.4.3.3.IconIsToggle=0
SettingsMenu4.1.4.4.3.3.ToggleDirection=A
SettingsMenu4.1.4.4.3.3.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.4.4.3.4=#SettingsHotCornerOption4#
SettingsMenu4.1.4.4.3.4.Action=#OptionChanged.Primary#[!SetVariable DisableRightHotCorner 0][!WriteKeyValue Variables DisableRightHotCorner 0 "#@#GlobalVar\UserSettings.inc"][!SetVariable RightHotCornerActionNum 4][!WriteKeyValue Variables RightHotCornerActionNum 4 "#@#GlobalVar\UserSettings.inc"][!UpdateMeasure MeasureCheckmark0][!UpdateMeterGroup ItemIcon][!Redraw]
SettingsMenu4.1.4.4.3.4.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu4.1.4.4.3.4.IconAlpha=
SettingsMenu4.1.4.4.3.4.IconFlip=None
SettingsMenu4.1.4.4.3.4.IconIsToggle=0
SettingsMenu4.1.4.4.3.4.ToggleDirection=A
SettingsMenu4.1.4.4.3.4.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.4.4.3.5=#SettingsHotCornerOption5#
SettingsMenu4.1.4.4.3.5.Action=#OptionChanged.Primary#[!SetVariable DisableRightHotCorner 0][!WriteKeyValue Variables DisableRightHotCorner 0 "#@#GlobalVar\UserSettings.inc"][!SetVariable RightHotCornerActionNum 5][!WriteKeyValue Variables RightHotCornerActionNum 5 "#@#GlobalVar\UserSettings.inc"][!UpdateMeasure MeasureCheckmark0][!UpdateMeterGroup ItemIcon][!Redraw]
SettingsMenu4.1.4.4.3.5.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu4.1.4.4.3.5.IconAlpha=
SettingsMenu4.1.4.4.3.5.IconFlip=None
SettingsMenu4.1.4.4.3.5.IconIsToggle=0
SettingsMenu4.1.4.4.3.5.ToggleDirection=A
SettingsMenu4.1.4.4.3.5.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.4.4.3.6=#SettingsHotCornerOption6#
SettingsMenu4.1.4.4.3.6.Action=#OptionChanged.Primary#[!SetVariable DisableRightHotCorner 0][!WriteKeyValue Variables DisableRightHotCorner 0 "#@#GlobalVar\UserSettings.inc"][!SetVariable RightHotCornerActionNum 6][!WriteKeyValue Variables RightHotCornerActionNum 6 "#@#GlobalVar\UserSettings.inc"][!UpdateMeasure MeasureCheckmark0][!UpdateMeterGroup ItemIcon][!Redraw]
SettingsMenu4.1.4.4.3.6.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu4.1.4.4.3.6.IconAlpha=
SettingsMenu4.1.4.4.3.6.IconFlip=None
SettingsMenu4.1.4.4.3.6.IconIsToggle=0
SettingsMenu4.1.4.4.3.6.ToggleDirection=A
SettingsMenu4.1.4.4.3.6.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.4.4.3.7=#SettingsHotCornerOption7#
SettingsMenu4.1.4.4.3.7.Action=#OptionChanged.Primary#[!SetVariable DisableRightHotCorner 0][!WriteKeyValue Variables DisableRightHotCorner 0 "#@#GlobalVar\UserSettings.inc"][!SetVariable RightHotCornerActionNum 7][!WriteKeyValue Variables RightHotCornerActionNum 7 "#@#GlobalVar\UserSettings.inc"][!UpdateMeasure MeasureCheckmark0][!UpdateMeterGroup ItemIcon][!Redraw]
SettingsMenu4.1.4.4.3.7.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu4.1.4.4.3.7.IconAlpha=
SettingsMenu4.1.4.4.3.7.IconFlip=None
SettingsMenu4.1.4.4.3.7.IconIsToggle=0
SettingsMenu4.1.4.4.3.7.ToggleDirection=A
SettingsMenu4.1.4.4.3.7.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.4.4.3.8=#SettingsHotCornerOption8#
SettingsMenu4.1.4.4.3.8.Action=#OptionChanged.Primary#[!SetVariable DisableRightHotCorner 0][!WriteKeyValue Variables DisableRightHotCorner 0 "#@#GlobalVar\UserSettings.inc"][!SetVariable RightHotCornerActionNum 8][!WriteKeyValue Variables RightHotCornerActionNum 8 "#@#GlobalVar\UserSettings.inc"][!UpdateMeasure MeasureCheckmark0][!UpdateMeterGroup ItemIcon][!Redraw]
SettingsMenu4.1.4.4.3.8.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu4.1.4.4.3.8.IconAlpha=
SettingsMenu4.1.4.4.3.8.IconFlip=None
SettingsMenu4.1.4.4.3.8.IconIsToggle=0
SettingsMenu4.1.4.4.3.8.ToggleDirection=A
SettingsMenu4.1.4.4.3.8.ToggleKey=None
; ---------------------------------------------------------------- ##########
SettingsMenu4.1.4.4.4ItemCount=5
SettingsMenu4.1.4.4.4FolderCount=0
SettingsMenu4.1.4.4.4DividerCount=0
SettingsMenu4.1.4.4.4ModuleName=None
SettingsMenu4.1.4.4.4CheckmarkKey=BarXposOffsetNum
; ---------------------------------------------------------------- ###
SettingsMenu4.1.4.4.4.1=#SettingsCenterTopbarOption0#
SettingsMenu4.1.4.4.4.1.Action=#OptionChanged.Primary#[!SetVariable TopBarRoundCorners 1][!WriteKeyValue Variables TopBarRoundCorners 1 "#@#Themes\#ThemeNum#Settings.inc"][!SetVariable BarXposOffsetNum 1][!WriteKeyValue Variables BarXposOffsetNum 1 "#@#GlobalVar\UserSettings.inc"][!UpdateMeasure MeasureCheckmark0][!UpdateMeterGroup ItemIcon][!Redraw]
SettingsMenu4.1.4.4.4.1.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu4.1.4.4.4.1.IconAlpha=
SettingsMenu4.1.4.4.4.1.IconFlip=None
SettingsMenu4.1.4.4.4.1.IconIsToggle=0
SettingsMenu4.1.4.4.4.1.ToggleDirection=A
SettingsMenu4.1.4.4.4.1.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.4.4.4.2=#SettingsCenterTopbarOption1#
SettingsMenu4.1.4.4.4.2.Action=#OptionChanged.Primary#[!SetVariable TopBarRoundCorners 1][!WriteKeyValue Variables TopBarRoundCorners 1 "#@#Themes\#ThemeNum#Settings.inc"][!SetVariable BarXposOffsetNum 2][!WriteKeyValue Variables BarXposOffsetNum 2 "#@#GlobalVar\UserSettings.inc"][!UpdateMeasure MeasureCheckmark0][!UpdateMeterGroup ItemIcon][!Redraw]
SettingsMenu4.1.4.4.4.2.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu4.1.4.4.4.2.IconAlpha=
SettingsMenu4.1.4.4.4.2.IconFlip=None
SettingsMenu4.1.4.4.4.2.IconIsToggle=0
SettingsMenu4.1.4.4.4.2.ToggleDirection=A
SettingsMenu4.1.4.4.4.2.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.4.4.4.3=#SettingsCenterTopbarOption2#
SettingsMenu4.1.4.4.4.3.Action=#OptionChanged.Primary#[!SetVariable TopBarRoundCorners 1][!WriteKeyValue Variables TopBarRoundCorners 1 "#@#Themes\#ThemeNum#Settings.inc"][!SetVariable BarXposOffsetNum 3][!WriteKeyValue Variables BarXposOffsetNum 3 "#@#GlobalVar\UserSettings.inc"][!UpdateMeasure MeasureCheckmark0][!UpdateMeterGroup ItemIcon][!Redraw]
SettingsMenu4.1.4.4.4.3.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu4.1.4.4.4.3.IconAlpha=
SettingsMenu4.1.4.4.4.3.IconFlip=None
SettingsMenu4.1.4.4.4.3.IconIsToggle=0
SettingsMenu4.1.4.4.4.3.ToggleDirection=A
SettingsMenu4.1.4.4.4.3.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.4.4.4.4=#SettingsCenterTopbarOption3#
SettingsMenu4.1.4.4.4.4.Action=#OptionChanged.Primary#[!SetVariable TopBarRoundCorners 1][!WriteKeyValue Variables TopBarRoundCorners 1 "#@#Themes\#ThemeNum#Settings.inc"][!SetVariable BarXposOffsetNum 4][!WriteKeyValue Variables BarXposOffsetNum 4 "#@#GlobalVar\UserSettings.inc"][!UpdateMeasure MeasureCheckmark0][!UpdateMeterGroup ItemIcon][!Redraw]
SettingsMenu4.1.4.4.4.4.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu4.1.4.4.4.4.IconAlpha=
SettingsMenu4.1.4.4.4.4.IconFlip=None
SettingsMenu4.1.4.4.4.4.IconIsToggle=0
SettingsMenu4.1.4.4.4.4.ToggleDirection=A
SettingsMenu4.1.4.4.4.4.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.4.4.4.5=#SettingsCenterTopbarOption4#
SettingsMenu4.1.4.4.4.5.Action=#OptionChanged.Primary#[!SetVariable TopBarRoundCorners 1][!WriteKeyValue Variables TopBarRoundCorners 1 "#@#Themes\#ThemeNum#Settings.inc"][!SetVariable BarXposOffsetNum 5][!WriteKeyValue Variables BarXposOffsetNum 5 "#@#GlobalVar\UserSettings.inc"][!UpdateMeasure MeasureCheckmark0][!UpdateMeterGroup ItemIcon][!Redraw]
SettingsMenu4.1.4.4.4.5.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu4.1.4.4.4.5.IconAlpha=
SettingsMenu4.1.4.4.4.5.IconFlip=None
SettingsMenu4.1.4.4.4.5.IconIsToggle=0
SettingsMenu4.1.4.4.4.5.ToggleDirection=A
SettingsMenu4.1.4.4.4.5.ToggleKey=None
; ; ---------------------------------------------------------------- ##########
; ; ---------------------------------------------------------------- ###
; ; ---------------------------------------------------------------- ###
; ; ---------------------------------------------------------------- ###
; ; ---------------------------------------------------------------- ###
; ---------------------------------------------------------------- ##########
SettingsMenu3.1.4.5ItemCount=6
SettingsMenu3.1.4.5FolderCount=6
SettingsMenu3.1.4.5DividerCount=0
SettingsMenu3.1.4.5ModuleName=NoIcons
; ---------------------------------------------------------------- ###
SettingsMenu3.1.4.5.1=#SettingsFont1#
SettingsMenu3.1.4.5.1.Action=
SettingsMenu3.1.4.5.1.Icon=#@#Icons\Fixed\#IconSize#\blank.png
SettingsMenu3.1.4.5.1.IconAlpha=
SettingsMenu3.1.4.5.1.IconFlip=None
SettingsMenu3.1.4.5.1.IconIsToggle=0
SettingsMenu3.1.4.5.1.ToggleDirection=A
SettingsMenu3.1.4.5.1.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu3.1.4.5.2=#SettingsFont2#
SettingsMenu3.1.4.5.2.Action=
SettingsMenu3.1.4.5.2.Icon=#@#Icons\Fixed\#IconSize#\blank.png
SettingsMenu3.1.4.5.2.IconAlpha=
SettingsMenu3.1.4.5.2.IconFlip=None
SettingsMenu3.1.4.5.2.IconIsToggle=0
SettingsMenu3.1.4.5.2.ToggleDirection=A
SettingsMenu3.1.4.5.2.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu3.1.4.5.3=#SettingsFont3#
SettingsMenu3.1.4.5.3.Action=
SettingsMenu3.1.4.5.3.Icon=#@#Icons\Fixed\#IconSize#\blank.png
SettingsMenu3.1.4.5.3.IconAlpha=
SettingsMenu3.1.4.5.3.IconFlip=None
SettingsMenu3.1.4.5.3.IconIsToggle=0
SettingsMenu3.1.4.5.3.ToggleDirection=A
SettingsMenu3.1.4.5.3.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu3.1.4.5.4=#SettingsFont4#
SettingsMenu3.1.4.5.4.Action=
SettingsMenu3.1.4.5.4.Icon=#@#Icons\Fixed\#IconSize#\blank.png
SettingsMenu3.1.4.5.4.IconAlpha=
SettingsMenu3.1.4.5.4.IconFlip=None
SettingsMenu3.1.4.5.4.IconIsToggle=0
SettingsMenu3.1.4.5.4.ToggleDirection=A
SettingsMenu3.1.4.5.4.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu3.1.4.5.5=#SettingsFont5#
SettingsMenu3.1.4.5.5.Action=
SettingsMenu3.1.4.5.5.Icon=#@#Icons\Fixed\#IconSize#\blank.png
SettingsMenu3.1.4.5.5.IconAlpha=
SettingsMenu3.1.4.5.5.IconFlip=None
SettingsMenu3.1.4.5.5.IconIsToggle=0
SettingsMenu3.1.4.5.5.ToggleDirection=A
SettingsMenu3.1.4.5.5.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu3.1.4.5.6=#SettingsFont6#
SettingsMenu3.1.4.5.6.Action=
SettingsMenu3.1.4.5.6.Icon=#@#Icons\Fixed\#IconSize#\blank.png
SettingsMenu3.1.4.5.6.IconAlpha=
SettingsMenu3.1.4.5.6.IconFlip=None
SettingsMenu3.1.4.5.6.IconIsToggle=0
SettingsMenu3.1.4.5.6.ToggleDirection=A
SettingsMenu3.1.4.5.6.ToggleKey=None
; ---------------------------------------------------------------- ##########
SettingsMenu4.1.4.5.1ItemCount=11
SettingsMenu4.1.4.5.1FolderCount=0
SettingsMenu4.1.4.5.1DividerCount=1
SettingsMenu4.1.4.5.1ModuleName=FontSelect
; ---------------------------------------------------------------- ###
SettingsMenu4.1.4.5.1.1=%1
SettingsMenu4.1.4.5.1.1.Action=
SettingsMenu4.1.4.5.1.1.Icon=
SettingsMenu4.1.4.5.1.1.IconAlpha=
SettingsMenu4.1.4.5.1.1.IconFlip=None
SettingsMenu4.1.4.5.1.1.IconIsToggle=0
SettingsMenu4.1.4.5.1.1.ToggleDirection=A
SettingsMenu4.1.4.5.1.1.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.4.5.1.2=%1
SettingsMenu4.1.4.5.1.2.Action=
SettingsMenu4.1.4.5.1.2.Icon=
SettingsMenu4.1.4.5.1.2.IconAlpha=
SettingsMenu4.1.4.5.1.2.IconFlip=None
SettingsMenu4.1.4.5.1.2.IconIsToggle=0
SettingsMenu4.1.4.5.1.2.ToggleDirection=A
SettingsMenu4.1.4.5.1.2.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.4.5.1.3=%1
SettingsMenu4.1.4.5.1.3.Action=
SettingsMenu4.1.4.5.1.3.Icon=
SettingsMenu4.1.4.5.1.3.IconAlpha=
SettingsMenu4.1.4.5.1.3.IconFlip=None
SettingsMenu4.1.4.5.1.3.IconIsToggle=0
SettingsMenu4.1.4.5.1.3.ToggleDirection=A
SettingsMenu4.1.4.5.1.3.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.4.5.1.4=%1
SettingsMenu4.1.4.5.1.4.Action=
SettingsMenu4.1.4.5.1.4.Icon=
SettingsMenu4.1.4.5.1.4.IconAlpha=
SettingsMenu4.1.4.5.1.4.IconFlip=None
SettingsMenu4.1.4.5.1.4.IconIsToggle=0
SettingsMenu4.1.4.5.1.4.ToggleDirection=A
SettingsMenu4.1.4.5.1.4.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.4.5.1.5=%1
SettingsMenu4.1.4.5.1.5.Action=
SettingsMenu4.1.4.5.1.5.Icon=
SettingsMenu4.1.4.5.1.5.IconAlpha=
SettingsMenu4.1.4.5.1.5.IconFlip=None
SettingsMenu4.1.4.5.1.5.IconIsToggle=0
SettingsMenu4.1.4.5.1.5.ToggleDirection=A
SettingsMenu4.1.4.5.1.5.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.4.5.1.6=%1
SettingsMenu4.1.4.5.1.6.Action=
SettingsMenu4.1.4.5.1.6.Icon=
SettingsMenu4.1.4.5.1.6.IconAlpha=
SettingsMenu4.1.4.5.1.6.IconFlip=None
SettingsMenu4.1.4.5.1.6.IconIsToggle=0
SettingsMenu4.1.4.5.1.6.ToggleDirection=A
SettingsMenu4.1.4.5.1.6.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.4.5.1.7=%1
SettingsMenu4.1.4.5.1.7.Action=
SettingsMenu4.1.4.5.1.7.Icon=
SettingsMenu4.1.4.5.1.7.IconAlpha=
SettingsMenu4.1.4.5.1.7.IconFlip=None
SettingsMenu4.1.4.5.1.7.IconIsToggle=0
SettingsMenu4.1.4.5.1.7.ToggleDirection=A
SettingsMenu4.1.4.5.1.7.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.4.5.1.8=%1
SettingsMenu4.1.4.5.1.8.Action=
SettingsMenu4.1.4.5.1.8.Icon=
SettingsMenu4.1.4.5.1.8.IconAlpha=
SettingsMenu4.1.4.5.1.8.IconFlip=None
SettingsMenu4.1.4.5.1.8.IconIsToggle=0
SettingsMenu4.1.4.5.1.8.ToggleDirection=A
SettingsMenu4.1.4.5.1.8.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.4.5.1.9=%1
SettingsMenu4.1.4.5.1.9.Action=
SettingsMenu4.1.4.5.1.9.Icon=
SettingsMenu4.1.4.5.1.9.IconAlpha=
SettingsMenu4.1.4.5.1.9.IconFlip=None
SettingsMenu4.1.4.5.1.9.IconIsToggle=0
SettingsMenu4.1.4.5.1.9.ToggleDirection=A
SettingsMenu4.1.4.5.1.9.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.4.5.1.10=%1
SettingsMenu4.1.4.5.1.10.Action=
SettingsMenu4.1.4.5.1.10.Icon=
SettingsMenu4.1.4.5.1.10.IconAlpha=
SettingsMenu4.1.4.5.1.10.IconFlip=None
SettingsMenu4.1.4.5.1.10.IconIsToggle=0
SettingsMenu4.1.4.5.1.10.ToggleDirection=A
SettingsMenu4.1.4.5.1.10.ToggleKey=None
; ---------------------------------------------------------------- ##########
SettingsMenu4.1.4.5.2ItemCount=7
SettingsMenu4.1.4.5.2FolderCount=0
SettingsMenu4.1.4.5.2DividerCount=0
SettingsMenu4.1.4.5.2ModuleName=FontSize
SettingsMenu4.1.4.5.2CheckmarkKey=FontSizeOffsetNum
; ---------------------------------------------------------------- ###
SettingsMenu4.1.4.5.2.1=#SettingsFontSize1#
SettingsMenu4.1.4.5.2.1.Action=#OptionChanged.Suite#[!SetVariable FontSizeOffsetNum 1][!WriteKeyValue Variables FontSizeOffsetNum 1 "#@#GlobalVar\UserSettings.inc"][!SetVariable FontSizeOffset -3][!SetVariable FontSizeOffset -3 "Droptop\DropdownBar"][!WriteKeyValue Variables FontSizeOffset -3 "#@#Themes\#ThemeNum#Settings.inc"][!UpdateMeasure MeasureCheckmark0][!UpdateMeter *][!Redraw][!UpdateMeter * "Droptop\DropdownBar"][!UpdateMeter * "Droptop\DropdownBar"][!Redraw "Droptop\DropdownBar"]
SettingsMenu4.1.4.5.2.1.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu4.1.4.5.2.1.IconAlpha=
SettingsMenu4.1.4.5.2.1.IconFlip=None
SettingsMenu4.1.4.5.2.1.IconIsToggle=0
SettingsMenu4.1.4.5.2.1.ToggleDirection=A
SettingsMenu4.1.4.5.2.1.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.4.5.2.2=#SettingsFontSize2#
SettingsMenu4.1.4.5.2.2.Action=#OptionChanged.Suite#[!SetVariable FontSizeOffsetNum 2][!WriteKeyValue Variables FontSizeOffsetNum 2 "#@#GlobalVar\UserSettings.inc"][!SetVariable FontSizeOffset -2][!SetVariable FontSizeOffset -2 "Droptop\DropdownBar"][!WriteKeyValue Variables FontSizeOffset -2 "#@#Themes\#ThemeNum#Settings.inc"][!UpdateMeasure MeasureCheckmark0][!UpdateMeter *][!Redraw][!UpdateMeter * "Droptop\DropdownBar"][!UpdateMeter * "Droptop\DropdownBar"][!Redraw "Droptop\DropdownBar"]
SettingsMenu4.1.4.5.2.2.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu4.1.4.5.2.2.IconAlpha=
SettingsMenu4.1.4.5.2.2.IconFlip=None
SettingsMenu4.1.4.5.2.2.IconIsToggle=0
SettingsMenu4.1.4.5.2.2.ToggleDirection=A
SettingsMenu4.1.4.5.2.2.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.4.5.2.3=#SettingsFontSize3#
SettingsMenu4.1.4.5.2.3.Action=#OptionChanged.Suite#[!SetVariable FontSizeOffsetNum 3][!WriteKeyValue Variables FontSizeOffsetNum 3 "#@#GlobalVar\UserSettings.inc"][!SetVariable FontSizeOffset -1][!SetVariable FontSizeOffset -1 "Droptop\DropdownBar"][!WriteKeyValue Variables FontSizeOffset -1 "#@#Themes\#ThemeNum#Settings.inc"][!UpdateMeasure MeasureCheckmark0][!UpdateMeter *][!Redraw][!UpdateMeter * "Droptop\DropdownBar"][!UpdateMeter * "Droptop\DropdownBar"][!Redraw "Droptop\DropdownBar"]
SettingsMenu4.1.4.5.2.3.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu4.1.4.5.2.3.IconAlpha=
SettingsMenu4.1.4.5.2.3.IconFlip=None
SettingsMenu4.1.4.5.2.3.IconIsToggle=0
SettingsMenu4.1.4.5.2.3.ToggleDirection=A
SettingsMenu4.1.4.5.2.3.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.4.5.2.4=#SettingsFontSize4#
SettingsMenu4.1.4.5.2.4.Action=#OptionChanged.Suite#[!SetVariable FontSizeOffsetNum 4][!WriteKeyValue Variables FontSizeOffsetNum 4 "#@#GlobalVar\UserSettings.inc"][!SetVariable FontSizeOffset 0][!SetVariable FontSizeOffset 0 "Droptop\DropdownBar"][!WriteKeyValue Variables FontSizeOffset 0 "#@#Themes\#ThemeNum#Settings.inc"][!UpdateMeasure MeasureCheckmark0][!UpdateMeter *][!Redraw][!UpdateMeter * "Droptop\DropdownBar"][!UpdateMeter * "Droptop\DropdownBar"][!Redraw "Droptop\DropdownBar"]
SettingsMenu4.1.4.5.2.4.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu4.1.4.5.2.4.IconAlpha=
SettingsMenu4.1.4.5.2.4.IconFlip=None
SettingsMenu4.1.4.5.2.4.IconIsToggle=0
SettingsMenu4.1.4.5.2.4.ToggleDirection=A
SettingsMenu4.1.4.5.2.4.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.4.5.2.5=#SettingsFontSize5#
SettingsMenu4.1.4.5.2.5.Action=#OptionChanged.Suite#[!SetVariable FontSizeOffsetNum 5][!WriteKeyValue Variables FontSizeOffsetNum 5 "#@#GlobalVar\UserSettings.inc"][!SetVariable FontSizeOffset 1][!SetVariable FontSizeOffset 1 "Droptop\DropdownBar"][!WriteKeyValue Variables FontSizeOffset 1 "#@#Themes\#ThemeNum#Settings.inc"][!UpdateMeasure MeasureCheckmark0][!UpdateMeter *][!Redraw][!UpdateMeter * "Droptop\DropdownBar"][!UpdateMeter * "Droptop\DropdownBar"][!Redraw "Droptop\DropdownBar"]
SettingsMenu4.1.4.5.2.5.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu4.1.4.5.2.5.IconAlpha=
SettingsMenu4.1.4.5.2.5.IconFlip=None
SettingsMenu4.1.4.5.2.5.IconIsToggle=0
SettingsMenu4.1.4.5.2.5.ToggleDirection=A
SettingsMenu4.1.4.5.2.5.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.4.5.2.6=#SettingsFontSize6#
SettingsMenu4.1.4.5.2.6.Action=#OptionChanged.Suite#[!SetVariable FontSizeOffsetNum 6][!WriteKeyValue Variables FontSizeOffsetNum 6 "#@#GlobalVar\UserSettings.inc"][!SetVariable FontSizeOffset 2][!SetVariable FontSizeOffset 2 "Droptop\DropdownBar"][!WriteKeyValue Variables FontSizeOffset 2 "#@#Themes\#ThemeNum#Settings.inc"][!UpdateMeasure MeasureCheckmark0][!UpdateMeter *][!Redraw][!UpdateMeter * "Droptop\DropdownBar"][!UpdateMeter * "Droptop\DropdownBar"][!Redraw "Droptop\DropdownBar"]
SettingsMenu4.1.4.5.2.6.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu4.1.4.5.2.6.IconAlpha=
SettingsMenu4.1.4.5.2.6.IconFlip=None
SettingsMenu4.1.4.5.2.6.IconIsToggle=0
SettingsMenu4.1.4.5.2.6.ToggleDirection=A
SettingsMenu4.1.4.5.2.6.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.4.5.2.7=#SettingsFontSize7#
SettingsMenu4.1.4.5.2.7.Action=#OptionChanged.Suite#[!SetVariable FontSizeOffsetNum 7][!WriteKeyValue Variables FontSizeOffsetNum 7 "#@#GlobalVar\UserSettings.inc"][!SetVariable FontSizeOffset 3][!SetVariable FontSizeOffset 3 "Droptop\DropdownBar"][!WriteKeyValue Variables FontSizeOffset 3 "#@#Themes\#ThemeNum#Settings.inc"][!UpdateMeasure MeasureCheckmark0][!UpdateMeter *][!Redraw][!UpdateMeter * "Droptop\DropdownBar"][!UpdateMeter * "Droptop\DropdownBar"][!Redraw "Droptop\DropdownBar"]
SettingsMenu4.1.4.5.2.7.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu4.1.4.5.2.7.IconAlpha=
SettingsMenu4.1.4.5.2.7.IconFlip=None
SettingsMenu4.1.4.5.2.7.IconIsToggle=0
SettingsMenu4.1.4.5.2.7.ToggleDirection=A
SettingsMenu4.1.4.5.2.7.ToggleKey=None
; ---------------------------------------------------------------- ##########
SettingsMenu4.1.4.5.3ItemCount=7
SettingsMenu4.1.4.5.3FolderCount=0
SettingsMenu4.1.4.5.3DividerCount=0
SettingsMenu4.1.4.5.3ModuleName=FontPosition
SettingsMenu4.1.4.5.3CheckmarkKey=FontYposOffsetNum
; ---------------------------------------------------------------- ###
SettingsMenu4.1.4.5.3.1=#SettingsFontPosition1#
SettingsMenu4.1.4.5.3.1.Action=#OptionChanged.Suite#[!SetVariable FontYposOffsetNum 1][!WriteKeyValue Variables FontYposOffsetNum 1 "#@#GlobalVar\UserSettings.inc"][!SetVariable FontYposOffset -3][!SetVariable FontYposOffset -3 "Droptop\DropdownBar"][!WriteKeyValue Variables FontYposOffset -3 "#@#Themes\#ThemeNum#Settings.inc"][!UpdateMeasure MeasureCheckmark0][!UpdateMeterGroup ItemIcon][!Redraw][!UpdateMeter * "Droptop\DropdownBar"][!Redraw "Droptop\DropdownBar"]
SettingsMenu4.1.4.5.3.1.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu4.1.4.5.3.1.IconAlpha=
SettingsMenu4.1.4.5.3.1.IconFlip=None
SettingsMenu4.1.4.5.3.1.IconIsToggle=0
SettingsMenu4.1.4.5.3.1.ToggleDirection=A
SettingsMenu4.1.4.5.3.1.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.4.5.3.2=#SettingsFontPosition2#
SettingsMenu4.1.4.5.3.2.Action=#OptionChanged.Suite#[!SetVariable FontYposOffsetNum 2][!WriteKeyValue Variables FontYposOffsetNum 2 "#@#GlobalVar\UserSettings.inc"][!SetVariable FontYposOffset -2][!SetVariable FontYposOffset -2 "Droptop\DropdownBar"][!WriteKeyValue Variables FontYposOffset -2 "#@#Themes\#ThemeNum#Settings.inc"][!UpdateMeasure MeasureCheckmark0][!UpdateMeterGroup ItemIcon][!Redraw][!UpdateMeter * "Droptop\DropdownBar"][!Redraw "Droptop\DropdownBar"]
SettingsMenu4.1.4.5.3.2.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu4.1.4.5.3.2.IconAlpha=
SettingsMenu4.1.4.5.3.2.IconFlip=None
SettingsMenu4.1.4.5.3.2.IconIsToggle=0
SettingsMenu4.1.4.5.3.2.ToggleDirection=A
SettingsMenu4.1.4.5.3.2.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.4.5.3.3=#SettingsFontPosition3#
SettingsMenu4.1.4.5.3.3.Action=#OptionChanged.Suite#[!SetVariable FontYposOffsetNum 3][!WriteKeyValue Variables FontYposOffsetNum 3 "#@#GlobalVar\UserSettings.inc"][!SetVariable FontYposOffset -1][!SetVariable FontYposOffset -1 "Droptop\DropdownBar"][!WriteKeyValue Variables FontYposOffset -1 "#@#Themes\#ThemeNum#Settings.inc"][!UpdateMeasure MeasureCheckmark0][!UpdateMeterGroup ItemIcon][!Redraw][!UpdateMeter * "Droptop\DropdownBar"][!Redraw "Droptop\DropdownBar"]
SettingsMenu4.1.4.5.3.3.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu4.1.4.5.3.3.IconAlpha=
SettingsMenu4.1.4.5.3.3.IconFlip=None
SettingsMenu4.1.4.5.3.3.IconIsToggle=0
SettingsMenu4.1.4.5.3.3.ToggleDirection=A
SettingsMenu4.1.4.5.3.3.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.4.5.3.4=#SettingsFontPosition4#
SettingsMenu4.1.4.5.3.4.Action=#OptionChanged.Suite#[!SetVariable FontYposOffsetNum 4][!WriteKeyValue Variables FontYposOffsetNum 4 "#@#GlobalVar\UserSettings.inc"][!SetVariable FontYposOffset 0][!SetVariable FontYposOffset 0 "Droptop\DropdownBar"][!WriteKeyValue Variables FontYposOffset 0 "#@#Themes\#ThemeNum#Settings.inc"][!UpdateMeasure MeasureCheckmark0][!UpdateMeterGroup ItemIcon][!Redraw][!UpdateMeter * "Droptop\DropdownBar"][!Redraw "Droptop\DropdownBar"]
SettingsMenu4.1.4.5.3.4.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu4.1.4.5.3.4.IconAlpha=
SettingsMenu4.1.4.5.3.4.IconFlip=None
SettingsMenu4.1.4.5.3.4.IconIsToggle=0
SettingsMenu4.1.4.5.3.4.ToggleDirection=A
SettingsMenu4.1.4.5.3.4.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.4.5.3.5=#SettingsFontPosition5#
SettingsMenu4.1.4.5.3.5.Action=#OptionChanged.Suite#[!SetVariable FontYposOffsetNum 5][!WriteKeyValue Variables FontYposOffsetNum 5 "#@#GlobalVar\UserSettings.inc"][!SetVariable FontYposOffset 1][!SetVariable FontYposOffset 1 "Droptop\DropdownBar"][!WriteKeyValue Variables FontYposOffset 1 "#@#Themes\#ThemeNum#Settings.inc"][!UpdateMeasure MeasureCheckmark0][!UpdateMeterGroup ItemIcon][!Redraw][!UpdateMeter * "Droptop\DropdownBar"][!Redraw "Droptop\DropdownBar"]
SettingsMenu4.1.4.5.3.5.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu4.1.4.5.3.5.IconAlpha=
SettingsMenu4.1.4.5.3.5.IconFlip=None
SettingsMenu4.1.4.5.3.5.IconIsToggle=0
SettingsMenu4.1.4.5.3.5.ToggleDirection=A
SettingsMenu4.1.4.5.3.5.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.4.5.3.6=#SettingsFontPosition6#
SettingsMenu4.1.4.5.3.6.Action=#OptionChanged.Suite#[!SetVariable FontYposOffsetNum 6][!WriteKeyValue Variables FontYposOffsetNum 6 "#@#GlobalVar\UserSettings.inc"][!SetVariable FontYposOffset 2][!SetVariable FontYposOffset 2 "Droptop\DropdownBar"][!WriteKeyValue Variables FontYposOffset 2 "#@#Themes\#ThemeNum#Settings.inc"][!UpdateMeasure MeasureCheckmark0][!UpdateMeterGroup ItemIcon][!Redraw][!UpdateMeter * "Droptop\DropdownBar"][!Redraw "Droptop\DropdownBar"]
SettingsMenu4.1.4.5.3.6.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu4.1.4.5.3.6.IconAlpha=
SettingsMenu4.1.4.5.3.6.IconFlip=None
SettingsMenu4.1.4.5.3.6.IconIsToggle=0
SettingsMenu4.1.4.5.3.6.ToggleDirection=A
SettingsMenu4.1.4.5.3.6.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.4.5.3.7=#SettingsFontPosition7#
SettingsMenu4.1.4.5.3.7.Action=#OptionChanged.Suite#[!SetVariable FontYposOffsetNum 7][!WriteKeyValue Variables FontYposOffsetNum 7 "#@#GlobalVar\UserSettings.inc"][!SetVariable FontYposOffset 3][!SetVariable FontYposOffset 3 "Droptop\DropdownBar"][!WriteKeyValue Variables FontYposOffset 3 "#@#Themes\#ThemeNum#Settings.inc"][!UpdateMeasure MeasureCheckmark0][!UpdateMeterGroup ItemIcon][!Redraw][!UpdateMeter * "Droptop\DropdownBar"][!Redraw "Droptop\DropdownBar"]
SettingsMenu4.1.4.5.3.7.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu4.1.4.5.3.7.IconAlpha=
SettingsMenu4.1.4.5.3.7.IconFlip=None
SettingsMenu4.1.4.5.3.7.IconIsToggle=0
SettingsMenu4.1.4.5.3.7.ToggleDirection=A
SettingsMenu4.1.4.5.3.7.ToggleKey=None
; ---------------------------------------------------------------- ##########
SettingsMenu4.1.4.5.4ItemCount=4
SettingsMenu4.1.4.5.4FolderCount=0
SettingsMenu4.1.4.5.4DividerCount=0
SettingsMenu4.1.4.5.4ModuleName=FontWeight
SettingsMenu4.1.4.5.4CheckmarkKey=FontWeightNum
; ---------------------------------------------------------------- ###
SettingsMenu4.1.4.5.4.1=#SettingsFontWeight1#
SettingsMenu4.1.4.5.4.1.Action=#OptionChanged.Suite#[!SetVariable FontWeightNum 1][!WriteKeyValue Variables FontWeightNum 1 "#@#GlobalVar\UserSettings.inc"][!SetVariable FontWeight 200][!SetVariable FontWeight 200 "Droptop\DropdownBar"][!WriteKeyValue Variables FontWeight 200 "#@#Themes\#ThemeNum#Settings.inc"][!UpdateMeasure MeasureCheckmark0][!UpdateMeterGroup ItemIcon][!Redraw][!UpdateMeter * "Droptop\DropdownBar"][!Redraw "Droptop\DropdownBar"]
SettingsMenu4.1.4.5.4.1.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu4.1.4.5.4.1.IconAlpha=
SettingsMenu4.1.4.5.4.1.IconFlip=None
SettingsMenu4.1.4.5.4.1.IconIsToggle=0
SettingsMenu4.1.4.5.4.1.ToggleDirection=A
SettingsMenu4.1.4.5.4.1.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.4.5.4.2=#SettingsFontWeight2#
SettingsMenu4.1.4.5.4.2.Action=#OptionChanged.Suite#[!SetVariable FontWeightNum 2][!WriteKeyValue Variables FontWeightNum 2 "#@#GlobalVar\UserSettings.inc"][!SetVariable FontWeight 400][!SetVariable FontWeight 400 "Droptop\DropdownBar"][!WriteKeyValue Variables FontWeight 400 "#@#Themes\#ThemeNum#Settings.inc"][!UpdateMeasure MeasureCheckmark0][!UpdateMeterGroup ItemIcon][!Redraw][!UpdateMeter * "Droptop\DropdownBar"][!Redraw "Droptop\DropdownBar"]
SettingsMenu4.1.4.5.4.2.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu4.1.4.5.4.2.IconAlpha=
SettingsMenu4.1.4.5.4.2.IconFlip=None
SettingsMenu4.1.4.5.4.2.IconIsToggle=0
SettingsMenu4.1.4.5.4.2.ToggleDirection=A
SettingsMenu4.1.4.5.4.2.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.4.5.4.3=#SettingsFontWeight3#
SettingsMenu4.1.4.5.4.3.Action=#OptionChanged.Suite#[!SetVariable FontWeightNum 3][!WriteKeyValue Variables FontWeightNum 3 "#@#GlobalVar\UserSettings.inc"][!SetVariable FontWeight 600][!SetVariable FontWeight 600 "Droptop\DropdownBar"][!WriteKeyValue Variables FontWeight 600 "#@#Themes\#ThemeNum#Settings.inc"][!UpdateMeasure MeasureCheckmark0][!UpdateMeterGroup ItemIcon][!Redraw][!UpdateMeter * "Droptop\DropdownBar"][!Redraw "Droptop\DropdownBar"]
SettingsMenu4.1.4.5.4.3.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu4.1.4.5.4.3.IconAlpha=
SettingsMenu4.1.4.5.4.3.IconFlip=None
SettingsMenu4.1.4.5.4.3.IconIsToggle=0
SettingsMenu4.1.4.5.4.3.ToggleDirection=A
SettingsMenu4.1.4.5.4.3.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.4.5.4.4=#SettingsFontWeight4#
SettingsMenu4.1.4.5.4.4.Action=#OptionChanged.Suite#[!SetVariable FontWeightNum 4][!WriteKeyValue Variables FontWeightNum 4 "#@#GlobalVar\UserSettings.inc"][!SetVariable FontWeight 800][!SetVariable FontWeight 800 "Droptop\DropdownBar"][!WriteKeyValue Variables FontWeight 800 "#@#Themes\#ThemeNum#Settings.inc"][!UpdateMeasure MeasureCheckmark0][!UpdateMeterGroup ItemIcon][!Redraw][!UpdateMeter * "Droptop\DropdownBar"][!Redraw "Droptop\DropdownBar"]
SettingsMenu4.1.4.5.4.4.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu4.1.4.5.4.4.IconAlpha=
SettingsMenu4.1.4.5.4.4.IconFlip=None
SettingsMenu4.1.4.5.4.4.IconIsToggle=0
SettingsMenu4.1.4.5.4.4.ToggleDirection=A
SettingsMenu4.1.4.5.4.4.ToggleKey=None
; ---------------------------------------------------------------- ##########
SettingsMenu4.1.4.5.5ItemCount=7
SettingsMenu4.1.4.5.5FolderCount=0
SettingsMenu4.1.4.5.5DividerCount=0
SettingsMenu4.1.4.5.5ModuleName=FontSpacing
SettingsMenu4.1.4.5.5CheckmarkKey=FontSpacingNum
; ---------------------------------------------------------------- ###
SettingsMenu4.1.4.5.5.1=#SettingsCharacterSpacing1#
SettingsMenu4.1.4.5.5.1.Action=#OptionChanged.Suite#[!SetVariable FontSpacingNum 1][!WriteKeyValue Variables FontSpacingNum 1 "#@#GlobalVar\UserSettings.inc"][!SetVariable FontSpaceOffset -0.3][!SetVariable FontSpaceOffset -0.3 "Droptop\DropdownBar"][!WriteKeyValue Variables FontSpaceOffset -0.3 "#@#Themes\#ThemeNum#Settings.inc"][!UpdateMeasure MeasureCheckmark0][!UpdateMeterGroup ItemIcon][!Redraw][!UpdateMeter * "Droptop\DropdownBar"][!UpdateMeter * "Droptop\DropdownBar"][!Redraw "Droptop\DropdownBar"]
SettingsMenu4.1.4.5.5.1.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu4.1.4.5.5.1.IconAlpha=
SettingsMenu4.1.4.5.5.1.IconFlip=None
SettingsMenu4.1.4.5.5.1.IconIsToggle=0
SettingsMenu4.1.4.5.5.1.ToggleDirection=A
SettingsMenu4.1.4.5.5.1.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.4.5.5.2=#SettingsCharacterSpacing2#
SettingsMenu4.1.4.5.5.2.Action=#OptionChanged.Suite#[!SetVariable FontSpacingNum 2][!WriteKeyValue Variables FontSpacingNum 2 "#@#GlobalVar\UserSettings.inc"][!SetVariable FontSpaceOffset -0.2][!SetVariable FontSpaceOffset -0.2 "Droptop\DropdownBar"][!WriteKeyValue Variables FontSpaceOffset -0.2 "#@#Themes\#ThemeNum#Settings.inc"][!UpdateMeasure MeasureCheckmark0][!UpdateMeterGroup ItemIcon][!Redraw][!UpdateMeter * "Droptop\DropdownBar"][!UpdateMeter * "Droptop\DropdownBar"][!Redraw "Droptop\DropdownBar"]
SettingsMenu4.1.4.5.5.2.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu4.1.4.5.5.2.IconAlpha=
SettingsMenu4.1.4.5.5.2.IconFlip=None
SettingsMenu4.1.4.5.5.2.IconIsToggle=0
SettingsMenu4.1.4.5.5.2.ToggleDirection=A
SettingsMenu4.1.4.5.5.2.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.4.5.5.3=#SettingsCharacterSpacing3#
SettingsMenu4.1.4.5.5.3.Action=#OptionChanged.Suite#[!SetVariable FontSpacingNum 3][!WriteKeyValue Variables FontSpacingNum 3 "#@#GlobalVar\UserSettings.inc"][!SetVariable FontSpaceOffset -0.1][!SetVariable FontSpaceOffset -0.1 "Droptop\DropdownBar"][!WriteKeyValue Variables FontSpaceOffset -0.1 "#@#Themes\#ThemeNum#Settings.inc"][!UpdateMeasure MeasureCheckmark0][!UpdateMeterGroup ItemIcon][!Redraw][!UpdateMeter * "Droptop\DropdownBar"][!UpdateMeter * "Droptop\DropdownBar"][!Redraw "Droptop\DropdownBar"]
SettingsMenu4.1.4.5.5.3.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu4.1.4.5.5.3.IconAlpha=
SettingsMenu4.1.4.5.5.3.IconFlip=None
SettingsMenu4.1.4.5.5.3.IconIsToggle=0
SettingsMenu4.1.4.5.5.3.ToggleDirection=A
SettingsMenu4.1.4.5.5.3.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.4.5.5.4=#SettingsCharacterSpacing4#
SettingsMenu4.1.4.5.5.4.Action=#OptionChanged.Suite#[!SetVariable FontSpacingNum 4][!WriteKeyValue Variables FontSpacingNum 4 "#@#GlobalVar\UserSettings.inc"][!SetVariable FontSpaceOffset 0][!SetVariable FontSpaceOffset 0 "Droptop\DropdownBar"][!WriteKeyValue Variables FontSpaceOffset 0 "#@#Themes\#ThemeNum#Settings.inc"][!UpdateMeasure MeasureCheckmark0][!UpdateMeterGroup ItemIcon][!Redraw][!UpdateMeter * "Droptop\DropdownBar"][!UpdateMeter * "Droptop\DropdownBar"][!Redraw "Droptop\DropdownBar"]
SettingsMenu4.1.4.5.5.4.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu4.1.4.5.5.4.IconAlpha=
SettingsMenu4.1.4.5.5.4.IconFlip=None
SettingsMenu4.1.4.5.5.4.IconIsToggle=0
SettingsMenu4.1.4.5.5.4.ToggleDirection=A
SettingsMenu4.1.4.5.5.4.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.4.5.5.5=#SettingsCharacterSpacing5#
SettingsMenu4.1.4.5.5.5.Action=#OptionChanged.Suite#[!SetVariable FontSpacingNum 5][!WriteKeyValue Variables FontSpacingNum 5 "#@#GlobalVar\UserSettings.inc"][!SetVariable FontSpaceOffset 0.1][!SetVariable FontSpaceOffset 0.1 "Droptop\DropdownBar"][!WriteKeyValue Variables FontSpaceOffset 0.1 "#@#Themes\#ThemeNum#Settings.inc"][!UpdateMeasure MeasureCheckmark0][!UpdateMeterGroup ItemIcon][!Redraw][!UpdateMeter * "Droptop\DropdownBar"][!UpdateMeter * "Droptop\DropdownBar"][!Redraw "Droptop\DropdownBar"]
SettingsMenu4.1.4.5.5.5.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu4.1.4.5.5.5.IconAlpha=
SettingsMenu4.1.4.5.5.5.IconFlip=None
SettingsMenu4.1.4.5.5.5.IconIsToggle=0
SettingsMenu4.1.4.5.5.5.ToggleDirection=A
SettingsMenu4.1.4.5.5.5.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.4.5.5.6=#SettingsCharacterSpacing6#
SettingsMenu4.1.4.5.5.6.Action=#OptionChanged.Suite#[!SetVariable FontSpacingNum 6][!WriteKeyValue Variables FontSpacingNum 6 "#@#GlobalVar\UserSettings.inc"][!SetVariable FontSpaceOffset 0.2][!SetVariable FontSpaceOffset 0.2 "Droptop\DropdownBar"][!WriteKeyValue Variables FontSpaceOffset 0.2 "#@#Themes\#ThemeNum#Settings.inc"][!UpdateMeasure MeasureCheckmark0][!UpdateMeterGroup ItemIcon][!Redraw][!UpdateMeter * "Droptop\DropdownBar"][!UpdateMeter * "Droptop\DropdownBar"][!Redraw "Droptop\DropdownBar"]
SettingsMenu4.1.4.5.5.6.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu4.1.4.5.5.6.IconAlpha=
SettingsMenu4.1.4.5.5.6.IconFlip=None
SettingsMenu4.1.4.5.5.6.IconIsToggle=0
SettingsMenu4.1.4.5.5.6.ToggleDirection=A
SettingsMenu4.1.4.5.5.6.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.4.5.5.7=#SettingsCharacterSpacing7#
SettingsMenu4.1.4.5.5.7.Action=#OptionChanged.Suite#[!SetVariable FontSpacingNum 7][!WriteKeyValue Variables FontSpacingNum 7 "#@#GlobalVar\UserSettings.inc"][!SetVariable FontSpaceOffset 0.3][!SetVariable FontSpaceOffset 0.3 "Droptop\DropdownBar"][!WriteKeyValue Variables FontSpaceOffset 0.3 "#@#Themes\#ThemeNum#Settings.inc"][!UpdateMeasure MeasureCheckmark0][!UpdateMeterGroup ItemIcon][!Redraw][!UpdateMeter * "Droptop\DropdownBar"][!UpdateMeter * "Droptop\DropdownBar"][!Redraw "Droptop\DropdownBar"]
SettingsMenu4.1.4.5.5.7.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu4.1.4.5.5.7.IconAlpha=
SettingsMenu4.1.4.5.5.7.IconFlip=None
SettingsMenu4.1.4.5.5.7.IconIsToggle=0
SettingsMenu4.1.4.5.5.7.ToggleDirection=A
SettingsMenu4.1.4.5.5.7.ToggleKey=None
; ---------------------------------------------------------------- ##########
SettingsMenu4.1.4.5.6ItemCount=7
SettingsMenu4.1.4.5.6FolderCount=0
SettingsMenu4.1.4.5.6DividerCount=0
SettingsMenu4.1.4.5.6ModuleName=FontPosition
SettingsMenu4.1.4.5.6CheckmarkKey=ButtonSizeNum
; ---------------------------------------------------------------- ###
SettingsMenu4.1.4.5.6.1=#SettingsButtonSize1#
SettingsMenu4.1.4.5.6.1.Action=#OptionChanged.Suite#[!SetVariable ButtonSizeNum 1][!WriteKeyValue Variables ButtonSizeNum 1 "#@#GlobalVar\UserSettings.inc"][!SetVariable IconSizeOffset -3][!SetVariable IconSizeOffset -3 "Droptop\DropdownBar"][!WriteKeyValue Variables IconSizeOffset -3 "#@#Themes\#ThemeNum#Settings.inc"][!UpdateMeasure MeasureCheckmark0][!UpdateMeterGroup ItemIcon][!Redraw][!UpdateMeter * "Droptop\DropdownBar"][!UpdateMeter * "Droptop\DropdownBar"][!Redraw "Droptop\DropdownBar"]
SettingsMenu4.1.4.5.6.1.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu4.1.4.5.6.1.IconAlpha=
SettingsMenu4.1.4.5.6.1.IconFlip=None
SettingsMenu4.1.4.5.6.1.IconIsToggle=0
SettingsMenu4.1.4.5.6.1.ToggleDirection=A
SettingsMenu4.1.4.5.6.1.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.4.5.6.2=#SettingsButtonSize2#
SettingsMenu4.1.4.5.6.2.Action=#OptionChanged.Suite#[!SetVariable ButtonSizeNum 2][!WriteKeyValue Variables ButtonSizeNum 2 "#@#GlobalVar\UserSettings.inc"][!SetVariable IconSizeOffset -2][!SetVariable IconSizeOffset -2 "Droptop\DropdownBar"][!WriteKeyValue Variables IconSizeOffset -2 "#@#Themes\#ThemeNum#Settings.inc"][!UpdateMeasure MeasureCheckmark0][!UpdateMeterGroup ItemIcon][!Redraw][!UpdateMeter * "Droptop\DropdownBar"][!UpdateMeter * "Droptop\DropdownBar"][!Redraw "Droptop\DropdownBar"]
SettingsMenu4.1.4.5.6.2.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu4.1.4.5.6.2.IconAlpha=
SettingsMenu4.1.4.5.6.2.IconFlip=None
SettingsMenu4.1.4.5.6.2.IconIsToggle=0
SettingsMenu4.1.4.5.6.2.ToggleDirection=A
SettingsMenu4.1.4.5.6.2.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.4.5.6.3=#SettingsButtonSize3#
SettingsMenu4.1.4.5.6.3.Action=#OptionChanged.Suite#[!SetVariable ButtonSizeNum 3][!WriteKeyValue Variables ButtonSizeNum 3 "#@#GlobalVar\UserSettings.inc"][!SetVariable IconSizeOffset -1][!SetVariable IconSizeOffset -1 "Droptop\DropdownBar"][!WriteKeyValue Variables IconSizeOffset -1 "#@#Themes\#ThemeNum#Settings.inc"][!UpdateMeasure MeasureCheckmark0][!UpdateMeterGroup ItemIcon][!Redraw][!UpdateMeter * "Droptop\DropdownBar"][!UpdateMeter * "Droptop\DropdownBar"][!Redraw "Droptop\DropdownBar"]
SettingsMenu4.1.4.5.6.3.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu4.1.4.5.6.3.IconAlpha=
SettingsMenu4.1.4.5.6.3.IconFlip=None
SettingsMenu4.1.4.5.6.3.IconIsToggle=0
SettingsMenu4.1.4.5.6.3.ToggleDirection=A
SettingsMenu4.1.4.5.6.3.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.4.5.6.4=#SettingsButtonSize4#
SettingsMenu4.1.4.5.6.4.Action=#OptionChanged.Suite#[!SetVariable ButtonSizeNum 4][!WriteKeyValue Variables ButtonSizeNum 4 "#@#GlobalVar\UserSettings.inc"][!SetVariable IconSizeOffset 0][!SetVariable IconSizeOffset 0 "Droptop\DropdownBar"][!WriteKeyValue Variables IconSizeOffset 0 "#@#Themes\#ThemeNum#Settings.inc"][!UpdateMeasure MeasureCheckmark0][!UpdateMeterGroup ItemIcon][!Redraw][!UpdateMeter * "Droptop\DropdownBar"][!UpdateMeter * "Droptop\DropdownBar"][!Redraw "Droptop\DropdownBar"]
SettingsMenu4.1.4.5.6.4.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu4.1.4.5.6.4.IconAlpha=
SettingsMenu4.1.4.5.6.4.IconFlip=None
SettingsMenu4.1.4.5.6.4.IconIsToggle=0
SettingsMenu4.1.4.5.6.4.ToggleDirection=A
SettingsMenu4.1.4.5.6.4.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.4.5.6.5=#SettingsButtonSize5#
SettingsMenu4.1.4.5.6.5.Action=#OptionChanged.Suite#[!SetVariable ButtonSizeNum 5][!WriteKeyValue Variables ButtonSizeNum 5 "#@#GlobalVar\UserSettings.inc"][!SetVariable IconSizeOffset 1][!SetVariable IconSizeOffset 1 "Droptop\DropdownBar"][!WriteKeyValue Variables IconSizeOffset 1 "#@#Themes\#ThemeNum#Settings.inc"][!UpdateMeasure MeasureCheckmark0][!UpdateMeterGroup ItemIcon][!Redraw][!UpdateMeter * "Droptop\DropdownBar"][!UpdateMeter * "Droptop\DropdownBar"][!Redraw "Droptop\DropdownBar"]
SettingsMenu4.1.4.5.6.5.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu4.1.4.5.6.5.IconAlpha=
SettingsMenu4.1.4.5.6.5.IconFlip=None
SettingsMenu4.1.4.5.6.5.IconIsToggle=0
SettingsMenu4.1.4.5.6.5.ToggleDirection=A
SettingsMenu4.1.4.5.6.5.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.4.5.6.6=#SettingsButtonSize6#
SettingsMenu4.1.4.5.6.6.Action=#OptionChanged.Suite#[!SetVariable ButtonSizeNum 6][!WriteKeyValue Variables ButtonSizeNum 6 "#@#GlobalVar\UserSettings.inc"][!SetVariable IconSizeOffset 2][!SetVariable IconSizeOffset 2 "Droptop\DropdownBar"][!WriteKeyValue Variables IconSizeOffset 2 "#@#Themes\#ThemeNum#Settings.inc"][!UpdateMeasure MeasureCheckmark0][!UpdateMeterGroup ItemIcon][!Redraw][!UpdateMeter * "Droptop\DropdownBar"][!UpdateMeter * "Droptop\DropdownBar"][!Redraw "Droptop\DropdownBar"]
SettingsMenu4.1.4.5.6.6.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu4.1.4.5.6.6.IconAlpha=
SettingsMenu4.1.4.5.6.6.IconFlip=None
SettingsMenu4.1.4.5.6.6.IconIsToggle=0
SettingsMenu4.1.4.5.6.6.ToggleDirection=A
SettingsMenu4.1.4.5.6.6.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.4.5.6.7=#SettingsButtonSize7#
SettingsMenu4.1.4.5.6.7.Action=#OptionChanged.Suite#[!SetVariable ButtonSizeNum 7][!WriteKeyValue Variables ButtonSizeNum 7 "#@#GlobalVar\UserSettings.inc"][!SetVariable IconSizeOffset 3][!SetVariable IconSizeOffset 3 "Droptop\DropdownBar"][!WriteKeyValue Variables IconSizeOffset 3 "#@#Themes\#ThemeNum#Settings.inc"][!UpdateMeasure MeasureCheckmark0][!UpdateMeterGroup ItemIcon][!Redraw][!UpdateMeter * "Droptop\DropdownBar"][!UpdateMeter * "Droptop\DropdownBar"][!Redraw "Droptop\DropdownBar"]
SettingsMenu4.1.4.5.6.7.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu4.1.4.5.6.7.IconAlpha=
SettingsMenu4.1.4.5.6.7.IconFlip=None
SettingsMenu4.1.4.5.6.7.IconIsToggle=0
SettingsMenu4.1.4.5.6.7.ToggleDirection=A
SettingsMenu4.1.4.5.6.7.ToggleKey=None
; ---------------------------------------------------------------- ##########
SettingsMenu3.1.4.6ItemCount=6
SettingsMenu3.1.4.6FolderCount=2
SettingsMenu3.1.4.6DividerCount=0
SettingsMenu3.1.4.6ModuleName=None
; ---------------------------------------------------------------- ###
SettingsMenu3.1.4.6.1=#SettingsShape1#
SettingsMenu3.1.4.6.1.Action=
SettingsMenu3.1.4.6.1.Icon=#@#Icons\Fixed\#IconSize#\dot.png
SettingsMenu3.1.4.6.1.IconAlpha=
SettingsMenu3.1.4.6.1.IconFlip=None
SettingsMenu3.1.4.6.1.IconIsToggle=0
SettingsMenu3.1.4.6.1.ToggleDirection=A
SettingsMenu3.1.4.6.1.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu3.1.4.6.2=#SettingsShape2#
SettingsMenu3.1.4.6.2.Action=
SettingsMenu3.1.4.6.2.Icon=#@#Icons\Fixed\#IconSize#\dot.png
SettingsMenu3.1.4.6.2.IconAlpha=
SettingsMenu3.1.4.6.2.IconFlip=None
SettingsMenu3.1.4.6.2.IconIsToggle=0
SettingsMenu3.1.4.6.2.ToggleDirection=A
SettingsMenu3.1.4.6.2.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu3.1.4.6.3=#SettingsShape3#
SettingsMenu3.1.4.6.3.Action=#OptionChanged.Primary##ToggleAnimation#[!SetVariable TopBarRoundCorners ([#*TopBarRoundCorners*]=1?0:1)][!WriteKeyValue Variables TopBarRoundCorners ([#*TopBarRoundCorners*]=1?0:1) "#@#Themes\#ThemeNum#Settings.inc"]
SettingsMenu3.1.4.6.3.Icon=#@#Icons\Fixed\#IconSize#\toggleat.png
SettingsMenu3.1.4.6.3.IconAlpha=
SettingsMenu3.1.4.6.3.IconFlip=[#IconFlip0[#*TopBarRoundCorners*]]
SettingsMenu3.1.4.6.3.IconIsToggle=1
SettingsMenu3.1.4.6.3.ToggleDirection=A
SettingsMenu3.1.4.6.3.ToggleKey=[#*TopBarRoundCorners*]
; ---------------------------------------------------------------- ###
SettingsMenu3.1.4.6.4=#SettingsShape4#
SettingsMenu3.1.4.6.4.Action=#OptionChanged.Folders##ToggleAnimation#[!SetVariable DropdownRoundCorners ([#*DropdownRoundCorners*]=1?0:1)][!WriteKeyValue Variables DropdownRoundCorners ([#*DropdownRoundCorners*]=1?0:1) "#@#Themes\#ThemeNum#Settings.inc"][!WriteKeyValue Variables DropdownMenuShadow 0 "#@#Themes\#ThemeNum#Settings.inc"]
SettingsMenu3.1.4.6.4.Icon=#@#Icons\Fixed\#IconSize#\toggleat.png
SettingsMenu3.1.4.6.4.IconAlpha=
SettingsMenu3.1.4.6.4.IconFlip=[#IconFlip0[#*DropdownRoundCorners*]]
SettingsMenu3.1.4.6.4.IconIsToggle=1
SettingsMenu3.1.4.6.4.ToggleDirection=A
SettingsMenu3.1.4.6.4.ToggleKey=[#*DropdownRoundCorners*]
; ---------------------------------------------------------------- ###
SettingsMenu3.1.4.6.5=#SettingsShape5#
SettingsMenu3.1.4.6.5.Action=#OptionChanged.Primary##ToggleAnimation#[!SetVariable TopBarHLSkew ([#*TopBarHLSkew*]=1?0:1)][!WriteKeyValue Variables TopBarHLSkew ([#*TopBarHLSkew*]=1?0:1) "#@#Themes\#ThemeNum#Settings.inc"]
SettingsMenu3.1.4.6.5.Icon=#@#Icons\Fixed\#IconSize#\toggleat.png
SettingsMenu3.1.4.6.5.IconAlpha=
SettingsMenu3.1.4.6.5.IconFlip=[#IconFlip0[#*TopBarHLSkew*]]
SettingsMenu3.1.4.6.5.IconIsToggle=1
SettingsMenu3.1.4.6.5.ToggleDirection=A
SettingsMenu3.1.4.6.5.ToggleKey=[#*TopBarHLSkew*]
; ---------------------------------------------------------------- ###
SettingsMenu3.1.4.6.6=#SettingsShape6#
SettingsMenu3.1.4.6.6.Action=#OptionChanged.Suite##ToggleAnimation#[!SetVariable TopBarSections ([#*TopBarSections*]=1?0:1)][!SetVariable TopBarRoundCorners 1][!SetVariable TopBarBlur 0][!WriteKeyValue Variables TopBarSections ([#*TopBarSections*]=1?0:1) "#@#Themes\#ThemeNum#Settings.inc"][!WriteKeyValue Variables TopBarRoundCorners 1 "#@#Themes\#ThemeNum#Settings.inc"][!WriteKeyValue Variables TopBarBlur 0 "#@#Themes\#ThemeNum#Settings.inc"]
SettingsMenu3.1.4.6.6.Icon=#@#Icons\Fixed\#IconSize#\toggleat.png
SettingsMenu3.1.4.6.6.IconAlpha=
SettingsMenu3.1.4.6.6.IconFlip=[#IconFlip0[#*TopBarSections*]]
SettingsMenu3.1.4.6.6.IconIsToggle=1
SettingsMenu3.1.4.6.6.ToggleDirection=A
SettingsMenu3.1.4.6.6.ToggleKey=[#*TopBarSections*]
; ---------------------------------------------------------------- ##########
SettingsMenu4.1.4.6.1ItemCount=7
SettingsMenu4.1.4.6.1FolderCount=7
SettingsMenu4.1.4.6.1DividerCount=0
SettingsMenu4.1.4.6.1ModuleName=ArrowStyle
SettingsMenu4.1.4.6.1CheckmarkKey=DropdownArrowStyle
; ---------------------------------------------------------------- ###
SettingsMenu4.1.4.6.1.1=#SettingsShapeArrow1#
SettingsMenu4.1.4.6.1.1.Action=#OptionChanged.Folders#[!SetVariable DropdownArrowStyle 1][!WriteKeyValue Variables DropdownArrowStyle 1 "#@#Themes\#ThemeNum#Settings.inc"][!UpdateMeasure MeasureCheckmark0][!UpdateMeterGroup ItemIcon][!Redraw]
SettingsMenu4.1.4.6.1.1.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu4.1.4.6.1.1.IconAlpha=
SettingsMenu4.1.4.6.1.1.IconFlip=None
SettingsMenu4.1.4.6.1.1.IconIsToggle=0
SettingsMenu4.1.4.6.1.1.ToggleDirection=A
SettingsMenu4.1.4.6.1.1.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.4.6.1.2=#SettingsShapeArrow2#
SettingsMenu4.1.4.6.1.2.Action=#OptionChanged.Folders#[!SetVariable DropdownArrowStyle 2][!WriteKeyValue Variables DropdownArrowStyle 2 "#@#Themes\#ThemeNum#Settings.inc"][!UpdateMeasure MeasureCheckmark0][!UpdateMeterGroup ItemIcon][!Redraw]
SettingsMenu4.1.4.6.1.2.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu4.1.4.6.1.2.IconAlpha=
SettingsMenu4.1.4.6.1.2.IconFlip=None
SettingsMenu4.1.4.6.1.2.IconIsToggle=0
SettingsMenu4.1.4.6.1.2.ToggleDirection=A
SettingsMenu4.1.4.6.1.2.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.4.6.1.3=#SettingsShapeArrow3#
SettingsMenu4.1.4.6.1.3.Action=#OptionChanged.Folders#[!SetVariable DropdownArrowStyle 3][!WriteKeyValue Variables DropdownArrowStyle 3 "#@#Themes\#ThemeNum#Settings.inc"][!UpdateMeasure MeasureCheckmark0][!UpdateMeterGroup ItemIcon][!Redraw]
SettingsMenu4.1.4.6.1.3.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu4.1.4.6.1.3.IconAlpha=
SettingsMenu4.1.4.6.1.3.IconFlip=None
SettingsMenu4.1.4.6.1.3.IconIsToggle=0
SettingsMenu4.1.4.6.1.3.ToggleDirection=A
SettingsMenu4.1.4.6.1.3.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.4.6.1.4=#SettingsShapeArrow4#
SettingsMenu4.1.4.6.1.4.Action=#OptionChanged.Folders#[!SetVariable DropdownArrowStyle 4][!WriteKeyValue Variables DropdownArrowStyle 4 "#@#Themes\#ThemeNum#Settings.inc"][!UpdateMeasure MeasureCheckmark0][!UpdateMeterGroup ItemIcon][!Redraw]
SettingsMenu4.1.4.6.1.4.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu4.1.4.6.1.4.IconAlpha=
SettingsMenu4.1.4.6.1.4.IconFlip=None
SettingsMenu4.1.4.6.1.4.IconIsToggle=0
SettingsMenu4.1.4.6.1.4.ToggleDirection=A
SettingsMenu4.1.4.6.1.4.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.4.6.1.5=#SettingsShapeArrow5#
SettingsMenu4.1.4.6.1.5.Action=#OptionChanged.Folders#[!SetVariable DropdownArrowStyle 5][!WriteKeyValue Variables DropdownArrowStyle 5 "#@#Themes\#ThemeNum#Settings.inc"][!UpdateMeasure MeasureCheckmark0][!UpdateMeterGroup ItemIcon][!Redraw]
SettingsMenu4.1.4.6.1.5.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu4.1.4.6.1.5.IconAlpha=
SettingsMenu4.1.4.6.1.5.IconFlip=None
SettingsMenu4.1.4.6.1.5.IconIsToggle=0
SettingsMenu4.1.4.6.1.5.ToggleDirection=A
SettingsMenu4.1.4.6.1.5.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.4.6.1.6=#SettingsShapeArrow6#
SettingsMenu4.1.4.6.1.6.Action=#OptionChanged.Folders#[!SetVariable DropdownArrowStyle 6][!WriteKeyValue Variables DropdownArrowStyle 6 "#@#Themes\#ThemeNum#Settings.inc"][!UpdateMeasure MeasureCheckmark0][!UpdateMeterGroup ItemIcon][!Redraw]
SettingsMenu4.1.4.6.1.6.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu4.1.4.6.1.6.IconAlpha=
SettingsMenu4.1.4.6.1.6.IconFlip=None
SettingsMenu4.1.4.6.1.6.IconIsToggle=0
SettingsMenu4.1.4.6.1.6.ToggleDirection=A
SettingsMenu4.1.4.6.1.6.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.4.6.1.7=#SettingsShapeArrow7#
SettingsMenu4.1.4.6.1.7.Action=#OptionChanged.Folders#[!SetVariable DropdownArrowStyle 7][!WriteKeyValue Variables DropdownArrowStyle 7 "#@#Themes\#ThemeNum#Settings.inc"][!UpdateMeasure MeasureCheckmark0][!UpdateMeterGroup ItemIcon][!Redraw]
SettingsMenu4.1.4.6.1.7.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu4.1.4.6.1.7.IconAlpha=
SettingsMenu4.1.4.6.1.7.IconFlip=None
SettingsMenu4.1.4.6.1.7.IconIsToggle=0
SettingsMenu4.1.4.6.1.7.ToggleDirection=A
SettingsMenu4.1.4.6.1.7.ToggleKey=None
; ---------------------------------------------------------------- ##########
SettingsMenu4.1.4.6.2ItemCount=3
SettingsMenu4.1.4.6.2FolderCount=0
SettingsMenu4.1.4.6.2DividerCount=0
SettingsMenu4.1.4.6.2ModuleName=ArrowStyle
SettingsMenu4.1.4.6.2CheckmarkKey=DropdownSliderStyle
; ---------------------------------------------------------------- ###
SettingsMenu4.1.4.6.2.1=#SettingsShapeSlider1# (MacOS Sequoia)
SettingsMenu4.1.4.6.2.1.Action=[!SetVariable DropdownSliderStyle 1][!WriteKeyValue Variables DropdownSliderStyle 1 "#@#Themes\#ThemeNum#Settings.inc"][!UpdateMeasure MeasureCheckmark0][!UpdateMeterGroup ItemIcon][!Redraw]
SettingsMenu4.1.4.6.2.1.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu4.1.4.6.2.1.IconAlpha=
SettingsMenu4.1.4.6.2.1.IconFlip=None
SettingsMenu4.1.4.6.2.1.IconIsToggle=0
SettingsMenu4.1.4.6.2.1.ToggleDirection=A
SettingsMenu4.1.4.6.2.1.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.4.6.2.2=#SettingsShapeSlider2# (Catalina)
SettingsMenu4.1.4.6.2.2.Action=[!SetVariable DropdownSliderStyle 2][!WriteKeyValue Variables DropdownSliderStyle 2 "#@#Themes\#ThemeNum#Settings.inc"][!UpdateMeasure MeasureCheckmark0][!UpdateMeterGroup ItemIcon][!Redraw]
SettingsMenu4.1.4.6.2.2.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu4.1.4.6.2.2.IconAlpha=
SettingsMenu4.1.4.6.2.2.IconFlip=None
SettingsMenu4.1.4.6.2.2.IconIsToggle=0
SettingsMenu4.1.4.6.2.2.ToggleDirection=A
SettingsMenu4.1.4.6.2.2.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.4.6.2.3=#SettingsShapeSlider3# (Android 12)
SettingsMenu4.1.4.6.2.3.Action=[!SetVariable DropdownSliderStyle 3][!WriteKeyValue Variables DropdownSliderStyle 3 "#@#Themes\#ThemeNum#Settings.inc"][!UpdateMeasure MeasureCheckmark0][!UpdateMeterGroup ItemIcon][!Redraw]
SettingsMenu4.1.4.6.2.3.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu4.1.4.6.2.3.IconAlpha=
SettingsMenu4.1.4.6.2.3.IconFlip=None
SettingsMenu4.1.4.6.2.3.IconIsToggle=0
SettingsMenu4.1.4.6.2.3.ToggleDirection=A
SettingsMenu4.1.4.6.2.3.ToggleKey=None
; ---------------------------------------------------------------- ##########
SettingsMenu3.1.4.7ItemCount=5
SettingsMenu3.1.4.7FolderCount=0
SettingsMenu3.1.4.7DividerCount=2
SettingsMenu3.1.4.7ModuleName=Blur
; ---------------------------------------------------------------- ###
SettingsMenu3.1.4.7.1=#SettingsBlur1#
SettingsMenu3.1.4.7.1.Action=#ToggleAnimation#[!SetVariable TopBarBlur ([#*TopBarBlur*]=1?0:1)][!WriteKeyValue Variables TopBarBlur ([#*TopBarBlur*]=1?0:1) "#@#Themes\#ThemeNum#Settings.inc"][!WriteKeyValue Variables ShowTopBarBlurBorder 0 "#@#Themes\#ThemeNum#Settings.inc"][!CommandMeasure BlurBehind "ToggleBlur" "Droptop\DropdownBar"]
SettingsMenu3.1.4.7.1.Icon=#@#Icons\Fixed\#IconSize#\toggleat.png
SettingsMenu3.1.4.7.1.IconAlpha=
SettingsMenu3.1.4.7.1.IconFlip=[#IconFlip0[#*TopBarBlur*]]
SettingsMenu3.1.4.7.1.IconIsToggle=1
SettingsMenu3.1.4.7.1.ToggleDirection=A
SettingsMenu3.1.4.7.1.ToggleKey=[#*TopBarBlur*]
; ---------------------------------------------------------------- ###
SettingsMenu3.1.4.7.2=#SettingsBlur2#
SettingsMenu3.1.4.7.2.Action=#OptionChanged.Suite##ToggleAnimation#[!SetVariableGroup DropdownMenuBlur ([#*DropdownMenuBlur*]=1?0:1) "SM1"][!WriteKeyValue Variables DropdownMenuBlur ([#*DropdownMenuBlur*]=1?0:1) "#@#Themes\#ThemeNum#Settings.inc"][!WriteKeyValue Variables ShowDropdownBlurBorder 0 "#@#Themes\#ThemeNum#Settings.inc"]
SettingsMenu3.1.4.7.2.Icon=#@#Icons\Fixed\#IconSize#\toggleat.png
SettingsMenu3.1.4.7.2.IconAlpha=
SettingsMenu3.1.4.7.2.IconFlip=[#IconFlip0[#*DropdownMenuBlur*]]
SettingsMenu3.1.4.7.2.IconIsToggle=1
SettingsMenu3.1.4.7.2.ToggleDirection=A
SettingsMenu3.1.4.7.2.ToggleKey=[#*DropdownMenuBlur*]
; ---------------------------------------------------------------- ###
SettingsMenu3.1.4.7.3=#SettingsBlur3#
SettingsMenu3.1.4.7.3.Action=#OptionChanged.Suite##ToggleAnimation#[!SetVariable ShowTopBarBlurBorder ([#*ShowTopBarBlurBorder*]=1?0:1)][!WriteKeyValue Variables ShowTopBarBlurBorder ([#*ShowTopBarBlurBorder*]=1?0:1) "#@#Themes\#ThemeNum#Settings.inc"]
SettingsMenu3.1.4.7.3.Icon=#@#Icons\Fixed\#IconSize#\toggleat.png
SettingsMenu3.1.4.7.3.IconAlpha=
SettingsMenu3.1.4.7.3.IconFlip=[#IconFlip0[#*ShowTopBarBlurBorder*]]
SettingsMenu3.1.4.7.3.IconIsToggle=1
SettingsMenu3.1.4.7.3.ToggleDirection=A
SettingsMenu3.1.4.7.3.ToggleKey=[#*ShowTopBarBlurBorder*]
; ---------------------------------------------------------------- ###
SettingsMenu3.1.4.7.4=#SettingsBlur4#
SettingsMenu3.1.4.7.4.Action=#OptionChanged.Suite##ToggleAnimation#[!SetVariable ShowDropdownBlurBorder ([#*ShowDropdownBlurBorder*]=1?0:1)][!WriteKeyValue Variables ShowDropdownBlurBorder ([#*ShowDropdownBlurBorder*]=1?0:1) "#@#Themes\#ThemeNum#Settings.inc"]
SettingsMenu3.1.4.7.4.Icon=#@#Icons\Fixed\#IconSize#\toggleat.png
SettingsMenu3.1.4.7.4.IconAlpha=
SettingsMenu3.1.4.7.4.IconFlip=[#IconFlip0[#*ShowDropdownBlurBorder*]]
SettingsMenu3.1.4.7.4.IconIsToggle=1
SettingsMenu3.1.4.7.4.ToggleDirection=A
SettingsMenu3.1.4.7.4.ToggleKey=[#*ShowDropdownBlurBorder*]
; ---------------------------------------------------------------- ###
SettingsMenu3.1.4.7.5=#SettingsBlur5# (Beta)
SettingsMenu3.1.4.7.5.Action=[#MicaAction[#Win10Apps][#MicaAvailable]]
SettingsMenu3.1.4.7.5.Icon=#@#Icons\Fixed\#IconSize#\toggleat.png
SettingsMenu3.1.4.7.5.IconAlpha=(#Win10Apps#=0?(#MicaAvailable#=1?#DropdownItemOpacity#:(#DropdownItemOpacity#/3)):(#DropdownItemOpacity#/3))
SettingsMenu3.1.4.7.5.IconFlip=[#IconFlip0[#*UseMicaBlur*]]
SettingsMenu3.1.4.7.5.IconIsToggle=1
SettingsMenu3.1.4.7.5.ToggleDirection=A
SettingsMenu3.1.4.7.5.ToggleKey=[#*UseMicaBlur*]
; ---------------------------------------------------------------- ##########
SettingsMenu3.1.4.8ItemCount=7
SettingsMenu3.1.4.8FolderCount=0
SettingsMenu3.1.4.8DividerCount=3
SettingsMenu3.1.4.8ModuleName=Shadows
; ---------------------------------------------------------------- ###
SettingsMenu3.1.4.8.1=#SettingsShadows1#
SettingsMenu3.1.4.8.1.Action=#OptionChanged.Primary##ToggleAnimation#[!SetVariable TopBarShadow ([#*TopBarShadow*]=1?0:1)][!WriteKeyValue Variables TopBarShadow ([#*TopBarShadow*]=1?0:1) "#@#Themes\#ThemeNum#Settings.inc"]
SettingsMenu3.1.4.8.1.Icon=#@#Icons\Fixed\#IconSize#\toggleat.png
SettingsMenu3.1.4.8.1.IconAlpha=
SettingsMenu3.1.4.8.1.IconFlip=[#IconFlip0[#*TopBarShadow*]]
SettingsMenu3.1.4.8.1.IconIsToggle=1
SettingsMenu3.1.4.8.1.ToggleDirection=A
SettingsMenu3.1.4.8.1.ToggleKey=[#*TopBarShadow*]
; ---------------------------------------------------------------- ###
SettingsMenu3.1.4.8.2=#SettingsShadows2#
SettingsMenu3.1.4.8.2.Action=#OptionChanged.Folders##ToggleAnimation#[!SetVariable DropdownRoundCorners 0][!WriteKeyValue Variables DropdownRoundCorners 0 "#@#Themes\#ThemeNum#Settings.inc"][!SetVariable DropdownMenuShadow ([#*DropdownMenuShadow*]=1?0:1)][!WriteKeyValue Variables DropdownMenuShadow ([#*DropdownMenuShadow*]=1?0:1) "#@#Themes\#ThemeNum#Settings.inc"]
SettingsMenu3.1.4.8.2.Icon=#@#Icons\Fixed\#IconSize#\toggleat.png
SettingsMenu3.1.4.8.2.IconAlpha=
SettingsMenu3.1.4.8.2.IconFlip=[#IconFlip0[#*DropdownMenuShadow*]]
SettingsMenu3.1.4.8.2.IconIsToggle=1
SettingsMenu3.1.4.8.2.ToggleDirection=A
SettingsMenu3.1.4.8.2.ToggleKey=[#*DropdownMenuShadow*]
; ---------------------------------------------------------------- ###
SettingsMenu3.1.4.8.3=#SettingsShadows3#
SettingsMenu3.1.4.8.3.Action=#OptionChanged.Primary##ToggleAnimation#[!SetVariable TopBarFontShadow ([#*TopBarFontShadow*]=1?0:1)][!WriteKeyValue Variables TopBarFontShadow ([#*TopBarFontShadow*]=1?0:1) "#@#Themes\#ThemeNum#Settings.inc"]
SettingsMenu3.1.4.8.3.Icon=#@#Icons\Fixed\#IconSize#\toggleat.png
SettingsMenu3.1.4.8.3.IconAlpha=
SettingsMenu3.1.4.8.3.IconFlip=[#IconFlip0[#*TopBarFontShadow*]]
SettingsMenu3.1.4.8.3.IconIsToggle=1
SettingsMenu3.1.4.8.3.ToggleDirection=A
SettingsMenu3.1.4.8.3.ToggleKey=[#*TopBarFontShadow*]
; ---------------------------------------------------------------- ###
SettingsMenu3.1.4.8.4=#SettingsShadows4#
SettingsMenu3.1.4.8.4.Action=#OptionChanged.Folders##ToggleAnimation#[!SetVariable DropdownFontShadow ([#*DropdownFontShadow*]=1?0:1)][!WriteKeyValue Variables DropdownFontShadow ([#*DropdownFontShadow*]=1?0:1) "#@#Themes\#ThemeNum#Settings.inc"]
SettingsMenu3.1.4.8.4.Icon=#@#Icons\Fixed\#IconSize#\toggleat.png
SettingsMenu3.1.4.8.4.IconAlpha=
SettingsMenu3.1.4.8.4.IconFlip=[#IconFlip0[#*DropdownFontShadow*]]
SettingsMenu3.1.4.8.4.IconIsToggle=1
SettingsMenu3.1.4.8.4.ToggleDirection=A
SettingsMenu3.1.4.8.4.ToggleKey=[#*DropdownFontShadow*]
; ---------------------------------------------------------------- ###
SettingsMenu3.1.4.8.5=#SettingsShadows5#
SettingsMenu3.1.4.8.5.Action=#OptionChanged.Primary##ToggleAnimation#[!SetVariable TopBarGradient ([#*TopBarGradient*]=1?0:1)][!WriteKeyValue Variables TopBarGradient ([#*TopBarGradient*]=1?0:1) "#@#Themes\#ThemeNum#Settings.inc"]
SettingsMenu3.1.4.8.5.Icon=#@#Icons\Fixed\#IconSize#\toggleat.png
SettingsMenu3.1.4.8.5.IconAlpha=
SettingsMenu3.1.4.8.5.IconFlip=[#IconFlip0[#*TopBarGradient*]]
SettingsMenu3.1.4.8.5.IconIsToggle=1
SettingsMenu3.1.4.8.5.ToggleDirection=A
SettingsMenu3.1.4.8.5.ToggleKey=[#*TopBarGradient*]
; ---------------------------------------------------------------- ###
SettingsMenu3.1.4.8.6=#SettingsShadows6#
SettingsMenu3.1.4.8.6.Action=#OptionChanged.Suite##ToggleAnimation#[!SetVariable TopBarHLShadow ([#*TopBarHLShadow*]=1?0:1)][!WriteKeyValue Variables TopBarHLShadow ([#*TopBarHLShadow*]=1?0:1) "#@#Themes\#ThemeNum#Settings.inc"]
SettingsMenu3.1.4.8.6.Icon=#@#Icons\Fixed\#IconSize#\toggleat.png
SettingsMenu3.1.4.8.6.IconAlpha=
SettingsMenu3.1.4.8.6.IconFlip=[#IconFlip0[#*TopBarHLShadow*]]
SettingsMenu3.1.4.8.6.IconIsToggle=1
SettingsMenu3.1.4.8.6.ToggleDirection=A
SettingsMenu3.1.4.8.6.ToggleKey=[#*TopBarHLShadow*]
; ---------------------------------------------------------------- ###
SettingsMenu3.1.4.8.7=#SettingsShadows7#
SettingsMenu3.1.4.8.7.Action=#OptionChanged.Suite##ToggleAnimation#[!SetVariable DropdownHLShadow ([#*DropdownHLShadow*]=1?0:1)][!WriteKeyValue Variables DropdownHLShadow ([#*DropdownHLShadow*]=1?0:1) "#@#Themes\#ThemeNum#Settings.inc"]
SettingsMenu3.1.4.8.7.Icon=#@#Icons\Fixed\#IconSize#\toggleat.png
SettingsMenu3.1.4.8.7.IconAlpha=
SettingsMenu3.1.4.8.7.IconFlip=[#IconFlip0[#*DropdownHLShadow*]]
SettingsMenu3.1.4.8.7.IconIsToggle=1
SettingsMenu3.1.4.8.7.ToggleDirection=A
SettingsMenu3.1.4.8.7.ToggleKey=[#*DropdownHLShadow*]
; ---------------------------------------------------------------- ##########
SettingsMenu3.1.4.9ItemCount=3
SettingsMenu3.1.4.9FolderCount=0
SettingsMenu3.1.4.9DividerCount=0
SettingsMenu3.1.4.9ModuleName=Icons
; ---------------------------------------------------------------- ###
SettingsMenu3.1.4.9.1=#SettingsIcons1#
SettingsMenu3.1.4.9.1.Action=#OptionChanged.Folders##ToggleAnimation#[!SetVariable HideIcons ([#*HideIcons*]=1?0:1)][!WriteKeyValue Variables HideIcons ([#*HideIcons*]=1?0:1) "#@#GlobalVar\UserSettings.inc"]
SettingsMenu3.1.4.9.1.Icon=#@#Icons\Fixed\#IconSize#\toggleat.png
SettingsMenu3.1.4.9.1.IconAlpha=
SettingsMenu3.1.4.9.1.IconFlip=[#IconFlip0[#*HideIcons*]]
SettingsMenu3.1.4.9.1.IconIsToggle=1
SettingsMenu3.1.4.9.1.ToggleDirection=A
SettingsMenu3.1.4.9.1.ToggleKey=[#*HideIcons*]
; ---------------------------------------------------------------- ###
SettingsMenu3.1.4.9.2=#SettingsIcons2#
SettingsMenu3.1.4.9.2.Action=#OptionChanged.Primary##ToggleAnimation#[!SetVariable TopBarIconGreyscale ([#*TopBarIconGreyscale*]=1?0:1)][!WriteKeyValue Variables TopBarIconGreyscale ([#*TopBarIconGreyscale*]=1?0:1) "#@#Themes\#ThemeNum#Settings.inc"]
SettingsMenu3.1.4.9.2.Icon=#@#Icons\Fixed\#IconSize#\toggleat.png
SettingsMenu3.1.4.9.2.IconAlpha=
SettingsMenu3.1.4.9.2.IconFlip=[#IconFlip0[#*TopBarIconGreyscale*]]
SettingsMenu3.1.4.9.2.IconIsToggle=1
SettingsMenu3.1.4.9.2.ToggleDirection=A
SettingsMenu3.1.4.9.2.ToggleKey=[#*TopBarIconGreyscale*]
; ---------------------------------------------------------------- ###
SettingsMenu3.1.4.9.3=#SettingsIcons3#
SettingsMenu3.1.4.9.3.Action=#OptionChanged.Folders##ToggleAnimation#[!SetVariable DropdownIconGreyscale ([#*DropdownIconGreyscale*]=1?0:1)][!WriteKeyValue Variables DropdownIconGreyscale ([#*DropdownIconGreyscale*]=1?0:1) "#@#Themes\#ThemeNum#Settings.inc"]
SettingsMenu3.1.4.9.3.Icon=#@#Icons\Fixed\#IconSize#\toggleat.png
SettingsMenu3.1.4.9.3.IconAlpha=
SettingsMenu3.1.4.9.3.IconFlip=[#IconFlip0[#*DropdownIconGreyscale*]]
SettingsMenu3.1.4.9.3.IconIsToggle=1
SettingsMenu3.1.4.9.3.ToggleDirection=A
SettingsMenu3.1.4.9.3.ToggleKey=[#*DropdownIconGreyscale*]
; ---------------------------------------------------------------- ##########
SettingsMenu3.1.4.10ItemCount=5
SettingsMenu3.1.4.10FolderCount=1
SettingsMenu3.1.4.10DividerCount=0
SettingsMenu3.1.4.10ModuleName=Advanced
; ---------------------------------------------------------------- ###
SettingsMenu3.1.4.10.1=#SettingsAdvanced10#
SettingsMenu3.1.4.10.1.Action=
SettingsMenu3.1.4.10.1.Icon=#@#Icons\Fixed\#IconSize#\dot.png
SettingsMenu3.1.4.10.1.IconAlpha=
SettingsMenu3.1.4.10.1.IconFlip=None
SettingsMenu3.1.4.10.1.IconIsToggle=0
SettingsMenu3.1.4.10.1.ToggleDirection=A
SettingsMenu3.1.4.10.1.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu3.1.4.10.2=#SettingsAdvanced2#
SettingsMenu3.1.4.10.2.Action=#OptionChanged.Primary##ToggleAnimation#[!SetVariable AHKNum ([#*AHKNum*]=1?0:1)][!WriteKeyValue Variables AHKNum ([#*AHKNum*]=1?0:1) "#@#GlobalVar\UserSettings.inc"]
SettingsMenu3.1.4.10.2.Icon=#@#Icons\Fixed\#IconSize#\toggleat.png
SettingsMenu3.1.4.10.2.IconAlpha=
SettingsMenu3.1.4.10.2.IconFlip=[#IconFlip0[#*AHKNum*]]
SettingsMenu3.1.4.10.2.IconIsToggle=1
SettingsMenu3.1.4.10.2.ToggleDirection=A
SettingsMenu3.1.4.10.2.ToggleKey=[#*AHKNum*]
; ---------------------------------------------------------------- ###
SettingsMenu3.1.4.10.3=#SettingsAdvanced4# (Restart required)
SettingsMenu3.1.4.10.3.Action=#OptionChanged.Restart##ToggleAnimation#[!SetVariable DisableDPINum ([#*DisableDPINum*]=1?0:1)][!WriteKeyValue Variables DisableDPINum ([#*DisableDPINum*]=1?0:1) "#@#GlobalVar\UserSettings.inc"][!CommandMeasure RunCommand.DisableDPI "Run"]
SettingsMenu3.1.4.10.3.Icon=#@#Icons\Fixed\#IconSize#\toggleat.png
SettingsMenu3.1.4.10.3.IconAlpha=
SettingsMenu3.1.4.10.3.IconFlip=[#IconFlip0[#*DisableDPINum*]]
SettingsMenu3.1.4.10.3.IconIsToggle=1
SettingsMenu3.1.4.10.3.ToggleDirection=B
SettingsMenu3.1.4.10.3.ToggleKey=[#*DisableDPINum*]
; ---------------------------------------------------------------- ###
SettingsMenu3.1.4.10.4=#SettingsAdvanced9#
SettingsMenu3.1.4.10.4.Action=#OptionChanged.Suite##ToggleAnimation#[!SetVariable EnableBluetooth ([#*EnableBluetooth*]=1?0:1)][!WriteKeyValue Variables EnableBluetooth ([#*EnableBluetooth*]=1?0:1) "#@#GlobalVar\UserSettings.inc"]
SettingsMenu3.1.4.10.4.Icon=#@#Icons\Fixed\#IconSize#\toggleat.png
SettingsMenu3.1.4.10.4.IconAlpha=
SettingsMenu3.1.4.10.4.IconFlip=[#IconFlip1[#*EnableBluetooth*]]
SettingsMenu3.1.4.10.4.IconIsToggle=1
SettingsMenu3.1.4.10.4.ToggleDirection=B
SettingsMenu3.1.4.10.4.ToggleKey=[#*EnableBluetooth*]

SettingsMenu3.1.4.10.5=#SettingsDefenderExclusion#
SettingsMenu3.1.4.10.5.Action=[!CommandMeasure PSRM.ExcludeDefender "Run"]
SettingsMenu3.1.4.10.5.Icon=#@#Icons\Fixed\#IconSize#\blank.png
SettingsMenu3.1.4.10.5.IconAlpha=
SettingsMenu3.1.4.10.5.IconFlip=None
SettingsMenu3.1.4.10.5.IconIsToggle=0
SettingsMenu3.1.4.10.5.ToggleDirection=A
SettingsMenu3.1.4.10.5.ToggleKey=None
; ---------------------------------------------------------------- ##########
SettingsMenu4.1.4.10.1ItemCount=3
SettingsMenu4.1.4.10.1FolderCount=0
SettingsMenu4.1.4.10.1DividerCount=0
SettingsMenu4.1.4.10.1ModuleName=ImageTool
SettingsMenu4.1.4.10.1CheckmarkKey=ImageBackend
; ---------------------------------------------------------------- ###
SettingsMenu4.1.4.10.1.1=#SettingsImageTool1#
SettingsMenu4.1.4.10.1.1.Action=#OptionChanged.Primary#[!SetVariable ImageBackend 0][!WriteKeyValue Variables ImageBackend 0 "#@#GlobalVar\UserSettings.inc"][!UpdateMeasure MeasureCheckmark0][!UpdateMeterGroup Items][!Redraw]
SettingsMenu4.1.4.10.1.1.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu4.1.4.10.1.1.IconAlpha=
SettingsMenu4.1.4.10.1.1.IconFlip=None
SettingsMenu4.1.4.10.1.1.IconIsToggle=0
SettingsMenu4.1.4.10.1.1.ToggleDirection=A
SettingsMenu4.1.4.10.1.1.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.4.10.1.2=#SettingsImageTool2#
SettingsMenu4.1.4.10.1.2.Action=#OptionChanged.Primary#[!SetVariable ImageBackend 1][!WriteKeyValue Variables ImageBackend 1 "#@#GlobalVar\UserSettings.inc"][!UpdateMeasure MeasureCheckmark0][!UpdateMeterGroup Items][!Redraw][!EnableMeasure ImageTool.NeedPath][!UpdateMeasure ImageTool.NeedPath][!DisableMeasure ImageTool.NeedPath]
SettingsMenu4.1.4.10.1.2.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu4.1.4.10.1.2.IconAlpha=
SettingsMenu4.1.4.10.1.2.IconFlip=None
SettingsMenu4.1.4.10.1.2.IconIsToggle=0
SettingsMenu4.1.4.10.1.2.ToggleDirection=A
SettingsMenu4.1.4.10.1.2.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.4.10.1.3=#SettingsImageTool3#
SettingsMenu4.1.4.10.1.3.Action=#OptionChanged.Primary#[!SetVariable ImageBackend 2][!WriteKeyValue Variables ImageBackend 2 "#@#GlobalVar\UserSettings.inc"][!UpdateMeasure MeasureCheckmark0][!UpdateMeterGroup Items][!Redraw][!CommandMeasure RunCommand.CheckCached "Run"]
SettingsMenu4.1.4.10.1.3.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu4.1.4.10.1.3.IconAlpha=
SettingsMenu4.1.4.10.1.3.IconFlip=None
SettingsMenu4.1.4.10.1.3.IconIsToggle=0
SettingsMenu4.1.4.10.1.3.ToggleDirection=A
SettingsMenu4.1.4.10.1.3.ToggleKey=None
; ---------------------------------------------------------------- ##########
SettingsMenu3.1.4.11ItemCount=2
SettingsMenu3.1.4.11FolderCount=2
SettingsMenu3.1.4.11DividerCount=0
SettingsMenu3.1.4.11ModuleName=NoIcons
; ---------------------------------------------------------------- ###
SettingsMenu3.1.4.11.1=#SettingsAnimation1#
SettingsMenu3.1.4.11.1.Action=
SettingsMenu3.1.4.11.1.Icon=#@#Icons\Fixed\#IconSize#\blank.png
SettingsMenu3.1.4.11.1.IconAlpha=
SettingsMenu3.1.4.11.1.IconFlip=None
SettingsMenu3.1.4.11.1.IconIsToggle=0
SettingsMenu3.1.4.11.1.ToggleDirection=A
SettingsMenu3.1.4.11.1.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu3.1.4.11.2=#SettingsAnimation2#
SettingsMenu3.1.4.11.2.Action=
SettingsMenu3.1.4.11.2.Icon=#@#Icons\Fixed\#IconSize#\blank.png
SettingsMenu3.1.4.11.2.IconAlpha=
SettingsMenu3.1.4.11.2.IconFlip=None
SettingsMenu3.1.4.11.2.IconIsToggle=0
SettingsMenu3.1.4.11.2.ToggleDirection=A
SettingsMenu3.1.4.11.2.ToggleKey=None
; ---------------------------------------------------------------- ##########
SettingsMenu4.1.4.11.1ItemCount=5
SettingsMenu4.1.4.11.1FolderCount=0
SettingsMenu4.1.4.11.1DividerCount=0
SettingsMenu4.1.4.11.1ModuleName=None
SettingsMenu4.1.4.11.1CheckmarkKey=TopBarAnimationNum
; ---------------------------------------------------------------- ###
SettingsMenu4.1.4.11.1.1=#SettingsAnimationStyle1#
SettingsMenu4.1.4.11.1.1.Action=#OptionChanged.Primary#[!SetVariable TopBarAnimationNum "1"][!WriteKeyValue Variables TopBarAnimationNum "1" "#@#GlobalVar\UserSettings.inc"][!UpdateMeasure MeasureCheckmark0][!UpdateMeter ItemIcon][!Redraw]
SettingsMenu4.1.4.11.1.1.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu4.1.4.11.1.1.IconAlpha=
SettingsMenu4.1.4.11.1.1.IconFlip=None
SettingsMenu4.1.4.11.1.1.IconIsToggle=0
SettingsMenu4.1.4.11.1.1.ToggleDirection=A
SettingsMenu4.1.4.11.1.1.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.4.11.1.2=#SettingsAnimationStyle2#
SettingsMenu4.1.4.11.1.2.Action=#OptionChanged.Primary#[!SetVariable TopBarAnimationNum "2"][!WriteKeyValue Variables TopBarAnimationNum "2" "#@#GlobalVar\UserSettings.inc"][!UpdateMeasure MeasureCheckmark0][!UpdateMeter ItemIcon][!Redraw]
SettingsMenu4.1.4.11.1.2.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu4.1.4.11.1.2.IconAlpha=
SettingsMenu4.1.4.11.1.2.IconFlip=None
SettingsMenu4.1.4.11.1.2.IconIsToggle=0
SettingsMenu4.1.4.11.1.2.ToggleDirection=A
SettingsMenu4.1.4.11.1.2.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.4.11.1.3=#SettingsAnimationStyle3#
SettingsMenu4.1.4.11.1.3.Action=#OptionChanged.Primary#[!SetVariable TopBarAnimationNum "3"][!WriteKeyValue Variables TopBarAnimationNum "3" "#@#GlobalVar\UserSettings.inc"][!UpdateMeasure MeasureCheckmark0][!UpdateMeter ItemIcon][!Redraw]
SettingsMenu4.1.4.11.1.3.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu4.1.4.11.1.3.IconAlpha=
SettingsMenu4.1.4.11.1.3.IconFlip=None
SettingsMenu4.1.4.11.1.3.IconIsToggle=0
SettingsMenu4.1.4.11.1.3.ToggleDirection=A
SettingsMenu4.1.4.11.1.3.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.4.11.1.4=#SettingsAnimationStyle4#
SettingsMenu4.1.4.11.1.4.Action=#OptionChanged.Primary#[!SetVariable TopBarAnimationNum "4"][!WriteKeyValue Variables TopBarAnimationNum "4" "#@#GlobalVar\UserSettings.inc"][!UpdateMeasure MeasureCheckmark0][!UpdateMeter ItemIcon][!Redraw]
SettingsMenu4.1.4.11.1.4.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu4.1.4.11.1.4.IconAlpha=
SettingsMenu4.1.4.11.1.4.IconFlip=None
SettingsMenu4.1.4.11.1.4.IconIsToggle=0
SettingsMenu4.1.4.11.1.4.ToggleDirection=A
SettingsMenu4.1.4.11.1.4.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.4.11.1.5=#SettingsAnimationStyle5#
SettingsMenu4.1.4.11.1.5.Action=#OptionChanged.Primary#[!SetVariable TopBarAnimationNum "5"][!WriteKeyValue Variables TopBarAnimationNum "5" "#@#GlobalVar\UserSettings.inc"][!UpdateMeasure MeasureCheckmark0][!UpdateMeter ItemIcon][!Redraw]
SettingsMenu4.1.4.11.1.5.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu4.1.4.11.1.5.IconAlpha=
SettingsMenu4.1.4.11.1.5.IconFlip=None
SettingsMenu4.1.4.11.1.5.IconIsToggle=0
SettingsMenu4.1.4.11.1.5.ToggleDirection=A
SettingsMenu4.1.4.11.1.5.ToggleKey=None
; ---------------------------------------------------------------- ##########
SettingsMenu4.1.4.11.2ItemCount=5
SettingsMenu4.1.4.11.2FolderCount=0
SettingsMenu4.1.4.11.2DividerCount=0
SettingsMenu4.1.4.11.2ModuleName=None
SettingsMenu4.1.4.11.2CheckmarkKey=DropdownAnimationNum
; ---------------------------------------------------------------- ###
SettingsMenu4.1.4.11.2.1=#SettingsAnimationStyle1#
SettingsMenu4.1.4.11.2.1.Action=#OptionChanged.Folders#[!SetVariable DropdownAnimationNum "1"][!WriteKeyValue Variables DropdownAnimationNum "1" "#@#GlobalVar\UserSettings.inc"][!UpdateMeasure MeasureCheckmark0][!UpdateMeter ItemIcon][!Redraw]
SettingsMenu4.1.4.11.2.1.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu4.1.4.11.2.1.IconAlpha=
SettingsMenu4.1.4.11.2.1.IconFlip=None
SettingsMenu4.1.4.11.2.1.IconIsToggle=0
SettingsMenu4.1.4.11.2.1.ToggleDirection=A
SettingsMenu4.1.4.11.2.1.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.4.11.2.2=#SettingsAnimationStyle2#
SettingsMenu4.1.4.11.2.2.Action=#OptionChanged.Folders#[!SetVariable DropdownAnimationNum "2"][!WriteKeyValue Variables DropdownAnimationNum "2" "#@#GlobalVar\UserSettings.inc"][!UpdateMeasure MeasureCheckmark0][!UpdateMeter ItemIcon][!Redraw]
SettingsMenu4.1.4.11.2.2.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu4.1.4.11.2.2.IconAlpha=
SettingsMenu4.1.4.11.2.2.IconFlip=None
SettingsMenu4.1.4.11.2.2.IconIsToggle=0
SettingsMenu4.1.4.11.2.2.ToggleDirection=A
SettingsMenu4.1.4.11.2.2.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.4.11.2.3=#SettingsAnimationStyle3#
SettingsMenu4.1.4.11.2.3.Action=#OptionChanged.Folders#[!SetVariable DropdownAnimationNum "3"][!WriteKeyValue Variables DropdownAnimationNum "3" "#@#GlobalVar\UserSettings.inc"][!UpdateMeasure MeasureCheckmark0][!UpdateMeter ItemIcon][!Redraw]
SettingsMenu4.1.4.11.2.3.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu4.1.4.11.2.3.IconAlpha=
SettingsMenu4.1.4.11.2.3.IconFlip=None
SettingsMenu4.1.4.11.2.3.IconIsToggle=0
SettingsMenu4.1.4.11.2.3.ToggleDirection=A
SettingsMenu4.1.4.11.2.3.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.4.11.2.4=#SettingsAnimationStyle4#
SettingsMenu4.1.4.11.2.4.Action=#OptionChanged.Folders#[!SetVariable DropdownAnimationNum "4"][!WriteKeyValue Variables DropdownAnimationNum "4" "#@#GlobalVar\UserSettings.inc"][!UpdateMeasure MeasureCheckmark0][!UpdateMeter ItemIcon][!Redraw]
SettingsMenu4.1.4.11.2.4.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu4.1.4.11.2.4.IconAlpha=
SettingsMenu4.1.4.11.2.4.IconFlip=None
SettingsMenu4.1.4.11.2.4.IconIsToggle=0
SettingsMenu4.1.4.11.2.4.ToggleDirection=A
SettingsMenu4.1.4.11.2.4.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.4.11.2.5=#SettingsAnimationStyle5#
SettingsMenu4.1.4.11.2.5.Action=#OptionChanged.Folders#[!SetVariable DropdownAnimationNum "5"][!WriteKeyValue Variables DropdownAnimationNum "5" "#@#GlobalVar\UserSettings.inc"][!UpdateMeasure MeasureCheckmark0][!UpdateMeter ItemIcon][!Redraw]
SettingsMenu4.1.4.11.2.5.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu4.1.4.11.2.5.IconAlpha=
SettingsMenu4.1.4.11.2.5.IconFlip=None
SettingsMenu4.1.4.11.2.5.IconIsToggle=0
SettingsMenu4.1.4.11.2.5.ToggleDirection=A
SettingsMenu4.1.4.11.2.5.ToggleKey=None
; ---------------------------------------------------------------- ##########
SettingsMenu3.1.4.12ItemCount=4
SettingsMenu3.1.4.12FolderCount=0
SettingsMenu3.1.4.12DividerCount=1
SettingsMenu3.1.4.12ModuleName=MoreOptions
; ---------------------------------------------------------------- ###
SettingsMenu3.1.4.12.1=#SettingsOptionsMoreFolder1#
SettingsMenu3.1.4.12.1.Action=
SettingsMenu3.1.4.12.1.Icon=#@#Icons\Fixed\#IconSize#\user.png
SettingsMenu3.1.4.12.1.IconAlpha=
SettingsMenu3.1.4.12.1.IconFlip=None
SettingsMenu3.1.4.12.1.IconIsToggle=0
SettingsMenu3.1.4.12.1.ToggleDirection=A
SettingsMenu3.1.4.12.1.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu3.1.4.12.2=#SettingsOptionsMore3#
SettingsMenu3.1.4.12.2.Action=["https://windowscustomization.com/category/rainmeter/"]#HideSettingsMenu#[!HideGroup ContextBox]
SettingsMenu3.1.4.12.2.Icon=#@#Icons\Fixed\#IconSize#\open.png
SettingsMenu3.1.4.12.2.IconAlpha=
SettingsMenu3.1.4.12.2.IconFlip=None
SettingsMenu3.1.4.12.2.IconIsToggle=0
SettingsMenu3.1.4.12.2.ToggleDirection=A
SettingsMenu3.1.4.12.2.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu3.1.4.12.3=#SettingsTime4#
SettingsMenu3.1.4.12.3.Action=#OptionChanged.Primary##ToggleAnimation#[!SetVariable HideTimeCenter ([#*HideTimeCenter*]=0?1:0)][!WriteKeyValue Variables HideTimeCenter "([#*HideTimeCenter*]=0?1:0)" "#@#GlobalVar\UserSettings.inc"]
SettingsMenu3.1.4.12.3.Icon=#@#Icons\Fixed\#IconSize#\toggleat.png
SettingsMenu3.1.4.12.3.IconAlpha=
SettingsMenu3.1.4.12.3.IconFlip=[#IconFlip0[#*HideTimeCenter*]]
SettingsMenu3.1.4.12.3.IconIsToggle=1
SettingsMenu3.1.4.12.3.ToggleDirection=B
SettingsMenu3.1.4.12.3.ToggleKey=[#*HideTimeCenter*]
; ---------------------------------------------------------------- ###
SettingsMenu3.1.4.12.4=#SettingsVolume4#
SettingsMenu3.1.4.12.4.Action=#OptionChanged.Primary##ToggleAnimation#[!SetVariable AlwaysShowSongTitleOFF ([#*AlwaysShowSongTitleOFF*]=0?1:0)][!WriteKeyValue Variables AlwaysShowSongTitleOFF ([#*AlwaysShowSongTitleOFF*]=0?1:0) "#@#GlobalVar\UserSettings.inc"]
SettingsMenu3.1.4.12.4.Icon=#@#Icons\Fixed\#IconSize#\toggleat.png
SettingsMenu3.1.4.12.4.IconAlpha=
SettingsMenu3.1.4.12.4.IconFlip=[#IconFlip1[#*AlwaysShowSongTitleOFF*]]
SettingsMenu3.1.4.12.4.IconIsToggle=1
SettingsMenu3.1.4.12.4.ToggleDirection=B
SettingsMenu3.1.4.12.4.ToggleKey=[#*AlwaysShowSongTitleOFF*]
; ---------------------------------------------------------------- ##########
SettingsMenu2.1.5ItemCount=12
SettingsMenu2.1.5FolderCount=12
SettingsMenu2.1.5DividerCount=0
SettingsMenu2.1.5ModuleName=FolderTitles
; ---------------------------------------------------------------- ###
SettingsMenu2.1.5.1=[#FolderTitle[#SlotFolder[#*CURRENTSECTION*]]]
SettingsMenu2.1.5.1.Action=
SettingsMenu2.1.5.1.Icon=
SettingsMenu2.1.5.1.IconAlpha=
SettingsMenu2.1.5.1.IconFlip=None
SettingsMenu2.1.5.1.IconIsToggle=0
SettingsMenu2.1.5.1.ToggleDirection=A
SettingsMenu2.1.5.1.ToggleKey=None
; -------------------------------
SettingsMenu2.1.5.2=[#FolderTitle[#SlotFolder[#*CURRENTSECTION*]]]
SettingsMenu2.1.5.2.Action=
SettingsMenu2.1.5.2.Icon=
SettingsMenu2.1.5.2.IconAlpha=
SettingsMenu2.1.5.2.IconFlip=None
SettingsMenu2.1.5.2.IconIsToggle=0
SettingsMenu2.1.5.2.ToggleDirection=A
SettingsMenu2.1.5.2.ToggleKey=None
; -------------------------------
SettingsMenu2.1.5.3=[#FolderTitle[#SlotFolder[#*CURRENTSECTION*]]]
SettingsMenu2.1.5.3.Action=
SettingsMenu2.1.5.3.Icon=
SettingsMenu2.1.5.3.IconAlpha=
SettingsMenu2.1.5.3.IconFlip=None
SettingsMenu2.1.5.3.IconIsToggle=0
SettingsMenu2.1.5.3.ToggleDirection=A
SettingsMenu2.1.5.3.ToggleKey=None
; -------------------------------
SettingsMenu2.1.5.4=[#FolderTitle[#SlotFolder[#*CURRENTSECTION*]]]
SettingsMenu2.1.5.4.Action=
SettingsMenu2.1.5.4.Icon=
SettingsMenu2.1.5.4.IconAlpha=
SettingsMenu2.1.5.4.IconFlip=None
SettingsMenu2.1.5.4.IconIsToggle=0
SettingsMenu2.1.5.4.ToggleDirection=A
SettingsMenu2.1.5.4.ToggleKey=None
; -------------------------------
SettingsMenu2.1.5.5=[#FolderTitle[#SlotFolder[#*CURRENTSECTION*]]]
SettingsMenu2.1.5.5.Action=
SettingsMenu2.1.5.5.Icon=
SettingsMenu2.1.5.5.IconAlpha=
SettingsMenu2.1.5.5.IconFlip=None
SettingsMenu2.1.5.5.IconIsToggle=0
SettingsMenu2.1.5.5.ToggleDirection=A
SettingsMenu2.1.5.5.ToggleKey=None
; -------------------------------
SettingsMenu2.1.5.6=[#FolderTitle[#SlotFolder[#*CURRENTSECTION*]]]
SettingsMenu2.1.5.6.Action=
SettingsMenu2.1.5.6.Icon=
SettingsMenu2.1.5.6.IconAlpha=
SettingsMenu2.1.5.6.IconFlip=None
SettingsMenu2.1.5.6.IconIsToggle=0
SettingsMenu2.1.5.6.ToggleDirection=A
SettingsMenu2.1.5.6.ToggleKey=None
; -------------------------------
SettingsMenu2.1.5.7=[#FolderTitle[#SlotFolder[#*CURRENTSECTION*]]]
SettingsMenu2.1.5.7.Action=
SettingsMenu2.1.5.7.Icon=
SettingsMenu2.1.5.7.IconAlpha=
SettingsMenu2.1.5.7.IconFlip=None
SettingsMenu2.1.5.7.IconIsToggle=0
SettingsMenu2.1.5.7.ToggleDirection=A
SettingsMenu2.1.5.7.ToggleKey=None
; -------------------------------
SettingsMenu2.1.5.8=[#FolderTitle[#SlotFolder[#*CURRENTSECTION*]]]
SettingsMenu2.1.5.8.Action=
SettingsMenu2.1.5.8.Icon=
SettingsMenu2.1.5.8.IconAlpha=
SettingsMenu2.1.5.8.IconFlip=None
SettingsMenu2.1.5.8.IconIsToggle=0
SettingsMenu2.1.5.8.ToggleDirection=A
SettingsMenu2.1.5.8.ToggleKey=None
; -------------------------------
SettingsMenu2.1.5.9=[#FolderTitle[#SlotFolder[#*CURRENTSECTION*]]]
SettingsMenu2.1.5.9.Action=
SettingsMenu2.1.5.9.Icon=
SettingsMenu2.1.5.9.IconAlpha=
SettingsMenu2.1.5.9.IconFlip=None
SettingsMenu2.1.5.9.IconIsToggle=0
SettingsMenu2.1.5.9.ToggleDirection=A
SettingsMenu2.1.5.9.ToggleKey=None
; -------------------------------
SettingsMenu2.1.5.10=[#FolderTitle[#SlotFolder[#*CURRENTSECTION*]]]
SettingsMenu2.1.5.10.Action=
SettingsMenu2.1.5.10.Icon=
SettingsMenu2.1.5.10.IconAlpha=
SettingsMenu2.1.5.10.IconFlip=None
SettingsMenu2.1.5.10.IconIsToggle=0
SettingsMenu2.1.5.10.ToggleDirection=A
SettingsMenu2.1.5.10.ToggleKey=None
; -------------------------------
SettingsMenu2.1.5.11=[#FolderTitle[#SlotFolder[#*CURRENTSECTION*]]]
SettingsMenu2.1.5.11.Action=
SettingsMenu2.1.5.11.Icon=
SettingsMenu2.1.5.11.IconAlpha=
SettingsMenu2.1.5.11.IconFlip=None
SettingsMenu2.1.5.11.IconIsToggle=0
SettingsMenu2.1.5.11.ToggleDirection=A
SettingsMenu2.1.5.11.ToggleKey=None
; -------------------------------
SettingsMenu2.1.5.12=[#FolderTitle[#SlotFolder[#*CURRENTSECTION*]]]
SettingsMenu2.1.5.12.Action=
SettingsMenu2.1.5.12.Icon=
SettingsMenu2.1.5.12.IconAlpha=
SettingsMenu2.1.5.12.IconFlip=None
SettingsMenu2.1.5.12.IconIsToggle=0
SettingsMenu2.1.5.12.ToggleDirection=A
SettingsMenu2.1.5.12.ToggleKey=None
; ---------------------------------------------------------------- ##########
SettingsMenu3.1.5.1ItemCount=12
SettingsMenu3.1.5.1FolderCount=3
SettingsMenu3.1.5.1DividerCount=1
SettingsMenu3.1.5.1ModuleName=FolderOptions
; ---------------------------------------------------------------- ###
SettingsMenu3.1.5.1.1=#SettingsFolderOption1#
SettingsMenu3.1.5.1.1.Action=
SettingsMenu3.1.5.1.1.Icon=#@#Icons\Fixed\#IconSize#\type.png
SettingsMenu3.1.5.1.1.IconAlpha=
SettingsMenu3.1.5.1.1.IconFlip=None
SettingsMenu3.1.5.1.1.IconIsToggle=0
SettingsMenu3.1.5.1.1.ToggleDirection=A
SettingsMenu3.1.5.1.1.ToggleKey=None
; -------------------------------
SettingsMenu3.1.5.1.2=#SettingsFolderOption3#
SettingsMenu3.1.5.1.2.Action=
SettingsMenu3.1.5.1.2.Icon=#@#Icons\Fixed\#IconSize#\list.png
SettingsMenu3.1.5.1.2.IconAlpha=
SettingsMenu3.1.5.1.2.IconFlip=None
SettingsMenu3.1.5.1.2.IconIsToggle=0
SettingsMenu3.1.5.1.2.ToggleDirection=A
SettingsMenu3.1.5.1.2.ToggleKey=None
; -------------------------------
SettingsMenu3.1.5.1.3=#SettingsFolderOption3B#
SettingsMenu3.1.5.1.3.Action=
SettingsMenu3.1.5.1.3.Icon=#@#Icons\Fixed\#IconSize#\apps.png
SettingsMenu3.1.5.1.3.IconAlpha=
SettingsMenu3.1.5.1.3.IconFlip=None
SettingsMenu3.1.5.1.3.IconIsToggle=0
SettingsMenu3.1.5.1.3.ToggleDirection=A
SettingsMenu3.1.5.1.3.ToggleKey=None
; -------------------------------
SettingsMenu3.1.5.1.4=#SettingsFolderOption2#
SettingsMenu3.1.5.1.4.Action=[!SetVariable FileChooseIndex [#SlotFolder[#SettingsMenuIndex]] "Droptop\DropdownBar"][!CommandMeasure FileChoose "ChooseFolder 10" "Droptop\DropdownBar"][!HideGroup ContextBox]#CloseSettingsMenu#
SettingsMenu3.1.5.1.4.Icon=#@#Icons\Fixed\#IconSize#\folder.png
SettingsMenu3.1.5.1.4.IconAlpha=
SettingsMenu3.1.5.1.4.IconFlip=None
SettingsMenu3.1.5.1.4.IconIsToggle=0
SettingsMenu3.1.5.1.4.ToggleDirection=A
SettingsMenu3.1.5.1.4.ToggleKey=None
; -------------------------------
SettingsMenu3.1.5.1.5=#SettingsFolderOption4#
SettingsMenu3.1.5.1.5.Action=#OptionChanged.Folders##ToggleAnimation#[!SetVariable FolderSortAscending[#SlotFolder[#SettingsMenuIndex2]] ([#*FolderSortAscending[#SlotFolder[#SettingsMenuIndex2]]*]=1?0:1)][!WriteKeyValue Variables FolderSortAscending[#SlotFolder[#SettingsMenuIndex2]] ([#*FolderSortAscending[#SlotFolder[#SettingsMenuIndex2]]*]=1?0:1) "#@#GlobalVar\FolderSettings.inc"]
SettingsMenu3.1.5.1.5.Icon=#@#Icons\Fixed\#IconSize#\toggleat.png
SettingsMenu3.1.5.1.5.IconAlpha=
SettingsMenu3.1.5.1.5.IconFlip=[#IconFlip0[#*FolderSortAscending[#SlotFolder[#SettingsMenuIndex2]]*]]
SettingsMenu3.1.5.1.5.IconIsToggle=1
SettingsMenu3.1.5.1.5.ToggleDirection=A
SettingsMenu3.1.5.1.5.ToggleKey=[#*FolderSortAscending[#SlotFolder[#SettingsMenuIndex2]]*]
; -------------------------------
SettingsMenu3.1.5.1.6=#SettingsFolderOption5#
SettingsMenu3.1.5.1.6.Action=#OptionChanged.Folders##ToggleAnimation#[!SetVariable FolderShowFile[#SlotFolder[#SettingsMenuIndex2]] ([#*FolderShowFile[#SlotFolder[#SettingsMenuIndex2]]*]=1?0:1)][!WriteKeyValue Variables FolderShowFile[#SlotFolder[#SettingsMenuIndex2]] ([#*FolderShowFile[#SlotFolder[#SettingsMenuIndex2]]*]=1?0:1) "#@#GlobalVar\FolderSettings.inc"]
SettingsMenu3.1.5.1.6.Icon=#@#Icons\Fixed\#IconSize#\toggleat.png
SettingsMenu3.1.5.1.6.IconAlpha=
SettingsMenu3.1.5.1.6.IconFlip=[#IconFlip0[#*FolderShowFile[#SlotFolder[#SettingsMenuIndex2]]*]]
SettingsMenu3.1.5.1.6.IconIsToggle=1
SettingsMenu3.1.5.1.6.ToggleDirection=A
SettingsMenu3.1.5.1.6.ToggleKey=[#*FolderShowFile[#SlotFolder[#SettingsMenuIndex2]]*]
; -------------------------------
SettingsMenu3.1.5.1.7=#SettingsFolderOption6#
SettingsMenu3.1.5.1.7.Action=#OptionChanged.Folders##ToggleAnimation#[!SetVariable FolderShowFolder[#SlotFolder[#SettingsMenuIndex2]] ([#*FolderShowFolder[#SlotFolder[#SettingsMenuIndex2]]*]=1?0:1)][!WriteKeyValue Variables FolderShowFolder[#SlotFolder[#SettingsMenuIndex2]] ([#*FolderShowFolder[#SlotFolder[#SettingsMenuIndex2]]*]=1?0:1) "#@#GlobalVar\FolderSettings.inc"]
SettingsMenu3.1.5.1.7.Icon=#@#Icons\Fixed\#IconSize#\toggleat.png
SettingsMenu3.1.5.1.7.IconAlpha=
SettingsMenu3.1.5.1.7.IconFlip=[#IconFlip0[#*FolderShowFolder[#SlotFolder[#SettingsMenuIndex2]]*]]
SettingsMenu3.1.5.1.7.IconIsToggle=1
SettingsMenu3.1.5.1.7.ToggleDirection=A
SettingsMenu3.1.5.1.7.ToggleKey=[#*FolderShowFolder[#SlotFolder[#SettingsMenuIndex2]]*]
; -------------------------------
SettingsMenu3.1.5.1.8=#SettingsFolderOption7#
SettingsMenu3.1.5.1.8.Action=#OptionChanged.Folders##ToggleAnimation#[!SetVariable FolderShowSystem[#SlotFolder[#SettingsMenuIndex2]] ([#*FolderShowSystem[#SlotFolder[#SettingsMenuIndex2]]*]=1?0:1)][!WriteKeyValue Variables FolderShowSystem[#SlotFolder[#SettingsMenuIndex2]] ([#*FolderShowSystem[#SlotFolder[#SettingsMenuIndex2]]*]=1?0:1) "#@#GlobalVar\FolderSettings.inc"]
SettingsMenu3.1.5.1.8.Icon=#@#Icons\Fixed\#IconSize#\toggleat.png
SettingsMenu3.1.5.1.8.IconAlpha=
SettingsMenu3.1.5.1.8.IconFlip=[#IconFlip0[#*FolderShowSystem[#SlotFolder[#SettingsMenuIndex2]]*]]
SettingsMenu3.1.5.1.8.IconIsToggle=1
SettingsMenu3.1.5.1.8.ToggleDirection=A
SettingsMenu3.1.5.1.8.ToggleKey=[#*FolderShowSystem[#SlotFolder[#SettingsMenuIndex2]]*]
; -------------------------------
SettingsMenu3.1.5.1.9=#SettingsFolderOption8#
SettingsMenu3.1.5.1.9.Action=#OptionChanged.Folders##ToggleAnimation#[!SetVariable FolderShowHidden[#SlotFolder[#SettingsMenuIndex2]] ([#*FolderShowHidden[#SlotFolder[#SettingsMenuIndex2]]*]=1?0:1)][!WriteKeyValue Variables FolderShowHidden[#SlotFolder[#SettingsMenuIndex2]] ([#*FolderShowHidden[#SlotFolder[#SettingsMenuIndex2]]*]=1?0:1) "#@#GlobalVar\FolderSettings.inc"]
SettingsMenu3.1.5.1.9.Icon=#@#Icons\Fixed\#IconSize#\toggleat.png
SettingsMenu3.1.5.1.9.IconAlpha=
SettingsMenu3.1.5.1.9.IconFlip=[#IconFlip0[#*FolderShowHidden[#SlotFolder[#SettingsMenuIndex2]]*]]
SettingsMenu3.1.5.1.9.IconIsToggle=1
SettingsMenu3.1.5.1.9.ToggleDirection=A
SettingsMenu3.1.5.1.9.ToggleKey=[#*FolderShowHidden[#SlotFolder[#SettingsMenuIndex2]]*]
; -------------------------------
SettingsMenu3.1.5.1.10=#SettingsFolderOption9#
SettingsMenu3.1.5.1.10.Action=#OptionChanged.Folders##ToggleAnimation#[!SetVariable FolderHideExtensions[#SlotFolder[#SettingsMenuIndex2]] ([#*FolderHideExtensions[#SlotFolder[#SettingsMenuIndex2]]*]=1?0:1)][!WriteKeyValue Variables FolderHideExtensions[#SlotFolder[#SettingsMenuIndex2]] ([#*FolderHideExtensions[#SlotFolder[#SettingsMenuIndex2]]*]=1?0:1) "#@#GlobalVar\FolderSettings.inc"]
SettingsMenu3.1.5.1.10.Icon=#@#Icons\Fixed\#IconSize#\toggleat.png
SettingsMenu3.1.5.1.10.IconAlpha=
SettingsMenu3.1.5.1.10.IconFlip=[#IconFlip0[#*FolderHideExtensions[#SlotFolder[#SettingsMenuIndex2]]*]]
SettingsMenu3.1.5.1.10.IconIsToggle=1
SettingsMenu3.1.5.1.10.ToggleDirection=B
SettingsMenu3.1.5.1.10.ToggleKey=[#*FolderHideExtensions[#SlotFolder[#SettingsMenuIndex2]]*]
; ; -------------------------------
; ; -------------------------------
; ; -------------------------------
SettingsMenu3.1.5.1.11=#SettingsFolderOption10#
SettingsMenu3.1.5.1.11.Action=#OptionChanged.Suite##ToggleAnimation#[!WriteKeyValue Variables FolderHidden[#SlotFolder[#SettingsMenuIndex2]] ([#*FolderHidden[#SlotFolder[#SettingsMenuIndex2]]*]=1?0:1) "#@#GlobalVar\FolderSettings.inc"][!ToggleMeter Folder[#SettingsMenuIndex2] "Droptop\DropdownBar"][!SetVariableGroup FolderHidden[#SlotFolder[#SettingsMenuIndex2]] ([#*FolderHidden[#SlotFolder[#SettingsMenuIndex2]]*]=1?0:1) "DroptopSuite"][!UpdateMeter * "Droptop\DropdownBar\Other\ContextBox"][!Redraw * "Droptop\DropdownBar\Other\ContextBox"][!UpdateMeter * "Droptop\DropdownBar"][!Redraw * "Droptop\DropdownBar"]
SettingsMenu3.1.5.1.11.Icon=#@#Icons\Fixed\#IconSize#\toggleat.png
SettingsMenu3.1.5.1.11.IconAlpha=
SettingsMenu3.1.5.1.11.IconFlip=[#IconFlip0[#*FolderHidden[#SlotFolder[#SettingsMenuIndex2]]*]]
SettingsMenu3.1.5.1.11.IconIsToggle=1
SettingsMenu3.1.5.1.11.ToggleDirection=B
SettingsMenu3.1.5.1.11.ToggleKey=[#*FolderHidden[#SlotFolder[#SettingsMenuIndex2]]*]
; -------------------------------
SettingsMenu3.1.5.1.12=
SettingsMenu3.1.5.1.12.Action=
SettingsMenu3.1.5.1.12.Icon=#@#Icons\Fixed\#IconSize#\blank.png
SettingsMenu3.1.5.1.12.IconAlpha=
SettingsMenu3.1.5.1.12.IconFlip=None
SettingsMenu3.1.5.1.12.IconIsToggle=1
SettingsMenu3.1.5.1.12.ToggleDirection=A
SettingsMenu3.1.5.1.12.ToggleKey=None
; ---------------------------------------------------------------- ##########
SettingsMenu4.1.5.1.3ItemCount=5
SettingsMenu4.1.5.1.3FolderCount=0
SettingsMenu4.1.5.1.3DividerCount=1
SettingsMenu4.1.5.1.3ModuleName=AppGrid
SettingsMenu4.1.5.1.3CheckmarkKey=FolderItemsPerRow[#SlotFolder[#SettingsMenuIndex2]]
; -------------------------------
SettingsMenu4.1.5.1.3.1=#SettingsAppGridCount1#
SettingsMenu4.1.5.1.3.1.Action=#OptionChanged.Folders#[!SetVariable FolderItemsPerRow[#SlotFolder[#SettingsMenuIndex2]] [#GridRows[#*CURRENTSECTION*]]][!WriteKeyValue Variables FolderItemsPerRow[#SlotFolder[#SettingsMenuIndex2]] [#GridRows[#*CURRENTSECTION*]] "#@#GlobalVar\FolderSettings.inc"][!UpdateMeasure MeasureCheckmark0][!UpdateMeter *][!Redraw][!WriteKeyValue Variables FolderListView[#SlotFolder[#SettingsMenuIndex2]] 0 "#@#GlobalVar\FolderSettings.inc"]
SettingsMenu4.1.5.1.3.1.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu4.1.5.1.3.1.IconAlpha=
SettingsMenu4.1.5.1.3.1.IconFlip=None
SettingsMenu4.1.5.1.3.1.IconIsToggle=0
SettingsMenu4.1.5.1.3.1.ToggleDirection=A
SettingsMenu4.1.5.1.3.1.ToggleKey=None
; -------------------------------
SettingsMenu4.1.5.1.3.2=#SettingsAppGridCount2#
SettingsMenu4.1.5.1.3.2.Action=#OptionChanged.Folders#[!SetVariable FolderItemsPerRow[#SlotFolder[#SettingsMenuIndex2]] [#GridRows[#*CURRENTSECTION*]]][!WriteKeyValue Variables FolderItemsPerRow[#SlotFolder[#SettingsMenuIndex2]] [#GridRows[#*CURRENTSECTION*]] "#@#GlobalVar\FolderSettings.inc"][!UpdateMeasure MeasureCheckmark0][!UpdateMeter *][!Redraw][!WriteKeyValue Variables FolderListView[#SlotFolder[#SettingsMenuIndex2]] 0 "#@#GlobalVar\FolderSettings.inc"]
SettingsMenu4.1.5.1.3.2.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu4.1.5.1.3.2.IconAlpha=
SettingsMenu4.1.5.1.3.2.IconFlip=None
SettingsMenu4.1.5.1.3.2.IconIsToggle=0
SettingsMenu4.1.5.1.3.2.ToggleDirection=A
SettingsMenu4.1.5.1.3.2.ToggleKey=None
; -------------------------------
SettingsMenu4.1.5.1.3.3=#SettingsAppGridCount3#
SettingsMenu4.1.5.1.3.3.Action=#OptionChanged.Folders#[!SetVariable FolderItemsPerRow[#SlotFolder[#SettingsMenuIndex2]] [#GridRows[#*CURRENTSECTION*]]][!WriteKeyValue Variables FolderItemsPerRow[#SlotFolder[#SettingsMenuIndex2]] [#GridRows[#*CURRENTSECTION*]] "#@#GlobalVar\FolderSettings.inc"][!UpdateMeasure MeasureCheckmark0][!UpdateMeter *][!Redraw][!WriteKeyValue Variables FolderListView[#SlotFolder[#SettingsMenuIndex2]] 0 "#@#GlobalVar\FolderSettings.inc"]
SettingsMenu4.1.5.1.3.3.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu4.1.5.1.3.3.IconAlpha=
SettingsMenu4.1.5.1.3.3.IconFlip=None
SettingsMenu4.1.5.1.3.3.IconIsToggle=0
SettingsMenu4.1.5.1.3.3.ToggleDirection=A
SettingsMenu4.1.5.1.3.3.ToggleKey=None
; -------------------------------
SettingsMenu4.1.5.1.3.4=#SettingsAppGrid1#
SettingsMenu4.1.5.1.3.4.Action=#OptionChanged.Folders##ToggleAnimation#[!SetVariable FolderListView[#SlotFolder[#SettingsMenuIndex2]] ([#*FolderListView[#SlotFolder[#SettingsMenuIndex2]]*]=1?0:1)][!WriteKeyValue Variables FolderListView[#SlotFolder[#SettingsMenuIndex2]] ([#*FolderListView[#SlotFolder[#SettingsMenuIndex2]]*]=1?0:1) "#@#GlobalVar\FolderSettings.inc"][!UpdateMeasure CheckAppGrid]
SettingsMenu4.1.5.1.3.4.Icon=#@#Icons\Fixed\#IconSize#\toggleat.png
SettingsMenu4.1.5.1.3.4.IconAlpha=
SettingsMenu4.1.5.1.3.4.IconFlip=[#IconFlip0[#*FolderListView[#SlotFolder[#SettingsMenuIndex2]]*]]
SettingsMenu4.1.5.1.3.4.IconIsToggle=1
SettingsMenu4.1.5.1.3.4.ToggleDirection=B
SettingsMenu4.1.5.1.3.4.ToggleKey=[#*FolderListView[#SlotFolder[#SettingsMenuIndex2]]*]
; -------------------------------
SettingsMenu4.1.5.1.3.5=#SettingsAppGrid2#
SettingsMenu4.1.5.1.3.5.Action=#OptionChanged.Folders##ToggleAnimation#[!SetVariable FolderShowLabels[#SlotFolder[#SettingsMenuIndex2]] ([#*FolderShowLabels[#SlotFolder[#SettingsMenuIndex2]]*]=1?0:1)][!WriteKeyValue Variables FolderShowLabels[#SlotFolder[#SettingsMenuIndex2]] ([#*FolderShowLabels[#SlotFolder[#SettingsMenuIndex2]]*]=1?0:1) "#@#GlobalVar\FolderSettings.inc"]
SettingsMenu4.1.5.1.3.5.Icon=#@#Icons\Fixed\#IconSize#\toggleat.png
SettingsMenu4.1.5.1.3.5.IconAlpha=
SettingsMenu4.1.5.1.3.5.IconFlip=[#IconFlip0[#*FolderShowLabels[#SlotFolder[#SettingsMenuIndex2]]*]]
SettingsMenu4.1.5.1.3.5.IconIsToggle=1
SettingsMenu4.1.5.1.3.5.ToggleDirection=A
SettingsMenu4.1.5.1.3.5.ToggleKey=[#*FolderShowLabels[#SlotFolder[#SettingsMenuIndex2]]*]
; ---------------------------------------------------------------- ##########
SettingsMenu4.1.5.1.1ItemCount=17
SettingsMenu4.1.5.1.1FolderCount=0
SettingsMenu4.1.5.1.1DividerCount=0
SettingsMenu4.1.5.1.1ModuleName=InputFieldFolderTitle
; ---------------------------------------------------------------- ##########
SettingsMenu4.1.5.2.1ItemCount=17
SettingsMenu4.1.5.2.1FolderCount=0
SettingsMenu4.1.5.2.1DividerCount=0
SettingsMenu4.1.5.2.1ModuleName=InputFieldFolderTitle
; ---------------------------------------------------------------- ##########
SettingsMenu4.1.5.3.1ItemCount=17
SettingsMenu4.1.5.3.1FolderCount=0
SettingsMenu4.1.5.3.1DividerCount=0
SettingsMenu4.1.5.3.1ModuleName=InputFieldFolderTitle
; ---------------------------------------------------------------- ##########
SettingsMenu4.1.5.4.1ItemCount=17
SettingsMenu4.1.5.4.1FolderCount=0
SettingsMenu4.1.5.4.1DividerCount=0
SettingsMenu4.1.5.4.1ModuleName=InputFieldFolderTitle
; ---------------------------------------------------------------- ##########
SettingsMenu4.1.5.5.1ItemCount=17
SettingsMenu4.1.5.5.1FolderCount=0
SettingsMenu4.1.5.5.1DividerCount=0
SettingsMenu4.1.5.5.1ModuleName=InputFieldFolderTitle
; ---------------------------------------------------------------- ##########
SettingsMenu4.1.5.6.1ItemCount=17
SettingsMenu4.1.5.6.1FolderCount=0
SettingsMenu4.1.5.6.1DividerCount=0
SettingsMenu4.1.5.6.1ModuleName=InputFieldFolderTitle
; ---------------------------------------------------------------- ##########
SettingsMenu4.1.5.7.1ItemCount=17
SettingsMenu4.1.5.7.1FolderCount=0
SettingsMenu4.1.5.7.1DividerCount=0
SettingsMenu4.1.5.7.1ModuleName=InputFieldFolderTitle
; ---------------------------------------------------------------- ##########
SettingsMenu4.1.5.8.1ItemCount=17
SettingsMenu4.1.5.8.1FolderCount=0
SettingsMenu4.1.5.8.1DividerCount=0
SettingsMenu4.1.5.8.1ModuleName=InputFieldFolderTitle
; ---------------------------------------------------------------- ##########
SettingsMenu4.1.5.9.1ItemCount=17
SettingsMenu4.1.5.9.1FolderCount=0
SettingsMenu4.1.5.9.1DividerCount=0
SettingsMenu4.1.5.9.1ModuleName=InputFieldFolderTitle
; ---------------------------------------------------------------- ##########
SettingsMenu4.1.5.10.1ItemCount=17
SettingsMenu4.1.5.10.1FolderCount=0
SettingsMenu4.1.5.10.1DividerCount=0
SettingsMenu4.1.5.10.1ModuleName=InputFieldFolderTitle
; ---------------------------------------------------------------- ##########
SettingsMenu4.1.5.11.1ItemCount=17
SettingsMenu4.1.5.11.1FolderCount=0
SettingsMenu4.1.5.11.1DividerCount=0
SettingsMenu4.1.5.11.1ModuleName=InputFieldFolderTitle
; ---------------------------------------------------------------- ##########
SettingsMenu4.1.5.12.1ItemCount=17
SettingsMenu4.1.5.12.1FolderCount=0
SettingsMenu4.1.5.12.1DividerCount=0
SettingsMenu4.1.5.12.1ModuleName=InputFieldFolderTitle
; ---------------------------------------------------------------- ###
SettingsMenu4.1.5.1.1.1=[#FolderTitle[#SlotFolder[#SettingsMenuIndex2]]]
SettingsMenu4.1.5.1.1.1.Action=
SettingsMenu4.1.5.1.1.1.Icon=
SettingsMenu4.1.5.1.1.1.IconAlpha=
SettingsMenu4.1.5.1.1.1.IconFlip=None
SettingsMenu4.1.5.1.1.1.IconIsToggle=0
SettingsMenu4.1.5.1.1.1.ToggleDirection=A
SettingsMenu4.1.5.1.1.1.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.5.2.1.1=[#FolderTitle[#SlotFolder[#SettingsMenuIndex2]]]
SettingsMenu4.1.5.2.1.1.Action=
SettingsMenu4.1.5.2.1.1.Icon=
SettingsMenu4.1.5.2.1.1.IconAlpha=
SettingsMenu4.1.5.2.1.1.IconFlip=None
SettingsMenu4.1.5.2.1.1.IconIsToggle=0
SettingsMenu4.1.5.2.1.1.ToggleDirection=A
SettingsMenu4.1.5.2.1.1.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.5.3.1.1=[#FolderTitle[#SlotFolder[#SettingsMenuIndex2]]]
SettingsMenu4.1.5.3.1.1.Action=
SettingsMenu4.1.5.3.1.1.Icon=
SettingsMenu4.1.5.3.1.1.IconAlpha=
SettingsMenu4.1.5.3.1.1.IconFlip=None
SettingsMenu4.1.5.3.1.1.IconIsToggle=0
SettingsMenu4.1.5.3.1.1.ToggleDirection=A
SettingsMenu4.1.5.3.1.1.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.5.4.1.1=[#FolderTitle[#SlotFolder[#SettingsMenuIndex2]]]
SettingsMenu4.1.5.4.1.1.Action=
SettingsMenu4.1.5.4.1.1.Icon=
SettingsMenu4.1.5.4.1.1.IconAlpha=
SettingsMenu4.1.5.4.1.1.IconFlip=None
SettingsMenu4.1.5.4.1.1.IconIsToggle=0
SettingsMenu4.1.5.4.1.1.ToggleDirection=A
SettingsMenu4.1.5.4.1.1.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.5.5.1.1=[#FolderTitle[#SlotFolder[#SettingsMenuIndex2]]]
SettingsMenu4.1.5.5.1.1.Action=
SettingsMenu4.1.5.5.1.1.Icon=
SettingsMenu4.1.5.5.1.1.IconAlpha=
SettingsMenu4.1.5.5.1.1.IconFlip=None
SettingsMenu4.1.5.5.1.1.IconIsToggle=0
SettingsMenu4.1.5.5.1.1.ToggleDirection=A
SettingsMenu4.1.5.5.1.1.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.5.6.1.1=[#FolderTitle[#SlotFolder[#SettingsMenuIndex2]]]
SettingsMenu4.1.5.6.1.1.Action=
SettingsMenu4.1.5.6.1.1.Icon=
SettingsMenu4.1.5.6.1.1.IconAlpha=
SettingsMenu4.1.5.6.1.1.IconFlip=None
SettingsMenu4.1.5.6.1.1.IconIsToggle=0
SettingsMenu4.1.5.6.1.1.ToggleDirection=A
SettingsMenu4.1.5.6.1.1.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.5.7.1.1=[#FolderTitle[#SlotFolder[#SettingsMenuIndex2]]]
SettingsMenu4.1.5.7.1.1.Action=
SettingsMenu4.1.5.7.1.1.Icon=
SettingsMenu4.1.5.7.1.1.IconAlpha=
SettingsMenu4.1.5.7.1.1.IconFlip=None
SettingsMenu4.1.5.7.1.1.IconIsToggle=0
SettingsMenu4.1.5.7.1.1.ToggleDirection=A
SettingsMenu4.1.5.7.1.1.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.5.8.1.1=[#FolderTitle[#SlotFolder[#SettingsMenuIndex2]]]
SettingsMenu4.1.5.8.1.1.Action=
SettingsMenu4.1.5.8.1.1.Icon=
SettingsMenu4.1.5.8.1.1.IconAlpha=
SettingsMenu4.1.5.8.1.1.IconFlip=None
SettingsMenu4.1.5.8.1.1.IconIsToggle=0
SettingsMenu4.1.5.8.1.1.ToggleDirection=A
SettingsMenu4.1.5.8.1.1.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.5.9.1.1=[#FolderTitle[#SlotFolder[#SettingsMenuIndex2]]]
SettingsMenu4.1.5.9.1.1.Action=
SettingsMenu4.1.5.9.1.1.Icon=
SettingsMenu4.1.5.9.1.1.IconAlpha=
SettingsMenu4.1.5.9.1.1.IconFlip=None
SettingsMenu4.1.5.9.1.1.IconIsToggle=0
SettingsMenu4.1.5.9.1.1.ToggleDirection=A
SettingsMenu4.1.5.9.1.1.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.5.10.1.1=[#FolderTitle[#SlotFolder[#SettingsMenuIndex2]]]
SettingsMenu4.1.5.10.1.1.Action=
SettingsMenu4.1.5.10.1.1.Icon=
SettingsMenu4.1.5.10.1.1.IconAlpha=
SettingsMenu4.1.5.10.1.1.IconFlip=None
SettingsMenu4.1.5.10.1.1.IconIsToggle=0
SettingsMenu4.1.5.10.1.1.ToggleDirection=A
SettingsMenu4.1.5.10.1.1.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.5.11.1.1=[#FolderTitle[#SlotFolder[#SettingsMenuIndex2]]]
SettingsMenu4.1.5.11.1.1.Action=
SettingsMenu4.1.5.11.1.1.Icon=
SettingsMenu4.1.5.11.1.1.IconAlpha=
SettingsMenu4.1.5.11.1.1.IconFlip=None
SettingsMenu4.1.5.11.1.1.IconIsToggle=0
SettingsMenu4.1.5.11.1.1.ToggleDirection=A
SettingsMenu4.1.5.11.1.1.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.5.12.1.1=[#FolderTitle[#SlotFolder[#SettingsMenuIndex2]]]
SettingsMenu4.1.5.12.1.1.Action=
SettingsMenu4.1.5.12.1.1.Icon=
SettingsMenu4.1.5.12.1.1.IconAlpha=
SettingsMenu4.1.5.12.1.1.IconFlip=None
SettingsMenu4.1.5.12.1.1.IconIsToggle=0
SettingsMenu4.1.5.12.1.1.ToggleDirection=A
SettingsMenu4.1.5.12.1.1.ToggleKey=None
; ---------------------------------------------------------------- ##########
SettingsMenu4.1.6.9.1ItemCount=1
SettingsMenu4.1.6.9.1FolderCount=0
SettingsMenu4.1.6.9.1DividerCount=0
SettingsMenu4.1.6.9.1ModuleName=InputFieldDownloadsLoc
; ---------------------------------------------------------------- ###
SettingsMenu4.1.6.9.1.1=#DownloadsLoc#
SettingsMenu4.1.6.9.1.1.Action=
SettingsMenu4.1.6.9.1.1.Icon=
SettingsMenu4.1.6.9.1.1.IconAlpha=
SettingsMenu4.1.6.9.1.1.IconFlip=None
SettingsMenu4.1.6.9.1.1.IconIsToggle=0
SettingsMenu4.1.6.9.1.1.ToggleDirection=A
SettingsMenu4.1.6.9.1.1.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.6.9.1.4=#SettingsInput2#
SettingsMenu4.1.6.9.1.4.Action=[!HideMeter HighlightSelected "Droptop\Other\SettingsMenu\SettingsMenu3"][!Redraw "Droptop\Other\SettingsMenu\SettingsMenu3"]
SettingsMenu4.1.6.9.1.4.Icon=
SettingsMenu4.1.6.9.1.4.IconAlpha=
SettingsMenu4.1.6.9.1.4.IconFlip=None
SettingsMenu4.1.6.9.1.4.IconIsToggle=0
SettingsMenu4.1.6.9.1.4.ToggleDirection=A
SettingsMenu4.1.6.9.1.4.ToggleKey=None
; ---------------------------------------------------------------- ##########
SettingsMenu4.1.6.10.1ItemCount=1
SettingsMenu4.1.6.10.1FolderCount=0
SettingsMenu4.1.6.10.1DividerCount=0
SettingsMenu4.1.6.10.1ModuleName=InputFieldRecentFilter
; ---------------------------------------------------------------- ###
SettingsMenu4.1.6.10.1.1="#RecentFileFilter#"
SettingsMenu4.1.6.10.1.1.Action=
SettingsMenu4.1.6.10.1.1.Icon=
SettingsMenu4.1.6.10.1.1.IconAlpha=
SettingsMenu4.1.6.10.1.1.IconFlip=None
SettingsMenu4.1.6.10.1.1.IconIsToggle=0
SettingsMenu4.1.6.10.1.1.ToggleDirection=A
SettingsMenu4.1.6.10.1.1.ToggleKey=None
; ---------------------------------------------------------------- ##########
; ; ---------------------------------------------------------------- ###
; ---------------------------------------------------------------- ##########
SettingsMenu4.1.4.12.2ItemCount=3
SettingsMenu4.1.4.12.2FolderCount=0
SettingsMenu4.1.4.12.2DividerCount=0
SettingsMenu4.1.4.12.2ModuleName=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.4.12.2.1=#Context2Item2B.1#
SettingsMenu4.1.4.12.2.1.Action=#OptionChanged.Primary##ToggleAnimation#[!SetVariable HideProgramsApp ([#*HideProgramsApp*]=1?0:1)][!SetVariable HideProgramsApp ([#*HideProgramsApp*]=1?0:1) "Droptop\DropdownBar"][!WriteKeyValue Variables HideProgramsApp ([#*HideProgramsApp*]=1?0:1) "#@#GlobalVar\UserSettings.inc"][!SetOption Application Hidden ([#*HideProgramsApp*]=1?0:1) "Droptop\DropdownBar"][!DisableMeasure PresetAppCommands "Droptop\DropdownBar"][!HideMeterGroup Commands "Droptop\DropdownBar"][!ToggleMeasureGroup ProgramsApp "Droptop\Other\BackgroundProcesses"][!UpdateMeterGroup Folders "Droptop\DropdownBar"][!UpdateMeterGroup SysTray "Droptop\DropdownBar"][!UpdateMeterGroup SysTray "Droptop\DropdownBar"][!UpdateMeter Application "Droptop\DropdownBar"][!UpdateMeter BlankSpaceMarkerEND "Droptop\DropdownBar"][!UpdateMeterGroup NotificationBar "Droptop\DropdownBar"][!UpdateMeter FolderSpacing "Droptop\DropdownBar"][!UpdateMeter TopBar "Droptop\DropdownBar"][!UpdateMeter 2][!Redraw "Droptop\DropdownBar"]
SettingsMenu4.1.4.12.2.1.Icon=#@#Icons\Fixed\#IconSize#\toggleat.png
SettingsMenu4.1.4.12.2.1.IconAlpha=
SettingsMenu4.1.4.12.2.1.IconFlip=[#IconFlip1[#*HideProgramsApp*]]
SettingsMenu4.1.4.12.2.1.IconIsToggle=1
SettingsMenu4.1.4.12.2.1.ToggleDirection=B
SettingsMenu4.1.4.12.2.1.ToggleKey=[#*HideProgramsApp*]
; ---------------------------------------------------------------- ###
SettingsMenu4.1.4.12.2.2=#Context2Item2B.3#
SettingsMenu4.1.4.12.2.2.Action=#ToggleAnimation#[!SetVariable ShowFolderOverflow ([#*ShowFolderOverflow*]=1?0:1)][!SetVariable ShowFolderOverflow ([#*ShowFolderOverflow*]=1?0:1) "Droptop\DropdownBar"][!WriteKeyValue Variables ShowFolderOverflow ([#*ShowFolderOverflow*]=1?0:1) "#@#GlobalVar\UserSettings.inc"][!UpdateMeter Folder12 "Droptop\DropdownBar"][!UpdateMeterGroup Folders "Droptop\DropdownBar"][!UpdateMeterGroup SysTray "Droptop\DropdownBar"][!UpdateMeterGroup SysTray "Droptop\DropdownBar"][!UpdateMeter BlankSpaceMarkerEND "Droptop\DropdownBar"][!UpdateMeterGroup NotificationBar "Droptop\DropdownBar"][!UpdateMeter FolderSpacing "Droptop\DropdownBar"][!UpdateMeter TopBar "Droptop\DropdownBar"][!Redraw "Droptop\DropdownBar"]
SettingsMenu4.1.4.12.2.2.Icon=#@#Icons\Fixed\#IconSize#\toggleat.png
SettingsMenu4.1.4.12.2.2.IconAlpha=
SettingsMenu4.1.4.12.2.2.IconFlip=[#IconFlip0[#*ShowFolderOverflow*]]
SettingsMenu4.1.4.12.2.2.IconIsToggle=1
SettingsMenu4.1.4.12.2.2.ToggleDirection=A
SettingsMenu4.1.4.12.2.2.ToggleKey=[#*ShowFolderOverflow*]
; ---------------------------------------------------------------- ###
SettingsMenu4.1.4.12.2.3=#Context2Item2B.4#
SettingsMenu4.1.4.12.2.3.Action=#OptionChanged.Suite##ToggleAnimation#[!SetVariable HideHomeIcon ([#*HideHomeIcon*]=1?0:1)][!WriteKeyValue Variables HideHomeIcon ([#*HideHomeIcon*]=1?0:1) "#@#GlobalVar\UserSettings.inc"]
SettingsMenu4.1.4.12.2.3.Icon=#@#Icons\Fixed\#IconSize#\toggleat.png
SettingsMenu4.1.4.12.2.3.IconAlpha=
SettingsMenu4.1.4.12.2.3.IconFlip=[#IconFlip1[#*HideHomeIcon*]]
SettingsMenu4.1.4.12.2.3.IconIsToggle=1
SettingsMenu4.1.4.12.2.3.ToggleDirection=B
SettingsMenu4.1.4.12.2.3.ToggleKey=[#*HideHomeIcon*]
; ---------------------------------------------------------------- ##########
SettingsMenu4.1.5.1.2ItemCount=5
SettingsMenu4.1.5.1.2FolderCount=0
SettingsMenu4.1.5.1.2DividerCount=0
SettingsMenu4.1.5.1.2ModuleName=FolderOptionsSort
SettingsMenu4.1.5.1.2CheckmarkKey=FolderSortNum[#SlotFolder[#SettingsMenuIndex2]]
; ---------------------------------------------------------------- ###
SettingsMenu4.1.5.1.2.1=#SettingsFolderSort1#
SettingsMenu4.1.5.1.2.1.Action=#OptionChanged.Folders#[!SetVariable FolderSortNum[#SlotFolder[#SettingsMenuIndex2]] [#*CURRENTSECTION*]][!WriteKeyValue Variables FolderSortNum[#SlotFolder[#SettingsMenuIndex2]] [#*CURRENTSECTION*] "#@#GlobalVar\FolderSettings.inc"][!WriteKeyValue Variables FolderSortType[#SlotFolder[#SettingsMenuIndex2]] [#SettingsFolderSortType[#*CURRENTSECTION*]] "#@#GlobalVar\FolderSettings.inc"][!WriteKeyValue Variables FolderSortDateType[#SlotFolder[#SettingsMenuIndex2]] "[#SettingsFolderSortDateType[#*CURRENTSECTION*]]" "#@#GlobalVar\FolderSettings.inc"][!UpdateMeasure MeasureCheckmark0][!UpdateMeter *][!Redraw]
SettingsMenu4.1.5.1.2.1.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu4.1.5.1.2.1.IconAlpha=
SettingsMenu4.1.5.1.2.1.IconFlip=None
SettingsMenu4.1.5.1.2.1.IconIsToggle=0
SettingsMenu4.1.5.1.2.1.ToggleDirection=A
SettingsMenu4.1.5.1.2.1.ToggleKey=None
; -------------------------------
SettingsMenu4.1.5.1.2.2=#SettingsFolderSort2#
SettingsMenu4.1.5.1.2.2.Action=#OptionChanged.Folders#[!SetVariable FolderSortNum[#SlotFolder[#SettingsMenuIndex2]] [#*CURRENTSECTION*]][!WriteKeyValue Variables FolderSortNum[#SlotFolder[#SettingsMenuIndex2]] [#*CURRENTSECTION*] "#@#GlobalVar\FolderSettings.inc"][!WriteKeyValue Variables FolderSortType[#SlotFolder[#SettingsMenuIndex2]] [#SettingsFolderSortType[#*CURRENTSECTION*]] "#@#GlobalVar\FolderSettings.inc"][!WriteKeyValue Variables FolderSortDateType[#SlotFolder[#SettingsMenuIndex2]] "[#SettingsFolderSortDateType[#*CURRENTSECTION*]]" "#@#GlobalVar\FolderSettings.inc"][!UpdateMeasure MeasureCheckmark0][!UpdateMeter *][!Redraw]
SettingsMenu4.1.5.1.2.2.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu4.1.5.1.2.2.IconAlpha=
SettingsMenu4.1.5.1.2.2.IconFlip=None
SettingsMenu4.1.5.1.2.2.IconIsToggle=0
SettingsMenu4.1.5.1.2.2.ToggleDirection=A
SettingsMenu4.1.5.1.2.2.ToggleKey=None
; -------------------------------
SettingsMenu4.1.5.1.2.3=#SettingsFolderSort3#
SettingsMenu4.1.5.1.2.3.Action=#OptionChanged.Folders#[!SetVariable FolderSortNum[#SlotFolder[#SettingsMenuIndex2]] [#*CURRENTSECTION*]][!WriteKeyValue Variables FolderSortNum[#SlotFolder[#SettingsMenuIndex2]] [#*CURRENTSECTION*] "#@#GlobalVar\FolderSettings.inc"][!WriteKeyValue Variables FolderSortType[#SlotFolder[#SettingsMenuIndex2]] [#SettingsFolderSortType[#*CURRENTSECTION*]] "#@#GlobalVar\FolderSettings.inc"][!WriteKeyValue Variables FolderSortDateType[#SlotFolder[#SettingsMenuIndex2]] "[#SettingsFolderSortDateType[#*CURRENTSECTION*]]" "#@#GlobalVar\FolderSettings.inc"][!UpdateMeasure MeasureCheckmark0][!UpdateMeter *][!Redraw]
SettingsMenu4.1.5.1.2.3.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu4.1.5.1.2.3.IconAlpha=
SettingsMenu4.1.5.1.2.3.IconFlip=None
SettingsMenu4.1.5.1.2.3.IconIsToggle=0
SettingsMenu4.1.5.1.2.3.ToggleDirection=A
SettingsMenu4.1.5.1.2.3.ToggleKey=None
; -------------------------------
SettingsMenu4.1.5.1.2.4=#SettingsFolderSort4#
SettingsMenu4.1.5.1.2.4.Action=#OptionChanged.Folders#[!SetVariable FolderSortNum[#SlotFolder[#SettingsMenuIndex2]] [#*CURRENTSECTION*]][!WriteKeyValue Variables FolderSortNum[#SlotFolder[#SettingsMenuIndex2]] [#*CURRENTSECTION*] "#@#GlobalVar\FolderSettings.inc"][!WriteKeyValue Variables FolderSortType[#SlotFolder[#SettingsMenuIndex2]] [#SettingsFolderSortType[#*CURRENTSECTION*]] "#@#GlobalVar\FolderSettings.inc"][!WriteKeyValue Variables FolderSortDateType[#SlotFolder[#SettingsMenuIndex2]] "[#SettingsFolderSortDateType[#*CURRENTSECTION*]]" "#@#GlobalVar\FolderSettings.inc"][!UpdateMeasure MeasureCheckmark0][!UpdateMeter *][!Redraw]
SettingsMenu4.1.5.1.2.4.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu4.1.5.1.2.4.IconAlpha=
SettingsMenu4.1.5.1.2.4.IconFlip=None
SettingsMenu4.1.5.1.2.4.IconIsToggle=0
SettingsMenu4.1.5.1.2.4.ToggleDirection=A
SettingsMenu4.1.5.1.2.4.ToggleKey=None
; -------------------------------
SettingsMenu4.1.5.1.2.5=#SettingsFolderSort5#
SettingsMenu4.1.5.1.2.5.Action=#OptionChanged.Folders#[!SetVariable FolderSortNum[#SlotFolder[#SettingsMenuIndex2]] [#*CURRENTSECTION*]][!WriteKeyValue Variables FolderSortNum[#SlotFolder[#SettingsMenuIndex2]] [#*CURRENTSECTION*] "#@#GlobalVar\FolderSettings.inc"][!WriteKeyValue Variables FolderSortType[#SlotFolder[#SettingsMenuIndex2]] [#SettingsFolderSortType[#*CURRENTSECTION*]] "#@#GlobalVar\FolderSettings.inc"][!WriteKeyValue Variables FolderSortDateType[#SlotFolder[#SettingsMenuIndex2]] "[#SettingsFolderSortDateType[#*CURRENTSECTION*]]" "#@#GlobalVar\FolderSettings.inc"][!UpdateMeasure MeasureCheckmark0][!UpdateMeter *][!Redraw]
SettingsMenu4.1.5.1.2.5.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu4.1.5.1.2.5.IconAlpha=
SettingsMenu4.1.5.1.2.5.IconFlip=None
SettingsMenu4.1.5.1.2.5.IconIsToggle=0
SettingsMenu4.1.5.1.2.5.ToggleDirection=A
SettingsMenu4.1.5.1.2.5.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.5.1.2.6=%1
SettingsMenu4.1.5.1.2.6.Action=
SettingsMenu4.1.5.1.2.6.Icon=
SettingsMenu4.1.5.1.2.6.IconAlpha=
SettingsMenu4.1.5.1.2.6.IconFlip=None
SettingsMenu4.1.5.1.2.6.IconIsToggle=0
SettingsMenu4.1.5.1.2.6.ToggleDirection=A
SettingsMenu4.1.5.1.2.6.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.5.1.2.7=%1
SettingsMenu4.1.5.1.2.7.Action=
SettingsMenu4.1.5.1.2.7.Icon=
SettingsMenu4.1.5.1.2.7.IconAlpha=
SettingsMenu4.1.5.1.2.7.IconFlip=None
SettingsMenu4.1.5.1.2.7.IconIsToggle=0
SettingsMenu4.1.5.1.2.7.ToggleDirection=A
SettingsMenu4.1.5.1.2.7.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.5.1.2.8=%1
SettingsMenu4.1.5.1.2.8.Action=
SettingsMenu4.1.5.1.2.8.Icon=
SettingsMenu4.1.5.1.2.8.IconAlpha=
SettingsMenu4.1.5.1.2.8.IconFlip=None
SettingsMenu4.1.5.1.2.8.IconIsToggle=0
SettingsMenu4.1.5.1.2.8.ToggleDirection=A
SettingsMenu4.1.5.1.2.8.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.5.1.2.9=%1
SettingsMenu4.1.5.1.2.9.Action=
SettingsMenu4.1.5.1.2.9.Icon=
SettingsMenu4.1.5.1.2.9.IconAlpha=
SettingsMenu4.1.5.1.2.9.IconFlip=None
SettingsMenu4.1.5.1.2.9.IconIsToggle=0
SettingsMenu4.1.5.1.2.9.ToggleDirection=A
SettingsMenu4.1.5.1.2.9.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.5.1.2.10=%1
SettingsMenu4.1.5.1.2.10.Action=
SettingsMenu4.1.5.1.2.10.Icon=
SettingsMenu4.1.5.1.2.10.IconAlpha=
SettingsMenu4.1.5.1.2.10.IconFlip=None
SettingsMenu4.1.5.1.2.10.IconIsToggle=0
SettingsMenu4.1.5.1.2.10.ToggleDirection=A
SettingsMenu4.1.5.1.2.10.ToggleKey=None
; ---------------------------------------------------------------- ##########
SettingsMenu4.1.5.2.3ItemCount=5
SettingsMenu4.1.5.2.3FolderCount=0
SettingsMenu4.1.5.2.3DividerCount=0
SettingsMenu4.1.5.2.3ModuleName=FolderOptionsSort
; ---------------------------------------------------------------- ##########
SettingsMenu4.1.5.3.3ItemCount=5
SettingsMenu4.1.5.3.3FolderCount=0
SettingsMenu4.1.5.3.3DividerCount=0
SettingsMenu4.1.5.3.3ModuleName=FolderOptionsSort
; ---------------------------------------------------------------- ##########
SettingsMenu4.1.5.4.3ItemCount=5
SettingsMenu4.1.5.4.3FolderCount=0
SettingsMenu4.1.5.4.3DividerCount=0
SettingsMenu4.1.5.4.3ModuleName=FolderOptionsSort
; ---------------------------------------------------------------- ##########
SettingsMenu4.1.5.5.3ItemCount=5
SettingsMenu4.1.5.5.3FolderCount=0
SettingsMenu4.1.5.5.3DividerCount=0
SettingsMenu4.1.5.5.3ModuleName=FolderOptionsSort
; ---------------------------------------------------------------- ##########
SettingsMenu4.1.5.6.3ItemCount=5
SettingsMenu4.1.5.6.3FolderCount=0
SettingsMenu4.1.5.6.3DividerCount=0
SettingsMenu4.1.5.6.3ModuleName=FolderOptionsSort
; ---------------------------------------------------------------- ##########
SettingsMenu4.1.5.7.3ItemCount=5
SettingsMenu4.1.5.7.3FolderCount=0
SettingsMenu4.1.5.7.3DividerCount=0
SettingsMenu4.1.5.7.3ModuleName=FolderOptionsSort
; ---------------------------------------------------------------- ##########
SettingsMenu4.1.5.8.3ItemCount=5
SettingsMenu4.1.5.8.3FolderCount=0
SettingsMenu4.1.5.8.3DividerCount=0
SettingsMenu4.1.5.8.3ModuleName=FolderOptionsSort
; ---------------------------------------------------------------- ##########
SettingsMenu4.1.5.9.3ItemCount=5
SettingsMenu4.1.5.9.3FolderCount=0
SettingsMenu4.1.5.9.3DividerCount=0
SettingsMenu4.1.5.9.3ModuleName=FolderOptionsSort
; ---------------------------------------------------------------- ##########
SettingsMenu4.1.5.10.3ItemCount=5
SettingsMenu4.1.5.10.3FolderCount=0
SettingsMenu4.1.5.10.3DividerCount=0
SettingsMenu4.1.5.10.3ModuleName=FolderOptionsSort
; ---------------------------------------------------------------- ##########
SettingsMenu4.1.5.11.3ItemCount=5
SettingsMenu4.1.5.11.3FolderCount=0
SettingsMenu4.1.5.11.3DividerCount=0
SettingsMenu4.1.5.11.3ModuleName=FolderOptionsSort
; ---------------------------------------------------------------- ##########
SettingsMenu4.1.5.12.3ItemCount=5
SettingsMenu4.1.5.12.3FolderCount=0
SettingsMenu4.1.5.12.3DividerCount=0
SettingsMenu4.1.5.12.3ModuleName=FolderOptionsSort
; ---------------------------------------------------------------- ##########
SettingsMenu3.1.5.2ItemCount=11
SettingsMenu3.1.5.2FolderCount=2
SettingsMenu3.1.5.2DividerCount=1
SettingsMenu3.1.5.2ModuleName=FolderOptions
; ---------------------------------------------------------------- ##########
SettingsMenu3.1.5.3ItemCount=11
SettingsMenu3.1.5.3FolderCount=2
SettingsMenu3.1.5.3DividerCount=1
SettingsMenu3.1.5.3ModuleName=FolderOptions
; ---------------------------------------------------------------- ##########
SettingsMenu3.1.5.4ItemCount=11
SettingsMenu3.1.5.4FolderCount=2
SettingsMenu3.1.5.4DividerCount=1
SettingsMenu3.1.5.4ModuleName=FolderOptions
; ---------------------------------------------------------------- ##########
SettingsMenu3.1.5.5ItemCount=11
SettingsMenu3.1.5.5FolderCount=2
SettingsMenu3.1.5.5DividerCount=1
SettingsMenu3.1.5.5ModuleName=FolderOptions
; ---------------------------------------------------------------- ##########
SettingsMenu3.1.5.6ItemCount=11
SettingsMenu3.1.5.6FolderCount=2
SettingsMenu3.1.5.6DividerCount=1
SettingsMenu3.1.5.6ModuleName=FolderOptions
; ---------------------------------------------------------------- ##########
SettingsMenu3.1.5.7ItemCount=11
SettingsMenu3.1.5.7FolderCount=2
SettingsMenu3.1.5.7DividerCount=1
SettingsMenu3.1.5.7ModuleName=FolderOptions
; ---------------------------------------------------------------- ##########
SettingsMenu3.1.5.8ItemCount=11
SettingsMenu3.1.5.8FolderCount=2
SettingsMenu3.1.5.8DividerCount=1
SettingsMenu3.1.5.8ModuleName=FolderOptions
; ---------------------------------------------------------------- ##########
SettingsMenu3.1.5.9ItemCount=11
SettingsMenu3.1.5.9FolderCount=2
SettingsMenu3.1.5.9DividerCount=1
SettingsMenu3.1.5.9ModuleName=FolderOptions
; ---------------------------------------------------------------- ##########
SettingsMenu3.1.5.10ItemCount=11
SettingsMenu3.1.5.10FolderCount=2
SettingsMenu3.1.5.10DividerCount=1
SettingsMenu3.1.5.10ModuleName=FolderOptions
; ---------------------------------------------------------------- ##########
SettingsMenu3.1.5.11ItemCount=11
SettingsMenu3.1.5.11FolderCount=2
SettingsMenu3.1.5.11DividerCount=1
SettingsMenu3.1.5.11ModuleName=FolderOptions
; ---------------------------------------------------------------- ##########
SettingsMenu3.1.5.12ItemCount=11
SettingsMenu3.1.5.12FolderCount=2
SettingsMenu3.1.5.12DividerCount=1
SettingsMenu3.1.5.12ModuleName=FolderOptions
; ---------------------------------------------------------------- ##########
SettingsMenu2.1.6ItemCount=1
SettingsMenu2.1.6FolderCount=0
SettingsMenu2.1.6DividerCount=0
SettingsMenu2.1.6ModuleName=Apps
; ---------------------------------------------------------------- ###
SettingsMenu2.1.6.1=#Context3Item1#
SettingsMenu2.1.6.1.Action=#HideAll#[!CommandMeasure Focus "Droptop\DropdownBar" "Droptop\Other\BackgroundProcesses"][!HideGroup PopupMenu][!DeactivateConfigGroup PopupMenu][!SetVariable ActiveFolder 0 "Droptop\DropdownBar"][!SetVariable ActiveTray 0 "Droptop\DropdownBar"][!HideMeterGroup HighlightSelected "Droptop\DropdownBar"][!HideGroup ContextBox][!HideGroup SM1][!HideGroup CustomAppAll][!HideGroup CustomAppSubmenus][!ActivateConfig "Droptop\DropdownBar\Other\ContextBox" "ContextBox3.ini"][!SetWindowPosition "#DropdownContextMenuYOffset#" "#TopHeight#+#DropdownContextMenuYOffset#" "0%" "0%" "Droptop\DropdownBar\Other\ContextBox"][!HideGroup Folders][!HideGroup Tray][!HideGroup WebView][!Redraw "Droptop\DropdownBar"][!ShowFade "Droptop\DropdownBar\Other\ContextBox"]
SettingsMenu2.1.6.1.Icon=#@#Icons\Fixed\#IconSize#\apps.png
SettingsMenu2.1.6.1.IconAlpha=
SettingsMenu2.1.6.1.IconFlip=None
SettingsMenu2.1.6.1.IconIsToggle=0
SettingsMenu2.1.6.1.ToggleDirection=A
SettingsMenu2.1.6.1.ToggleKey=None
; ---------------------------------------------------------------- ##########
SettingsMenu2.1.7ItemCount=13
SettingsMenu2.1.7FolderCount=10
SettingsMenu2.1.7DividerCount=2
SettingsMenu2.1.7ModuleName=CustomApps
; ---------------------------------------------------------------- ###
SettingsMenu2.1.7.1=[MeasureAppName1]
SettingsMenu2.1.7.1.Action=
SettingsMenu2.1.7.1.Icon=#SKINSPATH#Droptop Community Apps\Apps\[#CustomAppID1]\Button\#IconSize#\Button.png
SettingsMenu2.1.7.1.IconAlpha=
SettingsMenu2.1.7.1.IconFlip=None
SettingsMenu2.1.7.1.IconIsToggle=0
SettingsMenu2.1.7.1.ToggleDirection=A
SettingsMenu2.1.7.1.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu2.1.7.2=[MeasureAppName2]
SettingsMenu2.1.7.2.Action=
SettingsMenu2.1.7.2.Icon=#SKINSPATH#Droptop Community Apps\Apps\[#CustomAppID2]\Button\#IconSize#\Button.png
SettingsMenu2.1.7.2.IconAlpha=
SettingsMenu2.1.7.2.IconFlip=None
SettingsMenu2.1.7.2.IconIsToggle=0
SettingsMenu2.1.7.2.ToggleDirection=A
SettingsMenu2.1.7.2.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu2.1.7.3=[MeasureAppName3]
SettingsMenu2.1.7.3.Action=
SettingsMenu2.1.7.3.Icon=#SKINSPATH#Droptop Community Apps\Apps\[#CustomAppID3]\Button\#IconSize#\Button.png
SettingsMenu2.1.7.3.IconAlpha=
SettingsMenu2.1.7.3.IconFlip=None
SettingsMenu2.1.7.3.IconIsToggle=0
SettingsMenu2.1.7.3.ToggleDirection=A
SettingsMenu2.1.7.3.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu2.1.7.4=[MeasureAppName4]
SettingsMenu2.1.7.4.Action=
SettingsMenu2.1.7.4.Icon=#SKINSPATH#Droptop Community Apps\Apps\[#CustomAppID4]\Button\#IconSize#\Button.png
SettingsMenu2.1.7.4.IconAlpha=
SettingsMenu2.1.7.4.IconFlip=None
SettingsMenu2.1.7.4.IconIsToggle=0
SettingsMenu2.1.7.4.ToggleDirection=A
SettingsMenu2.1.7.4.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu2.1.7.5=[MeasureAppName5]
SettingsMenu2.1.7.5.Action=
SettingsMenu2.1.7.5.Icon=#SKINSPATH#Droptop Community Apps\Apps\[#CustomAppID5]\Button\#IconSize#\Button.png
SettingsMenu2.1.7.5.IconAlpha=
SettingsMenu2.1.7.5.IconFlip=None
SettingsMenu2.1.7.5.IconIsToggle=0
SettingsMenu2.1.7.5.ToggleDirection=A
SettingsMenu2.1.7.5.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu2.1.7.6=[MeasureAppName6]
SettingsMenu2.1.7.6.Action=
SettingsMenu2.1.7.6.Icon=#SKINSPATH#Droptop Community Apps\Apps\[#CustomAppID6]\Button\#IconSize#\Button.png
SettingsMenu2.1.7.6.IconAlpha=
SettingsMenu2.1.7.6.IconFlip=None
SettingsMenu2.1.7.6.IconIsToggle=0
SettingsMenu2.1.7.6.ToggleDirection=A
SettingsMenu2.1.7.6.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu2.1.7.7=[MeasureAppName7]
SettingsMenu2.1.7.7.Action=
SettingsMenu2.1.7.7.Icon=#SKINSPATH#Droptop Community Apps\Apps\[#CustomAppID7]\Button\#IconSize#\Button.png
SettingsMenu2.1.7.7.IconAlpha=
SettingsMenu2.1.7.7.IconFlip=None
SettingsMenu2.1.7.7.IconIsToggle=0
SettingsMenu2.1.7.7.ToggleDirection=A
SettingsMenu2.1.7.7.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu2.1.7.8=[MeasureAppName8]
SettingsMenu2.1.7.8.Action=
SettingsMenu2.1.7.8.Icon=#SKINSPATH#Droptop Community Apps\Apps\[#CustomAppID8]\Button\#IconSize#\Button.png
SettingsMenu2.1.7.8.IconAlpha=
SettingsMenu2.1.7.8.IconFlip=None
SettingsMenu2.1.7.8.IconIsToggle=0
SettingsMenu2.1.7.8.ToggleDirection=A
SettingsMenu2.1.7.8.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu2.1.7.9=[MeasureAppName9]
SettingsMenu2.1.7.9.Action=
SettingsMenu2.1.7.9.Icon=#SKINSPATH#Droptop Community Apps\Apps\[#CustomAppID9]\Button\#IconSize#\Button.png
SettingsMenu2.1.7.9.IconAlpha=
SettingsMenu2.1.7.9.IconFlip=None
SettingsMenu2.1.7.9.IconIsToggle=0
SettingsMenu2.1.7.9.ToggleDirection=A
SettingsMenu2.1.7.9.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu2.1.7.10=[MeasureAppName10]
SettingsMenu2.1.7.10.Action=
SettingsMenu2.1.7.10.Icon=#SKINSPATH#Droptop Community Apps\Apps\[#CustomAppID10]\Button\#IconSize#\Button.png
SettingsMenu2.1.7.10.IconAlpha=
SettingsMenu2.1.7.10.IconFlip=None
SettingsMenu2.1.7.10.IconIsToggle=0
SettingsMenu2.1.7.10.ToggleDirection=A
SettingsMenu2.1.7.10.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu2.1.7.11=#SettingsCommunityApps1#
SettingsMenu2.1.7.11.Action=
SettingsMenu2.1.7.11.Icon=#@#Icons\Fixed\#IconSize#\downloads.png
SettingsMenu2.1.7.11.IconAlpha=
SettingsMenu2.1.7.11.IconFlip=None
SettingsMenu2.1.7.11.IconIsToggle=0
SettingsMenu2.1.7.11.ToggleDirection=A
SettingsMenu2.1.7.11.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu2.1.7.12=#SettingsCommunityApps2#
SettingsMenu2.1.7.12.Action=
SettingsMenu2.1.7.12.Icon=#@#Icons\Fixed\#IconSize#\new.png
SettingsMenu2.1.7.12.IconAlpha=
SettingsMenu2.1.7.12.IconFlip=None
SettingsMenu2.1.7.12.IconIsToggle=0
SettingsMenu2.1.7.12.ToggleDirection=A
SettingsMenu2.1.7.12.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu2.1.7.13=#SettingsCommunityApps3#
SettingsMenu2.1.7.13.Action=
SettingsMenu2.1.7.13.Icon=#@#Icons\Fixed\#IconSize#\share.png
SettingsMenu2.1.7.13.IconAlpha=
SettingsMenu2.1.7.13.IconFlip=None
SettingsMenu2.1.7.13.IconIsToggle=0
SettingsMenu2.1.7.13.ToggleDirection=A
SettingsMenu2.1.7.13.ToggleKey=None
; ---------------------------------------------------------------- ##########
SettingsMenu3.1.7.11ItemCount=1
SettingsMenu3.1.7.11FolderCount=0
SettingsMenu3.1.7.11DividerCount=0
SettingsMenu3.1.7.11ModuleName=None
; ---------------------------------------------------------------- ###
SettingsMenu3.1.7.11.1=#SettingsCommunityApps1.1#
SettingsMenu3.1.7.11.1.Action=#CloseSettingsMenu#["https://www.droptopfour.com/community-apps/"]
SettingsMenu3.1.7.11.1.Icon=#@#Icons\Fixed\#IconSize#\store.png
SettingsMenu3.1.7.11.1.IconAlpha=
SettingsMenu3.1.7.11.1.IconFlip=None
SettingsMenu3.1.7.11.1.IconIsToggle=0
SettingsMenu3.1.7.11.1.ToggleDirection=A
SettingsMenu3.1.7.11.1.ToggleKey=None
; ---------------------------------------------------------------- ##########
SettingsMenu3.1.7.12ItemCount=2
SettingsMenu3.1.7.12FolderCount=0
SettingsMenu3.1.7.12DividerCount=0
SettingsMenu3.1.7.12ModuleName=None
; ---------------------------------------------------------------- ###
SettingsMenu3.1.7.12.1=#SettingsCommunityApps2#
SettingsMenu3.1.7.12.1.Action=#CloseSettingsMenu#[!HideGroup ContextBox][!Refresh "Droptop\Other\WindowMenu"][!ActivateConfig "Droptop\Other\WindowMenu" "AppBuilder.Create.ini"]
SettingsMenu3.1.7.12.1.Icon=#@#Icons\Fixed\#IconSize#\new.png
SettingsMenu3.1.7.12.1.IconAlpha=
SettingsMenu3.1.7.12.1.IconFlip=None
SettingsMenu3.1.7.12.1.IconIsToggle=0
SettingsMenu3.1.7.12.1.ToggleDirection=A
SettingsMenu3.1.7.12.1.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu3.1.7.12.2=#SettingsCommunityApps2.2#
SettingsMenu3.1.7.12.2.Action=#CloseSettingsMenu#["https://docs.droptopfour.com/community-apps/introduction"]
SettingsMenu3.1.7.12.2.Icon=#@#Icons\Fixed\#IconSize#\questionmark.png
SettingsMenu3.1.7.12.2.IconAlpha=
SettingsMenu3.1.7.12.2.IconFlip=None
SettingsMenu3.1.7.12.2.IconIsToggle=0
SettingsMenu3.1.7.12.2.ToggleDirection=A
SettingsMenu3.1.7.12.2.ToggleKey=None
; ---------------------------------------------------------------- ##########
SettingsMenu3.1.7.1ItemCount=10
SettingsMenu3.1.7.1FolderCount=0
SettingsMenu3.1.7.1DividerCount=0
SettingsMenu3.1.7.1ModuleName=CustomAppSelect
; ---------------------------------------------------------------- ###
SettingsMenu3.1.7.1.1=%1
SettingsMenu3.1.7.1.1.Action=
SettingsMenu3.1.7.1.1.Icon=#SKINSPATH#Droptop Community Apps\Apps\%1\Button\#IconSize#\Button.png
SettingsMenu3.1.7.1.1.IconAlpha=
SettingsMenu3.1.7.1.1.IconFlip=None
SettingsMenu3.1.7.1.1.IconIsToggle=0
SettingsMenu3.1.7.1.1.ToggleDirection=A
SettingsMenu3.1.7.1.1.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu3.1.7.1.2=%1
SettingsMenu3.1.7.1.2.Action=
SettingsMenu3.1.7.1.2.Icon=#SKINSPATH#Droptop Community Apps\Apps\%1\Button\#IconSize#\Button.png
SettingsMenu3.1.7.1.2.IconAlpha=
SettingsMenu3.1.7.1.2.IconFlip=None
SettingsMenu3.1.7.1.2.IconIsToggle=0
SettingsMenu3.1.7.1.2.ToggleDirection=A
SettingsMenu3.1.7.1.2.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu3.1.7.1.3=%1
SettingsMenu3.1.7.1.3.Action=
SettingsMenu3.1.7.1.3.Icon=#SKINSPATH#Droptop Community Apps\Apps\%1\Button\#IconSize#\Button.png
SettingsMenu3.1.7.1.3.IconAlpha=
SettingsMenu3.1.7.1.3.IconFlip=None
SettingsMenu3.1.7.1.3.IconIsToggle=0
SettingsMenu3.1.7.1.3.ToggleDirection=A
SettingsMenu3.1.7.1.3.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu3.1.7.1.4=%1
SettingsMenu3.1.7.1.4.Action=
SettingsMenu3.1.7.1.4.Icon=#SKINSPATH#Droptop Community Apps\Apps\%1\Button\#IconSize#\Button.png
SettingsMenu3.1.7.1.4.IconAlpha=
SettingsMenu3.1.7.1.4.IconFlip=None
SettingsMenu3.1.7.1.4.IconIsToggle=0
SettingsMenu3.1.7.1.4.ToggleDirection=A
SettingsMenu3.1.7.1.4.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu3.1.7.1.5=%1
SettingsMenu3.1.7.1.5.Action=
SettingsMenu3.1.7.1.5.Icon=#SKINSPATH#Droptop Community Apps\Apps\%1\Button\#IconSize#\Button.png
SettingsMenu3.1.7.1.5.IconAlpha=
SettingsMenu3.1.7.1.5.IconFlip=None
SettingsMenu3.1.7.1.5.IconIsToggle=0
SettingsMenu3.1.7.1.5.ToggleDirection=A
SettingsMenu3.1.7.1.5.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu3.1.7.1.6=%1
SettingsMenu3.1.7.1.6.Action=
SettingsMenu3.1.7.1.6.Icon=#SKINSPATH#Droptop Community Apps\Apps\%1\Button\#IconSize#\Button.png
SettingsMenu3.1.7.1.6.IconAlpha=
SettingsMenu3.1.7.1.6.IconFlip=None
SettingsMenu3.1.7.1.6.IconIsToggle=0
SettingsMenu3.1.7.1.6.ToggleDirection=A
SettingsMenu3.1.7.1.6.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu3.1.7.1.7=%1
SettingsMenu3.1.7.1.7.Action=
SettingsMenu3.1.7.1.7.Icon=#SKINSPATH#Droptop Community Apps\Apps\%1\Button\#IconSize#\Button.png
SettingsMenu3.1.7.1.7.IconAlpha=
SettingsMenu3.1.7.1.7.IconFlip=None
SettingsMenu3.1.7.1.7.IconIsToggle=0
SettingsMenu3.1.7.1.7.ToggleDirection=A
SettingsMenu3.1.7.1.7.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu3.1.7.1.8=%1
SettingsMenu3.1.7.1.8.Action=
SettingsMenu3.1.7.1.8.Icon=#SKINSPATH#Droptop Community Apps\Apps\%1\Button\#IconSize#\Button.png
SettingsMenu3.1.7.1.8.IconAlpha=
SettingsMenu3.1.7.1.8.IconFlip=None
SettingsMenu3.1.7.1.8.IconIsToggle=0
SettingsMenu3.1.7.1.8.ToggleDirection=A
SettingsMenu3.1.7.1.8.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu3.1.7.1.9=%1
SettingsMenu3.1.7.1.9.Action=
SettingsMenu3.1.7.1.9.Icon=#SKINSPATH#Droptop Community Apps\Apps\%1\Button\#IconSize#\Button.png
SettingsMenu3.1.7.1.9.IconAlpha=
SettingsMenu3.1.7.1.9.IconFlip=None
SettingsMenu3.1.7.1.9.IconIsToggle=0
SettingsMenu3.1.7.1.9.ToggleDirection=A
SettingsMenu3.1.7.1.9.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu3.1.7.1.10=%1
SettingsMenu3.1.7.1.10.Action=
SettingsMenu3.1.7.1.10.Icon=#SKINSPATH#Droptop Community Apps\Apps\%1\Button\#IconSize#\Button.png
SettingsMenu3.1.7.1.10.IconAlpha=
SettingsMenu3.1.7.1.10.IconFlip=None
SettingsMenu3.1.7.1.10.IconIsToggle=0
SettingsMenu3.1.7.1.10.ToggleDirection=A
SettingsMenu3.1.7.1.10.ToggleKey=None
; ---------------------------------------------------------------- ##########
SettingsMenu3.1.7.2ItemCount=10
SettingsMenu3.1.7.2FolderCount=0
SettingsMenu3.1.7.2DividerCount=0
SettingsMenu3.1.7.2ModuleName=CustomAppSelect
; ---------------------------------------------------------------- ##########
SettingsMenu3.1.7.3ItemCount=10
SettingsMenu3.1.7.3FolderCount=0
SettingsMenu3.1.7.3DividerCount=0
SettingsMenu3.1.7.3ModuleName=CustomAppSelect
; ---------------------------------------------------------------- ##########
SettingsMenu3.1.7.4ItemCount=10
SettingsMenu3.1.7.4FolderCount=0
SettingsMenu3.1.7.4DividerCount=0
SettingsMenu3.1.7.4ModuleName=CustomAppSelect
; ---------------------------------------------------------------- ##########
SettingsMenu3.1.7.5ItemCount=10
SettingsMenu3.1.7.5FolderCount=0
SettingsMenu3.1.7.5DividerCount=0
SettingsMenu3.1.7.5ModuleName=CustomAppSelect
; ---------------------------------------------------------------- ##########
SettingsMenu3.1.7.6ItemCount=10
SettingsMenu3.1.7.6FolderCount=0
SettingsMenu3.1.7.6DividerCount=0
SettingsMenu3.1.7.6ModuleName=CustomAppSelect
; ---------------------------------------------------------------- ##########
SettingsMenu3.1.7.7ItemCount=10
SettingsMenu3.1.7.7FolderCount=0
SettingsMenu3.1.7.7DividerCount=0
SettingsMenu3.1.7.7ModuleName=CustomAppSelect
; ---------------------------------------------------------------- ##########
SettingsMenu3.1.7.8ItemCount=5
SettingsMenu3.1.7.8FolderCount=0
SettingsMenu3.1.7.8DividerCount=0
SettingsMenu3.1.7.8ModuleName=CustomAppSelect
; ---------------------------------------------------------------- ##########
SettingsMenu3.1.7.9ItemCount=10
SettingsMenu3.1.7.9FolderCount=0
SettingsMenu3.1.7.9DividerCount=0
SettingsMenu3.1.7.9ModuleName=CustomAppSelect
; ---------------------------------------------------------------- ##########
SettingsMenu3.1.7.10ItemCount=10
SettingsMenu3.1.7.10FolderCount=0
SettingsMenu3.1.7.10DividerCount=0
SettingsMenu3.1.7.10ModuleName=CustomAppSelect
; ---------------------------------------------------------------- ##########
SettingsMenu3.1.6.1ItemCount=4
SettingsMenu3.1.6.1FolderCount=0
SettingsMenu3.1.6.1DividerCount=1
SettingsMenu3.1.6.1ModuleName=NewDesktop
; ---------------------------------------------------------------- ###
SettingsMenu3.1.6.1.1=#SettingsDesktop1#
SettingsMenu3.1.6.1.1.Action=[!CommandMeasure SendKeys.NextDesktop "Send" "Droptop\DropdownBar"]
SettingsMenu3.1.6.1.1.Icon=#@#Icons\Fixed\#IconSize#\rightarrow.png
SettingsMenu3.1.6.1.1.IconAlpha=
SettingsMenu3.1.6.1.1.IconFlip=None
SettingsMenu3.1.6.1.1.IconIsToggle=0
SettingsMenu3.1.6.1.1.ToggleDirection=A
SettingsMenu3.1.6.1.1.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu3.1.6.1.2=#SettingsDesktop2#
SettingsMenu3.1.6.1.2.Action=[!CommandMeasure SendKeys.PreviousDesktop "Send" "Droptop\DropdownBar"]
SettingsMenu3.1.6.1.2.Icon=#@#Icons\Fixed\#IconSize#\leftarrow.png
SettingsMenu3.1.6.1.2.IconAlpha=
SettingsMenu3.1.6.1.2.IconFlip=None
SettingsMenu3.1.6.1.2.IconIsToggle=0
SettingsMenu3.1.6.1.2.ToggleDirection=A
SettingsMenu3.1.6.1.2.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu3.1.6.1.3=#SettingsDesktop3#
SettingsMenu3.1.6.1.3.Action=[!CommandMeasure SendKeys.AddDesktop "Send" "Droptop\DropdownBar"]
SettingsMenu3.1.6.1.3.Icon=#@#Icons\Fixed\#IconSize#\plus.png
SettingsMenu3.1.6.1.3.IconAlpha=
SettingsMenu3.1.6.1.3.IconFlip=None
SettingsMenu3.1.6.1.3.IconIsToggle=0
SettingsMenu3.1.6.1.3.ToggleDirection=A
SettingsMenu3.1.6.1.3.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu3.1.6.1.4=#SettingsDesktop4#
SettingsMenu3.1.6.1.4.Action=[!CommandMeasure SendKeys.RemoveDesktop "Send" "Droptop\DropdownBar"]
SettingsMenu3.1.6.1.4.Icon=#@#Icons\Fixed\#IconSize#\x.png
SettingsMenu3.1.6.1.4.IconAlpha=
SettingsMenu3.1.6.1.4.IconFlip=None
SettingsMenu3.1.6.1.4.IconIsToggle=0
SettingsMenu3.1.6.1.4.ToggleDirection=A
SettingsMenu3.1.6.1.4.ToggleKey=None
; ---------------------------------------------------------------- ##########
SettingsMenu3.1.6.2ItemCount=10
SettingsMenu3.1.6.2FolderCount=3
SettingsMenu3.1.6.2DividerCount=0
SettingsMenu3.1.6.2ModuleName=None
; ---------------------------------------------------------------- ###
SettingsMenu3.1.6.2.1=#SettingsTime1#
SettingsMenu3.1.6.2.1.Action=
SettingsMenu3.1.6.2.1.Icon=#@#Icons\Fixed\#IconSize#\dot.png
SettingsMenu3.1.6.2.1.IconAlpha=
SettingsMenu3.1.6.2.1.IconFlip=None
SettingsMenu3.1.6.2.1.IconIsToggle=0
SettingsMenu3.1.6.2.1.ToggleDirection=A
SettingsMenu3.1.6.2.1.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu3.1.6.2.2=#SettingsTime2#
SettingsMenu3.1.6.2.2.Action=
SettingsMenu3.1.6.2.2.Icon=#@#Icons\Fixed\#IconSize#\dot.png
SettingsMenu3.1.6.2.2.IconAlpha=
SettingsMenu3.1.6.2.2.IconFlip=None
SettingsMenu3.1.6.2.2.IconIsToggle=0
SettingsMenu3.1.6.2.2.ToggleDirection=A
SettingsMenu3.1.6.2.2.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu3.1.6.2.3=#SettingsTime1A#
SettingsMenu3.1.6.2.3.Action=
SettingsMenu3.1.6.2.3.Icon=#@#Icons\Fixed\#IconSize#\dot.png
SettingsMenu3.1.6.2.3.IconAlpha=
SettingsMenu3.1.6.2.3.IconFlip=None
SettingsMenu3.1.6.2.3.IconIsToggle=0
SettingsMenu3.1.6.2.3.ToggleDirection=A
SettingsMenu3.1.6.2.3.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu3.1.6.2.4=#SettingsTime3#
SettingsMenu3.1.6.2.4.Action=#OptionChanged.Primary##ToggleAnimation#[!SetVariable Time24HourNum ([#*Time24HourNum*]=0?1:0)][!WriteKeyValue Variables Time24HourNum "([#*Time24HourNum*]=0?1:0)" "#@#GlobalVar\UserSettings.inc"]
SettingsMenu3.1.6.2.4.Icon=#@#Icons\Fixed\#IconSize#\toggleat.png
SettingsMenu3.1.6.2.4.IconAlpha=
SettingsMenu3.1.6.2.4.IconFlip=[#IconFlip0[#*Time24HourNum*]]
SettingsMenu3.1.6.2.4.IconIsToggle=1
SettingsMenu3.1.6.2.4.ToggleDirection=A
SettingsMenu3.1.6.2.4.ToggleKey=[#*Time24HourNum*]
; ---------------------------------------------------------------- ###
SettingsMenu3.1.6.2.5=#SettingsTime4#
SettingsMenu3.1.6.2.5.Action=#OptionChanged.Primary##ToggleAnimation#[!SetVariable HideTimeCenter ([#*HideTimeCenter*]=0?1:0)][!WriteKeyValue Variables HideTimeCenter "([#*HideTimeCenter*]=0?1:0)" "#@#GlobalVar\UserSettings.inc"]
SettingsMenu3.1.6.2.5.Icon=#@#Icons\Fixed\#IconSize#\toggleat.png
SettingsMenu3.1.6.2.5.IconAlpha=
SettingsMenu3.1.6.2.5.IconFlip=[#IconFlip0[#*HideTimeCenter*]]
SettingsMenu3.1.6.2.5.IconIsToggle=1
SettingsMenu3.1.6.2.5.ToggleDirection=B
SettingsMenu3.1.6.2.5.ToggleKey=[#*HideTimeCenter*]
; ---------------------------------------------------------------- ###
SettingsMenu3.1.6.2.6=#SettingsTime5#
SettingsMenu3.1.6.2.6.Action=#ToggleAnimation#[!SetVariable CalendarEvents ([#*CalendarEvents*]=0?1:0)][!WriteKeyValue Variables CalendarEvents "([#*CalendarEvents*]=0?1:0)" "#@#GlobalVar\UserSettings.inc"]
SettingsMenu3.1.6.2.6.Icon=#@#Icons\Fixed\#IconSize#\toggleat.png
SettingsMenu3.1.6.2.6.IconAlpha=
SettingsMenu3.1.6.2.6.IconFlip=[#IconFlip0[#*CalendarEvents*]]
SettingsMenu3.1.6.2.6.IconIsToggle=1
SettingsMenu3.1.6.2.6.ToggleDirection=A
SettingsMenu3.1.6.2.6.ToggleKey=[#*CalendarEvents*]
; ---------------------------------------------------------------- ###
SettingsMenu3.1.6.2.7=#SettingsTime6#
SettingsMenu3.1.6.2.7.Action=#ToggleAnimation#[!SetVariable StartMonday ([#*StartMonday*]=0?1:0)][!WriteKeyValue Variables StartMonday "([#*StartMonday*]=0?1:0)" "#@#GlobalVar\UserSettings.inc"]
SettingsMenu3.1.6.2.7.Icon=#@#Icons\Fixed\#IconSize#\toggleat.png
SettingsMenu3.1.6.2.7.IconAlpha=
SettingsMenu3.1.6.2.7.IconFlip=[#IconFlip0[#*StartMonday*]]
SettingsMenu3.1.6.2.7.IconIsToggle=1
SettingsMenu3.1.6.2.7.ToggleDirection=A
SettingsMenu3.1.6.2.7.ToggleKey=[#*StartMonday*]
; ---------------------------------------------------------------- ###
SettingsMenu3.1.6.2.8=#SettingsTime7#
SettingsMenu3.1.6.2.8.Action=#OptionChanged.Primary##ToggleAnimation#[!SetVariable TimeLeadingZeroNum ([#*TimeLeadingZeroNum*]=0?1:0)][!WriteKeyValue Variables TimeLeadingZeroNum "([#*TimeLeadingZeroNum*]=0?1:0)" "#@#GlobalVar\UserSettings.inc"]
SettingsMenu3.1.6.2.8.Icon=#@#Icons\Fixed\#IconSize#\toggleat.png
SettingsMenu3.1.6.2.8.IconAlpha=
SettingsMenu3.1.6.2.8.IconFlip=[#IconFlip1[#*TimeLeadingZeroNum*]]
SettingsMenu3.1.6.2.8.IconIsToggle=1
SettingsMenu3.1.6.2.8.ToggleDirection=A
SettingsMenu3.1.6.2.8.ToggleKey=[#*TimeLeadingZeroNum*]
; ---------------------------------------------------------------- ###
SettingsMenu3.1.6.2.9=#SettingsTime8#
SettingsMenu3.1.6.2.9.Action=#OptionChanged.Primary##ToggleAnimation#[!SetVariable TimeOpensNotifications ([#*TimeOpensNotifications*]=0?1:0)][!WriteKeyValue Variables TimeOpensNotifications "([#*TimeOpensNotifications*]=0?1:0)" "#@#GlobalVar\UserSettings.inc"]
SettingsMenu3.1.6.2.9.Icon=#@#Icons\Fixed\#IconSize#\toggleat.png
SettingsMenu3.1.6.2.9.IconAlpha=
SettingsMenu3.1.6.2.9.IconFlip=[#IconFlip1[#*TimeOpensNotifications*]]
SettingsMenu3.1.6.2.9.IconIsToggle=1
SettingsMenu3.1.6.2.9.ToggleDirection=A
SettingsMenu3.1.6.2.9.ToggleKey=[#*TimeOpensNotifications*]
; ---------------------------------------------------------------- ###
SettingsMenu3.1.6.2.10=#SettingsTime9#
SettingsMenu3.1.6.2.10.Action=#OptionChanged.Primary##ToggleAnimation#[!SetVariable TimeCenterOpacityNum ([#*TimeCenterOpacityNum*]=0?1:0)][!WriteKeyValue Variables TimeCenterOpacityNum "([#*TimeCenterOpacityNum*]=0?1:0)" "#@#GlobalVar\UserSettings.inc"]
SettingsMenu3.1.6.2.10.Icon=#@#Icons\Fixed\#IconSize#\toggleat.png
SettingsMenu3.1.6.2.10.IconAlpha=
SettingsMenu3.1.6.2.10.IconFlip=[#IconFlip1[#*TimeCenterOpacityNum*]]
SettingsMenu3.1.6.2.10.IconIsToggle=1
SettingsMenu3.1.6.2.10.ToggleDirection=A
SettingsMenu3.1.6.2.10.ToggleKey=[#*TimeCenterOpacityNum*]
; ---------------------------------------------------------------- ##########
SettingsMenu4.1.6.2.1ItemCount=12
SettingsMenu4.1.6.2.1FolderCount=0
SettingsMenu4.1.6.2.1DividerCount=1
SettingsMenu4.1.6.2.1ModuleName=TimeFormat
SettingsMenu4.1.6.2.1CheckmarkKey=TimeFormatTypeNum
; ---------------------------------------------------------------- ###
SettingsMenu4.1.6.2.1.1=#SettingsTimeFormat1A#
SettingsMenu4.1.6.2.1.1.Action=[!SetVariable UserTimeFormat "[#SettingsTimeFormat[#*CURRENTSECTION*]B]"][!WriteKeyValue Variables UserTimeFormat "[#SettingsTimeFormat[#*CURRENTSECTION*]B]" "#@#GlobalVar\UserSettings.inc"][!SetVariableGroup TimeFormatTypeNum 1 "DroptopSuite"][!WriteKeyValue Variables TimeFormatTypeNum 1 "#@#GlobalVar\UserSettings.inc"][!UpdateMeasure MeasureCheckmark0][!UpdateMeter ItemIcon][!Redraw][!UpdateMeasureGroup TimeSys "Droptop\DropdownBar"][!UpdateMeter Time "Droptop\DropdownBar"][!UpdateMeter TimeCenter "Droptop\DropdownBar"][!UpdateMeter * "Droptop\DropdownBar"][!UpdateMeter * "Droptop\DropdownBar"][!Redraw "Droptop\DropdownBar"][!UpdateMeter *][!Redraw]
SettingsMenu4.1.6.2.1.1.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu4.1.6.2.1.1.IconAlpha=
SettingsMenu4.1.6.2.1.1.IconFlip=None
SettingsMenu4.1.6.2.1.1.IconIsToggle=0
SettingsMenu4.1.6.2.1.1.ToggleDirection=A
SettingsMenu4.1.6.2.1.1.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.6.2.1.2=#SettingsTimeFormat2A#
SettingsMenu4.1.6.2.1.2.Action=[!SetVariable UserTimeFormat "[#SettingsTimeFormat[#*CURRENTSECTION*]B]"][!WriteKeyValue Variables UserTimeFormat "[#SettingsTimeFormat[#*CURRENTSECTION*]B]" "#@#GlobalVar\UserSettings.inc"][!SetVariableGroup TimeFormatTypeNum 2 "DroptopSuite"][!WriteKeyValue Variables TimeFormatTypeNum 2 "#@#GlobalVar\UserSettings.inc"][!UpdateMeasure MeasureCheckmark0][!UpdateMeterGroup ItemIcon][!Redraw][!UpdateMeasureGroup TimeSys "Droptop\DropdownBar"][!UpdateMeter Time "Droptop\DropdownBar"][!UpdateMeter TimeCenter "Droptop\DropdownBar"][!UpdateMeter * "Droptop\DropdownBar"][!UpdateMeter * "Droptop\DropdownBar"][!Redraw "Droptop\DropdownBar"][!UpdateMeter *][!Redraw]
SettingsMenu4.1.6.2.1.2.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu4.1.6.2.1.2.IconAlpha=
SettingsMenu4.1.6.2.1.2.IconFlip=None
SettingsMenu4.1.6.2.1.2.IconIsToggle=0
SettingsMenu4.1.6.2.1.2.ToggleDirection=A
SettingsMenu4.1.6.2.1.2.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.6.2.1.3=#SettingsTimeFormat3A#
SettingsMenu4.1.6.2.1.3.Action=[!SetVariable UserTimeFormat "[#SettingsTimeFormat[#*CURRENTSECTION*]B]"][!WriteKeyValue Variables UserTimeFormat "[#SettingsTimeFormat[#*CURRENTSECTION*]B]" "#@#GlobalVar\UserSettings.inc"][!SetVariableGroup TimeFormatTypeNum 3 "DroptopSuite"][!WriteKeyValue Variables TimeFormatTypeNum 3 "#@#GlobalVar\UserSettings.inc"][!UpdateMeasure MeasureCheckmark0][!UpdateMeterGroup ItemIcon][!Redraw][!UpdateMeasureGroup TimeSys "Droptop\DropdownBar"][!UpdateMeter Time "Droptop\DropdownBar"][!UpdateMeter TimeCenter "Droptop\DropdownBar"][!UpdateMeter * "Droptop\DropdownBar"][!UpdateMeter * "Droptop\DropdownBar"][!Redraw "Droptop\DropdownBar"][!UpdateMeter *][!Redraw]
SettingsMenu4.1.6.2.1.3.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu4.1.6.2.1.3.IconAlpha=
SettingsMenu4.1.6.2.1.3.IconFlip=None
SettingsMenu4.1.6.2.1.3.IconIsToggle=0
SettingsMenu4.1.6.2.1.3.ToggleDirection=A
SettingsMenu4.1.6.2.1.3.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.6.2.1.4=#SettingsTimeFormat4A#
SettingsMenu4.1.6.2.1.4.Action=[!SetVariable UserTimeFormat "[#SettingsTimeFormat[#*CURRENTSECTION*]B]"][!WriteKeyValue Variables UserTimeFormat "[#SettingsTimeFormat[#*CURRENTSECTION*]B]" "#@#GlobalVar\UserSettings.inc"][!SetVariableGroup TimeFormatTypeNum 4 "DroptopSuite"][!WriteKeyValue Variables TimeFormatTypeNum 4 "#@#GlobalVar\UserSettings.inc"][!UpdateMeasure MeasureCheckmark0][!UpdateMeterGroup ItemIcon][!Redraw][!UpdateMeasureGroup TimeSys "Droptop\DropdownBar"][!UpdateMeter Time "Droptop\DropdownBar"][!UpdateMeter TimeCenter "Droptop\DropdownBar"][!UpdateMeter * "Droptop\DropdownBar"][!UpdateMeter * "Droptop\DropdownBar"][!Redraw "Droptop\DropdownBar"][!UpdateMeter *][!Redraw]
SettingsMenu4.1.6.2.1.4.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu4.1.6.2.1.4.IconAlpha=
SettingsMenu4.1.6.2.1.4.IconFlip=None
SettingsMenu4.1.6.2.1.4.IconIsToggle=0
SettingsMenu4.1.6.2.1.4.ToggleDirection=A
SettingsMenu4.1.6.2.1.4.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.6.2.1.5=#SettingsTimeFormat5A#
SettingsMenu4.1.6.2.1.5.Action=[!SetVariable UserTimeFormat "[#SettingsTimeFormat[#*CURRENTSECTION*]B]"][!WriteKeyValue Variables UserTimeFormat "[#SettingsTimeFormat[#*CURRENTSECTION*]B]" "#@#GlobalVar\UserSettings.inc"][!SetVariableGroup TimeFormatTypeNum 5 "DroptopSuite"][!WriteKeyValue Variables TimeFormatTypeNum 5 "#@#GlobalVar\UserSettings.inc"][!UpdateMeasure MeasureCheckmark0][!UpdateMeterGroup ItemIcon][!Redraw][!UpdateMeasureGroup TimeSys "Droptop\DropdownBar"][!UpdateMeter Time "Droptop\DropdownBar"][!UpdateMeter TimeCenter "Droptop\DropdownBar"][!UpdateMeter * "Droptop\DropdownBar"][!UpdateMeter * "Droptop\DropdownBar"][!Redraw "Droptop\DropdownBar"][!UpdateMeter *][!Redraw]
SettingsMenu4.1.6.2.1.5.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu4.1.6.2.1.5.IconAlpha=
SettingsMenu4.1.6.2.1.5.IconFlip=None
SettingsMenu4.1.6.2.1.5.IconIsToggle=0
SettingsMenu4.1.6.2.1.5.ToggleDirection=A
SettingsMenu4.1.6.2.1.5.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.6.2.1.6=#SettingsTimeFormat6A#
SettingsMenu4.1.6.2.1.6.Action=[!SetVariable UserTimeFormat "[#SettingsTimeFormat[#*CURRENTSECTION*]B]"][!WriteKeyValue Variables UserTimeFormat "[#SettingsTimeFormat[#*CURRENTSECTION*]B]" "#@#GlobalVar\UserSettings.inc"][!SetVariableGroup TimeFormatTypeNum 6 "DroptopSuite"][!WriteKeyValue Variables TimeFormatTypeNum 6 "#@#GlobalVar\UserSettings.inc"][!UpdateMeasure MeasureCheckmark0][!UpdateMeterGroup ItemIcon][!Redraw][!UpdateMeasureGroup TimeSys "Droptop\DropdownBar"][!UpdateMeter Time "Droptop\DropdownBar"][!UpdateMeter TimeCenter "Droptop\DropdownBar"][!UpdateMeter * "Droptop\DropdownBar"][!UpdateMeter * "Droptop\DropdownBar"][!Redraw "Droptop\DropdownBar"][!UpdateMeter *][!Redraw]
SettingsMenu4.1.6.2.1.6.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu4.1.6.2.1.6.IconAlpha=
SettingsMenu4.1.6.2.1.6.IconFlip=None
SettingsMenu4.1.6.2.1.6.IconIsToggle=0
SettingsMenu4.1.6.2.1.6.ToggleDirection=A
SettingsMenu4.1.6.2.1.6.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.6.2.1.7=#SettingsTimeFormat7A#
SettingsMenu4.1.6.2.1.7.Action=[!SetVariable UserTimeFormat "[#SettingsTimeFormat[#*CURRENTSECTION*]B]"][!WriteKeyValue Variables UserTimeFormat "[#SettingsTimeFormat[#*CURRENTSECTION*]B]" "#@#GlobalVar\UserSettings.inc"][!SetVariableGroup TimeFormatTypeNum 7 "DroptopSuite"][!WriteKeyValue Variables TimeFormatTypeNum 7 "#@#GlobalVar\UserSettings.inc"][!UpdateMeasure MeasureCheckmark0][!UpdateMeterGroup ItemIcon][!Redraw][!UpdateMeasureGroup TimeSys "Droptop\DropdownBar"][!UpdateMeter Time "Droptop\DropdownBar"][!UpdateMeter TimeCenter "Droptop\DropdownBar"][!UpdateMeter * "Droptop\DropdownBar"][!UpdateMeter * "Droptop\DropdownBar"][!Redraw "Droptop\DropdownBar"][!UpdateMeter *][!Redraw]
SettingsMenu4.1.6.2.1.7.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu4.1.6.2.1.7.IconAlpha=
SettingsMenu4.1.6.2.1.7.IconFlip=None
SettingsMenu4.1.6.2.1.7.IconIsToggle=0
SettingsMenu4.1.6.2.1.7.ToggleDirection=A
SettingsMenu4.1.6.2.1.7.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.6.2.1.8=#SettingsTimeFormat8A#
SettingsMenu4.1.6.2.1.8.Action=[!SetVariable UserTimeFormat "[#SettingsTimeFormat[#*CURRENTSECTION*]B]"][!WriteKeyValue Variables UserTimeFormat "[#SettingsTimeFormat[#*CURRENTSECTION*]B]" "#@#GlobalVar\UserSettings.inc"][!SetVariableGroup TimeFormatTypeNum 8 "DroptopSuite"][!WriteKeyValue Variables TimeFormatTypeNum 8 "#@#GlobalVar\UserSettings.inc"][!UpdateMeasure MeasureCheckmark0][!UpdateMeterGroup ItemIcon][!Redraw][!UpdateMeasureGroup TimeSys "Droptop\DropdownBar"][!UpdateMeter Time "Droptop\DropdownBar"][!UpdateMeter TimeCenter "Droptop\DropdownBar"][!UpdateMeter * "Droptop\DropdownBar"][!UpdateMeter * "Droptop\DropdownBar"][!Redraw "Droptop\DropdownBar"][!UpdateMeter *][!Redraw]
SettingsMenu4.1.6.2.1.8.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu4.1.6.2.1.8.IconAlpha=
SettingsMenu4.1.6.2.1.8.IconFlip=None
SettingsMenu4.1.6.2.1.8.IconIsToggle=0
SettingsMenu4.1.6.2.1.8.ToggleDirection=A
SettingsMenu4.1.6.2.1.8.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.6.2.1.9=#USER#
SettingsMenu4.1.6.2.1.9.Action=#OptionChanged.Primary#[!SetVariable UserTimeFormat "[#SettingsTimeFormat[#*CURRENTSECTION*]B]"][!WriteKeyValue Variables UserTimeFormat "[#SettingsTimeFormat[#*CURRENTSECTION*]B]" "#@#GlobalVar\UserSettings.inc"][!SetVariableGroup TimeFormatTypeNum 9 "DroptopSuite"][!WriteKeyValue Variables TimeFormatTypeNum 9 "#@#GlobalVar\UserSettings.inc"][!UpdateMeasure MeasureCheckmark0][!UpdateMeterGroup ItemIcon][!Redraw][!UpdateMeasureGroup TimeSys "Droptop\DropdownBar"][!UpdateMeter Time "Droptop\DropdownBar"][!UpdateMeter TimeCenter "Droptop\DropdownBar"][!UpdateMeter * "Droptop\DropdownBar"][!UpdateMeter * "Droptop\DropdownBar"][!Redraw "Droptop\DropdownBar"][!UpdateMeter *][!Redraw]
SettingsMenu4.1.6.2.1.9.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu4.1.6.2.1.9.IconAlpha=
SettingsMenu4.1.6.2.1.9.IconFlip=None
SettingsMenu4.1.6.2.1.9.IconIsToggle=0
SettingsMenu4.1.6.2.1.9.ToggleDirection=A
SettingsMenu4.1.6.2.1.9.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.6.2.1.10=#SettingsTimeFormat10A#
SettingsMenu4.1.6.2.1.10.Action=#OptionChanged.Primary#[!SetVariable UserTimeFormat "[#SettingsTimeFormat10B]"][!WriteKeyValue Variables UserTimeFormat "[#SettingsTimeFormat10B]" "#@#GlobalVar\UserSettings.inc"][!SetVariableGroup TimeFormatTypeNum 10 "DroptopSuite"][!WriteKeyValue Variables TimeFormatTypeNum 10 "#@#GlobalVar\UserSettings.inc"][!UpdateMeasure MeasureCheckmark0][!UpdateMeterGroup ItemIcon][!Redraw][!UpdateMeasureGroup TimeSys "Droptop\DropdownBar"][!UpdateMeter Time "Droptop\DropdownBar"][!UpdateMeter TimeCenter "Droptop\DropdownBar"][!UpdateMeter * "Droptop\DropdownBar"][!UpdateMeter * "Droptop\DropdownBar"][!Redraw "Droptop\DropdownBar"][!UpdateMeter *][!Redraw]
SettingsMenu4.1.6.2.1.10.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu4.1.6.2.1.10.IconAlpha=
SettingsMenu4.1.6.2.1.10.IconFlip=None
SettingsMenu4.1.6.2.1.10.IconIsToggle=0
SettingsMenu4.1.6.2.1.10.ToggleDirection=A
SettingsMenu4.1.6.2.1.10.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.6.2.1.11=#SettingsTimeFormatOption1#
SettingsMenu4.1.6.2.1.11.Action=#OptionChanged.Primary##ToggleAnimation#[!SetVariable ShowSeconds ([#*ShowSeconds*]=0?1:0)][!WriteKeyValue Variables ShowSeconds ([#*ShowSeconds*]=0?1:0) "#@#GlobalVar\UserSettings.inc"]
SettingsMenu4.1.6.2.1.11.Icon=#@#Icons\Fixed\#IconSize#\toggleat.png
SettingsMenu4.1.6.2.1.11.IconAlpha=
SettingsMenu4.1.6.2.1.11.IconFlip=[#IconFlip0[#*ShowSeconds*]]
SettingsMenu4.1.6.2.1.11.IconIsToggle=1
SettingsMenu4.1.6.2.1.11.ToggleDirection=A
SettingsMenu4.1.6.2.1.11.ToggleKey=[#*ShowSeconds*]
; ---------------------------------------------------------------- ###
SettingsMenu4.1.6.2.1.12=#SettingsTimeFormatOption2#
SettingsMenu4.1.6.2.1.12.Action=#OptionChanged.Primary##ToggleAnimation#[!SetVariable ShowSecondsBar ([#*ShowSecondsBar*]=0?1:0)][!WriteKeyValue Variables ShowSecondsBar ([#*ShowSecondsBar*]=0?1:0) "#@#GlobalVar\UserSettings.inc"]
SettingsMenu4.1.6.2.1.12.Icon=#@#Icons\Fixed\#IconSize#\toggleat.png
SettingsMenu4.1.6.2.1.12.IconAlpha=
SettingsMenu4.1.6.2.1.12.IconFlip=[#IconFlip0[#*ShowSecondsBar*]]
SettingsMenu4.1.6.2.1.12.IconIsToggle=1
SettingsMenu4.1.6.2.1.12.ToggleDirection=A
SettingsMenu4.1.6.2.1.12.ToggleKey=[#*ShowSecondsBar*]
; ---------------------------------------------------------------- ##########
SettingsMenu4.1.6.2.2ItemCount=10
SettingsMenu4.1.6.2.2FolderCount=0
SettingsMenu4.1.6.2.2DividerCount=0
SettingsMenu4.1.6.2.2ModuleName=TimeFormatCenter
SettingsMenu4.1.6.2.2CheckmarkKey=CenterTimeFormatTypeNum
; ---------------------------------------------------------------- ###
SettingsMenu4.1.6.2.2.1=#SettingsTimeFormat1A#
SettingsMenu4.1.6.2.2.1.Action=[!SetVariable UserTimeFormat "[#SettingsTimeFormat[#*CURRENTSECTION*]B]"][!SetVariableGroup CenterTimeFormatTypeNum 1 "DroptopSuite"][!WriteKeyValue Variables CenterTimeFormatTypeNum 1 "#@#GlobalVar\UserSettings.inc"][!UpdateMeasure MeasureCheckmark0][!UpdateMeterGroup ItemIcon][!Redraw][!UpdateMeasureGroup TimeSys "Droptop\DropdownBar"][!UpdateMeter TimeCenter "Droptop\DropdownBar"][!UpdateMeter * "Droptop\DropdownBar"][!UpdateMeter * "Droptop\DropdownBar"][!Redraw "Droptop\DropdownBar"][!UpdateMeter *][!Redraw]
SettingsMenu4.1.6.2.2.1.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu4.1.6.2.2.1.IconAlpha=
SettingsMenu4.1.6.2.2.1.IconFlip=None
SettingsMenu4.1.6.2.2.1.IconIsToggle=0
SettingsMenu4.1.6.2.2.1.ToggleDirection=A
SettingsMenu4.1.6.2.2.1.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.6.2.2.2=#SettingsTimeFormat2A#
SettingsMenu4.1.6.2.2.2.Action=[!SetVariable UserTimeFormat "[#SettingsTimeFormat[#*CURRENTSECTION*]B]"][!SetVariableGroup CenterTimeFormatTypeNum 2 "DroptopSuite"][!WriteKeyValue Variables CenterTimeFormatTypeNum 2 "#@#GlobalVar\UserSettings.inc"][!UpdateMeasure MeasureCheckmark0][!UpdateMeterGroup ItemIcon][!Redraw][!UpdateMeasureGroup TimeSys "Droptop\DropdownBar"][!UpdateMeter TimeCenter "Droptop\DropdownBar"][!UpdateMeter * "Droptop\DropdownBar"][!UpdateMeter * "Droptop\DropdownBar"][!Redraw "Droptop\DropdownBar"][!UpdateMeter *][!Redraw]
SettingsMenu4.1.6.2.2.2.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu4.1.6.2.2.2.IconAlpha=
SettingsMenu4.1.6.2.2.2.IconFlip=None
SettingsMenu4.1.6.2.2.2.IconIsToggle=0
SettingsMenu4.1.6.2.2.2.ToggleDirection=A
SettingsMenu4.1.6.2.2.2.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.6.2.2.3=#SettingsTimeFormat3A#
SettingsMenu4.1.6.2.2.3.Action=[!SetVariable UserTimeFormat "[#SettingsTimeFormat[#*CURRENTSECTION*]B]"][!SetVariableGroup CenterTimeFormatTypeNum 3 "DroptopSuite"][!WriteKeyValue Variables CenterTimeFormatTypeNum 3 "#@#GlobalVar\UserSettings.inc"][!UpdateMeasure MeasureCheckmark0][!UpdateMeterGroup ItemIcon][!Redraw][!UpdateMeasureGroup TimeSys "Droptop\DropdownBar"][!UpdateMeter TimeCenter "Droptop\DropdownBar"][!UpdateMeter * "Droptop\DropdownBar"][!UpdateMeter * "Droptop\DropdownBar"][!Redraw "Droptop\DropdownBar"][!UpdateMeter *][!Redraw]
SettingsMenu4.1.6.2.2.3.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu4.1.6.2.2.3.IconAlpha=
SettingsMenu4.1.6.2.2.3.IconFlip=None
SettingsMenu4.1.6.2.2.3.IconIsToggle=0
SettingsMenu4.1.6.2.2.3.ToggleDirection=A
SettingsMenu4.1.6.2.2.3.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.6.2.2.4=#SettingsTimeFormat4A#
SettingsMenu4.1.6.2.2.4.Action=[!SetVariable UserTimeFormat "[#SettingsTimeFormat[#*CURRENTSECTION*]B]"][!SetVariableGroup CenterTimeFormatTypeNum 4 "DroptopSuite"][!WriteKeyValue Variables CenterTimeFormatTypeNum 4 "#@#GlobalVar\UserSettings.inc"][!UpdateMeasure MeasureCheckmark0][!UpdateMeterGroup ItemIcon][!Redraw][!UpdateMeasureGroup TimeSys "Droptop\DropdownBar"][!UpdateMeter TimeCenter "Droptop\DropdownBar"][!UpdateMeter * "Droptop\DropdownBar"][!UpdateMeter * "Droptop\DropdownBar"][!Redraw "Droptop\DropdownBar"][!UpdateMeter *][!Redraw]
SettingsMenu4.1.6.2.2.4.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu4.1.6.2.2.4.IconAlpha=
SettingsMenu4.1.6.2.2.4.IconFlip=None
SettingsMenu4.1.6.2.2.4.IconIsToggle=0
SettingsMenu4.1.6.2.2.4.ToggleDirection=A
SettingsMenu4.1.6.2.2.4.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.6.2.2.5=#SettingsTimeFormat5A#
SettingsMenu4.1.6.2.2.5.Action=[!SetVariable UserTimeFormat "[#SettingsTimeFormat[#*CURRENTSECTION*]B]"][!SetVariableGroup CenterTimeFormatTypeNum 5 "DroptopSuite"][!WriteKeyValue Variables CenterTimeFormatTypeNum 5 "#@#GlobalVar\UserSettings.inc"][!UpdateMeasure MeasureCheckmark0][!UpdateMeterGroup ItemIcon][!Redraw][!UpdateMeasureGroup TimeSys "Droptop\DropdownBar"][!UpdateMeter TimeCenter "Droptop\DropdownBar"][!UpdateMeter * "Droptop\DropdownBar"][!UpdateMeter * "Droptop\DropdownBar"][!Redraw "Droptop\DropdownBar"][!UpdateMeter *][!Redraw]
SettingsMenu4.1.6.2.2.5.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu4.1.6.2.2.5.IconAlpha=
SettingsMenu4.1.6.2.2.5.IconFlip=None
SettingsMenu4.1.6.2.2.5.IconIsToggle=0
SettingsMenu4.1.6.2.2.5.ToggleDirection=A
SettingsMenu4.1.6.2.2.5.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.6.2.2.6=#SettingsTimeFormat6A#
SettingsMenu4.1.6.2.2.6.Action=[!SetVariable UserTimeFormat "[#SettingsTimeFormat[#*CURRENTSECTION*]B]"][!SetVariableGroup CenterTimeFormatTypeNum 6 "DroptopSuite"][!WriteKeyValue Variables CenterTimeFormatTypeNum 6 "#@#GlobalVar\UserSettings.inc"][!UpdateMeasure MeasureCheckmark0][!UpdateMeterGroup ItemIcon][!Redraw][!UpdateMeasureGroup TimeSys "Droptop\DropdownBar"][!UpdateMeter TimeCenter "Droptop\DropdownBar"][!UpdateMeter * "Droptop\DropdownBar"][!UpdateMeter * "Droptop\DropdownBar"][!Redraw "Droptop\DropdownBar"][!UpdateMeter *][!Redraw]
SettingsMenu4.1.6.2.2.6.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu4.1.6.2.2.6.IconAlpha=
SettingsMenu4.1.6.2.2.6.IconFlip=None
SettingsMenu4.1.6.2.2.6.IconIsToggle=0
SettingsMenu4.1.6.2.2.6.ToggleDirection=A
SettingsMenu4.1.6.2.2.6.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.6.2.2.7=#SettingsTimeFormat7A#
SettingsMenu4.1.6.2.2.7.Action=[!SetVariable UserTimeFormat "[#SettingsTimeFormat[#*CURRENTSECTION*]B]"][!SetVariableGroup CenterTimeFormatTypeNum 7 "DroptopSuite"][!WriteKeyValue Variables CenterTimeFormatTypeNum 7 "#@#GlobalVar\UserSettings.inc"][!UpdateMeasure MeasureCheckmark0][!UpdateMeterGroup ItemIcon][!Redraw][!UpdateMeasureGroup TimeSys "Droptop\DropdownBar"][!UpdateMeter TimeCenter "Droptop\DropdownBar"][!UpdateMeter * "Droptop\DropdownBar"][!UpdateMeter * "Droptop\DropdownBar"][!Redraw "Droptop\DropdownBar"][!UpdateMeter *][!Redraw]
SettingsMenu4.1.6.2.2.7.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu4.1.6.2.2.7.IconAlpha=
SettingsMenu4.1.6.2.2.7.IconFlip=None
SettingsMenu4.1.6.2.2.7.IconIsToggle=0
SettingsMenu4.1.6.2.2.7.ToggleDirection=A
SettingsMenu4.1.6.2.2.7.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.6.2.2.8=#SettingsTimeFormat8A#
SettingsMenu4.1.6.2.2.8.Action=[!SetVariable UserTimeFormat "[#SettingsTimeFormat[#*CURRENTSECTION*]B]"][!SetVariableGroup CenterTimeFormatTypeNum 8 "DroptopSuite"][!WriteKeyValue Variables CenterTimeFormatTypeNum 8 "#@#GlobalVar\UserSettings.inc"][!UpdateMeasure MeasureCheckmark0][!UpdateMeterGroup ItemIcon][!Redraw][!UpdateMeasureGroup TimeSys "Droptop\DropdownBar"][!UpdateMeter TimeCenter "Droptop\DropdownBar"][!UpdateMeter * "Droptop\DropdownBar"][!UpdateMeter * "Droptop\DropdownBar"][!Redraw "Droptop\DropdownBar"][!UpdateMeter *][!Redraw]
SettingsMenu4.1.6.2.2.8.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu4.1.6.2.2.8.IconAlpha=
SettingsMenu4.1.6.2.2.8.IconFlip=None
SettingsMenu4.1.6.2.2.8.IconIsToggle=0
SettingsMenu4.1.6.2.2.8.ToggleDirection=A
SettingsMenu4.1.6.2.2.8.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.6.2.2.9=#USER#
SettingsMenu4.1.6.2.2.9.Action=#OptionChanged.Primary#[!SetVariable UserTimeFormat "[#SettingsTimeFormat[#*CURRENTSECTION*]B]"][!SetVariableGroup CenterTimeFormatTypeNum 9 "DroptopSuite"][!WriteKeyValue Variables CenterTimeFormatTypeNum 9 "#@#GlobalVar\UserSettings.inc"][!UpdateMeasure MeasureCheckmark0][!UpdateMeterGroup ItemIcon][!Redraw][!UpdateMeasureGroup TimeSys "Droptop\DropdownBar"][!UpdateMeter TimeCenter "Droptop\DropdownBar"][!UpdateMeter * "Droptop\DropdownBar"][!UpdateMeter * "Droptop\DropdownBar"][!Redraw "Droptop\DropdownBar"][!UpdateMeter *][!Redraw]
SettingsMenu4.1.6.2.2.9.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu4.1.6.2.2.9.IconAlpha=
SettingsMenu4.1.6.2.2.9.IconFlip=None
SettingsMenu4.1.6.2.2.9.IconIsToggle=0
SettingsMenu4.1.6.2.2.9.ToggleDirection=A
SettingsMenu4.1.6.2.2.9.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.6.2.2.10=#SettingsTimeFormat10A#
SettingsMenu4.1.6.2.2.10.Action=#OptionChanged.Primary#[!SetVariable UserTimeFormat "[#SettingsTimeFormat10B]"][!SetVariableGroup CenterTimeFormatTypeNum 10 "DroptopSuite"][!WriteKeyValue Variables CenterTimeFormatTypeNum 10 "#@#GlobalVar\UserSettings.inc"][!UpdateMeasure MeasureCheckmark0][!UpdateMeterGroup ItemIcon][!Redraw][!UpdateMeasureGroup TimeSys "Droptop\DropdownBar"][!UpdateMeter TimeCenter "Droptop\DropdownBar"][!UpdateMeter * "Droptop\DropdownBar"][!UpdateMeter * "Droptop\DropdownBar"][!Redraw "Droptop\DropdownBar"][!UpdateMeter *][!Redraw]
SettingsMenu4.1.6.2.2.10.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu4.1.6.2.2.10.IconAlpha=
SettingsMenu4.1.6.2.2.10.IconFlip=None
SettingsMenu4.1.6.2.2.10.IconIsToggle=0
SettingsMenu4.1.6.2.2.10.ToggleDirection=A
SettingsMenu4.1.6.2.2.10.ToggleKey=None
; ---------------------------------------------------------------- ##########
SettingsMenu4.1.6.2.3ItemCount=1
SettingsMenu4.1.6.2.3FolderCount=0
SettingsMenu4.1.6.2.3DividerCount=0
SettingsMenu4.1.6.2.3ModuleName=InputFieldTime
; ---------------------------------------------------------------- ###
SettingsMenu4.1.6.2.3.1=#UserTimeFormat#
SettingsMenu4.1.6.2.3.1.Action=
SettingsMenu4.1.6.2.3.1.Icon=
SettingsMenu4.1.6.2.3.1.IconAlpha=
SettingsMenu4.1.6.2.3.1.IconFlip=None
SettingsMenu4.1.6.2.3.1.IconIsToggle=0
SettingsMenu4.1.6.2.3.1.ToggleDirection=A
SettingsMenu4.1.6.2.3.1.ToggleKey=None
; ---------------------------------------------------------------- ##########
SettingsMenu3.1.6.5ItemCount=3
SettingsMenu3.1.6.5FolderCount=1
SettingsMenu3.1.6.5DividerCount=0
SettingsMenu3.1.6.5ModuleName=None
; ---------------------------------------------------------------- ###
SettingsMenu3.1.6.5.1=#SettingsMail1#
SettingsMenu3.1.6.5.1.Action=
SettingsMenu3.1.6.5.1.Icon=#@#Icons\Fixed\#IconSize#\type.png
SettingsMenu3.1.6.5.1.IconAlpha=
SettingsMenu3.1.6.5.1.IconFlip=None
SettingsMenu3.1.6.5.1.IconIsToggle=0
SettingsMenu3.1.6.5.1.ToggleDirection=A
SettingsMenu3.1.6.5.1.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu3.1.6.5.2=#SettingsMail2#
SettingsMenu3.1.6.5.2.Action=#OptionChanged.Primary##ToggleAnimation#[!SetVariable HideMailCount ([#*HideMailCount*]=0?1:0)][!WriteKeyValue Variables HideMailCount ([#*HideMailCount*]=0?1:0) "#@#GlobalVar\UserSettings.inc"]
SettingsMenu3.1.6.5.2.Icon=#@#Icons\Fixed\#IconSize#\toggleat.png
SettingsMenu3.1.6.5.2.IconAlpha=
SettingsMenu3.1.6.5.2.IconFlip=[#IconFlip0[#*HideMailCount*]]
SettingsMenu3.1.6.5.2.IconIsToggle=1
SettingsMenu3.1.6.5.2.ToggleDirection=B
SettingsMenu3.1.6.5.2.ToggleKey=[#*HideMailCount*]
; ---------------------------------------------------------------- ###
SettingsMenu3.1.6.5.3=#SettingsMail3#
SettingsMenu3.1.6.5.3.Action=#ToggleAnimation#[!SetVariable HideGmailPreviews ([#*HideGmailPreviews*]=0?1:0)][!WriteKeyValue Variables HideGmailPreviews ([#*HideGmailPreviews*]=0?1:0) "#@#GlobalVar\UserSettings.inc"]
SettingsMenu3.1.6.5.3.Icon=#@#Icons\Fixed\#IconSize#\toggleat.png
SettingsMenu3.1.6.5.3.IconAlpha=
SettingsMenu3.1.6.5.3.IconFlip=[#IconFlip0[#*HideGmailPreviews*]]
SettingsMenu3.1.6.5.3.IconIsToggle=1
SettingsMenu3.1.6.5.3.ToggleDirection=B
SettingsMenu3.1.6.5.3.ToggleKey=[#*HideGmailPreviews*]
; ---------------------------------------------------------------- ##########
SettingsMenu4.1.6.5.1ItemCount=3
SettingsMenu4.1.6.5.1FolderCount=0
SettingsMenu4.1.6.5.1DividerCount=0
SettingsMenu4.1.6.5.1ModuleName=InputFieldGmail
; ---------------------------------------------------------------- ###
SettingsMenu4.1.6.5.1.1=[#*GmailUsername*]
SettingsMenu4.1.6.5.1.1.Action=
SettingsMenu4.1.6.5.1.1.Icon=
SettingsMenu4.1.6.5.1.1.IconAlpha=
SettingsMenu4.1.6.5.1.1.IconFlip=None
SettingsMenu4.1.6.5.1.1.IconIsToggle=0
SettingsMenu4.1.6.5.1.1.ToggleDirection=A
SettingsMenu4.1.6.5.1.1.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.6.5.1.2=#StartP4Notes3#
SettingsMenu4.1.6.5.1.2.Action=
SettingsMenu4.1.6.5.1.2.Icon=
SettingsMenu4.1.6.5.1.2.IconAlpha=
SettingsMenu4.1.6.5.1.2.IconFlip=None
SettingsMenu4.1.6.5.1.2.IconIsToggle=0
SettingsMenu4.1.6.5.1.2.ToggleDirection=A
SettingsMenu4.1.6.5.1.2.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.6.5.1.3=#SettingsMailInput1A# #SettingsMailInput1B#
SettingsMenu4.1.6.5.1.3.Action=#CloseSettingsMenu#["https://myaccount.google.com/apppasswords"]
SettingsMenu4.1.6.5.1.3.Icon=
SettingsMenu4.1.6.5.1.3.IconAlpha=
SettingsMenu4.1.6.5.1.3.IconFlip=None
SettingsMenu4.1.6.5.1.3.IconIsToggle=0
SettingsMenu4.1.6.5.1.3.ToggleDirection=A
SettingsMenu4.1.6.5.1.3.ToggleKey=None
; ---------------------------------------------------------------- ##########
SettingsMenu3.1.6.4ItemCount=5
SettingsMenu3.1.6.4FolderCount=2
SettingsMenu3.1.6.4DividerCount=0
SettingsMenu3.1.6.4ModuleName=Volume
; ---------------------------------------------------------------- ###
SettingsMenu3.1.6.4.1=#SettingsVolume1#
SettingsMenu3.1.6.4.1.Action=
SettingsMenu3.1.6.4.1.Icon=#@#Icons\Fixed\#IconSize#\dot.png
SettingsMenu3.1.6.4.1.IconAlpha=
SettingsMenu3.1.6.4.1.IconFlip=None
SettingsMenu3.1.6.4.1.IconIsToggle=0
SettingsMenu3.1.6.4.1.ToggleDirection=A
SettingsMenu3.1.6.4.1.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu3.1.6.4.2=#SettingsVolume2#
SettingsMenu3.1.6.4.2.Action=
SettingsMenu3.1.6.4.2.Icon=#@#Icons\Fixed\#IconSize#\dot.png
SettingsMenu3.1.6.4.2.IconAlpha=
SettingsMenu3.1.6.4.2.IconFlip=None
SettingsMenu3.1.6.4.2.IconIsToggle=0
SettingsMenu3.1.6.4.2.ToggleDirection=A
SettingsMenu3.1.6.4.2.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu3.1.6.4.3=#SettingsVolume4#
SettingsMenu3.1.6.4.3.Action=#OptionChanged.Primary##ToggleAnimation#[!SetVariable AlwaysShowSongTitleOFF ([#*AlwaysShowSongTitleOFF*]=0?1:0)][!WriteKeyValue Variables AlwaysShowSongTitleOFF ([#*AlwaysShowSongTitleOFF*]=0?1:0) "#@#GlobalVar\UserSettings.inc"]
SettingsMenu3.1.6.4.3.Icon=#@#Icons\Fixed\#IconSize#\toggleat.png
SettingsMenu3.1.6.4.3.IconAlpha=
SettingsMenu3.1.6.4.3.IconFlip=[#IconFlip1[#*AlwaysShowSongTitleOFF*]]
SettingsMenu3.1.6.4.3.IconIsToggle=1
SettingsMenu3.1.6.4.3.ToggleDirection=B
SettingsMenu3.1.6.4.3.ToggleKey=[#*AlwaysShowSongTitleOFF*]
; ---------------------------------------------------------------- ###
SettingsMenu3.1.6.4.4=#SettingsVolume5#
SettingsMenu3.1.6.4.4.Action=#OptionChanged.Primary##ToggleAnimation#[!SetVariable HideExtraButtonsVolume ([#*HideExtraButtonsVolume*]=0?1:0)][!WriteKeyValue Variables HideExtraButtonsVolume ([#*HideExtraButtonsVolume*]=0?1:0) "#@#GlobalVar\UserSettings.inc"]
SettingsMenu3.1.6.4.4.Icon=#@#Icons\Fixed\#IconSize#\toggleat.png
SettingsMenu3.1.6.4.4.IconAlpha=
SettingsMenu3.1.6.4.4.IconFlip=[#IconFlip0[#*HideExtraButtonsVolume*]]
SettingsMenu3.1.6.4.4.IconIsToggle=1
SettingsMenu3.1.6.4.4.ToggleDirection=B
SettingsMenu3.1.6.4.4.ToggleKey=[#*HideExtraButtonsVolume*]
; ---------------------------------------------------------------- ###
SettingsMenu3.1.6.4.5=#SettingsVolume6#
SettingsMenu3.1.6.4.5.Action=#OptionChanged.Primary##ToggleAnimation#[!SetVariable NowPlayingClipNum ([#*NowPlayingClipNum*]=0?1:0)][!WriteKeyValue Variables NowPlayingClipNum ([#*NowPlayingClipNum*]=0?1:0) "#@#GlobalVar\UserSettings.inc"]
SettingsMenu3.1.6.4.5.Icon=#@#Icons\Fixed\#IconSize#\toggleat.png
SettingsMenu3.1.6.4.5.IconAlpha=
SettingsMenu3.1.6.4.5.IconFlip=[#IconFlip0[#*NowPlayingClipNum*]]
SettingsMenu3.1.6.4.5.IconIsToggle=1
SettingsMenu3.1.6.4.5.ToggleDirection=A
SettingsMenu3.1.6.4.5.ToggleKey=[#*NowPlayingClipNum*]
; ---------------------------------------------------------------- ##########
SettingsMenu3.1.6.3ItemCount=1
SettingsMenu3.1.6.3FolderCount=0
SettingsMenu3.1.6.3DividerCount=0
SettingsMenu3.1.6.3ModuleName=NoAppOptions
; ---------------------------------------------------------------- ###
SettingsMenu3.1.6.3.1=#SettingsNoAppOptions#
SettingsMenu3.1.6.3.1.Action=
SettingsMenu3.1.6.3.1.Icon=#@#Icons\Fixed\#IconSize#\toggle.png
SettingsMenu3.1.6.3.1.IconAlpha=(#DropdownItemOpacity#/3)
SettingsMenu3.1.6.3.1.IconFlip=None
SettingsMenu3.1.6.3.1.IconIsToggle=0
SettingsMenu3.1.6.3.1.ToggleDirection=A
SettingsMenu3.1.6.3.1.ToggleKey=None
; ---------------------------------------------------------------- ##########
SettingsMenu4.1.6.4.1ItemCount=5
SettingsMenu4.1.6.4.1FolderCount=0
SettingsMenu4.1.6.4.1DividerCount=0
SettingsMenu4.1.6.4.1ModuleName=None
SettingsMenu4.1.6.4.1CheckmarkKey=SkipSecondsNum
; ---------------------------------------------------------------- ###
SettingsMenu4.1.6.4.1.1=#SettingsVolumeSkip1#
SettingsMenu4.1.6.4.1.1.Action=#OptionChanged.Primary#[!SetVariable SkipSecondsNum 1][!WriteKeyValue Variables SkipSecondsNum 1 "#@#GlobalVar\UserSettings.inc"][!UpdateMeasure MeasureCheckmark0][!UpdateMeterGroup ItemIcon][!Redraw]
SettingsMenu4.1.6.4.1.1.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu4.1.6.4.1.1.IconAlpha=
SettingsMenu4.1.6.4.1.1.IconFlip=None
SettingsMenu4.1.6.4.1.1.IconIsToggle=0
SettingsMenu4.1.6.4.1.1.ToggleDirection=A
SettingsMenu4.1.6.4.1.1.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.6.4.1.2=#SettingsVolumeSkip2#
SettingsMenu4.1.6.4.1.2.Action=#OptionChanged.Primary#[!SetVariable SkipSecondsNum 2][!WriteKeyValue Variables SkipSecondsNum 2 "#@#GlobalVar\UserSettings.inc"][!UpdateMeasure MeasureCheckmark0][!UpdateMeterGroup ItemIcon][!Redraw]
SettingsMenu4.1.6.4.1.2.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu4.1.6.4.1.2.IconAlpha=
SettingsMenu4.1.6.4.1.2.IconFlip=None
SettingsMenu4.1.6.4.1.2.IconIsToggle=0
SettingsMenu4.1.6.4.1.2.ToggleDirection=A
SettingsMenu4.1.6.4.1.2.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.6.4.1.3=#SettingsVolumeSkip3#
SettingsMenu4.1.6.4.1.3.Action=#OptionChanged.Primary#[!SetVariable SkipSecondsNum 3][!WriteKeyValue Variables SkipSecondsNum 3 "#@#GlobalVar\UserSettings.inc"][!UpdateMeasure MeasureCheckmark0][!UpdateMeterGroup ItemIcon][!Redraw]
SettingsMenu4.1.6.4.1.3.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu4.1.6.4.1.3.IconAlpha=
SettingsMenu4.1.6.4.1.3.IconFlip=None
SettingsMenu4.1.6.4.1.3.IconIsToggle=0
SettingsMenu4.1.6.4.1.3.ToggleDirection=A
SettingsMenu4.1.6.4.1.3.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.6.4.1.4=#SettingsVolumeSkip4#
SettingsMenu4.1.6.4.1.4.Action=#OptionChanged.Primary#[!SetVariable SkipSecondsNum 4][!WriteKeyValue Variables SkipSecondsNum 4 "#@#GlobalVar\UserSettings.inc"][!UpdateMeasure MeasureCheckmark0][!UpdateMeterGroup ItemIcon][!Redraw]
SettingsMenu4.1.6.4.1.4.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu4.1.6.4.1.4.IconAlpha=
SettingsMenu4.1.6.4.1.4.IconFlip=None
SettingsMenu4.1.6.4.1.4.IconIsToggle=0
SettingsMenu4.1.6.4.1.4.ToggleDirection=A
SettingsMenu4.1.6.4.1.4.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.6.4.1.5=#SettingsVolumeSkip5#
SettingsMenu4.1.6.4.1.5.Action=#OptionChanged.Primary#[!SetVariable SkipSecondsNum 5][!WriteKeyValue Variables SkipSecondsNum 5 "#@#GlobalVar\UserSettings.inc"][!UpdateMeasure MeasureCheckmark0][!UpdateMeterGroup ItemIcon][!Redraw]
SettingsMenu4.1.6.4.1.5.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu4.1.6.4.1.5.IconAlpha=
SettingsMenu4.1.6.4.1.5.IconFlip=None
SettingsMenu4.1.6.4.1.5.IconIsToggle=0
SettingsMenu4.1.6.4.1.5.ToggleDirection=A
SettingsMenu4.1.6.4.1.5.ToggleKey=None
; ---------------------------------------------------------------- ##########
SettingsMenu4.1.6.4.2ItemCount=3
SettingsMenu4.1.6.4.2FolderCount=0
SettingsMenu4.1.6.4.2DividerCount=0
SettingsMenu4.1.6.4.2ModuleName=None
SettingsMenu4.1.6.4.2CheckmarkKey=AlbumMaskNum
; ---------------------------------------------------------------- ###
SettingsMenu4.1.6.4.2.1=#SettingsVolumeAlbumShape1#
SettingsMenu4.1.6.4.2.1.Action=[!SetVariable AlbumMaskNum 1][!WriteKeyValue Variables AlbumMaskNum 1 "#@#GlobalVar\UserSettings.inc"][!UpdateMeasure MeasureCheckmark0][!UpdateMeterGroup ItemIcon][!Redraw]
SettingsMenu4.1.6.4.2.1.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu4.1.6.4.2.1.IconAlpha=
SettingsMenu4.1.6.4.2.1.IconFlip=None
SettingsMenu4.1.6.4.2.1.IconIsToggle=0
SettingsMenu4.1.6.4.2.1.ToggleDirection=A
SettingsMenu4.1.6.4.2.1.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.6.4.2.2=#SettingsVolumeAlbumShape2#
SettingsMenu4.1.6.4.2.2.Action=[!SetVariable AlbumMaskNum 2][!WriteKeyValue Variables AlbumMaskNum 2 "#@#GlobalVar\UserSettings.inc"][!UpdateMeasure MeasureCheckmark0][!UpdateMeterGroup ItemIcon][!Redraw]
SettingsMenu4.1.6.4.2.2.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu4.1.6.4.2.2.IconAlpha=
SettingsMenu4.1.6.4.2.2.IconFlip=None
SettingsMenu4.1.6.4.2.2.IconIsToggle=0
SettingsMenu4.1.6.4.2.2.ToggleDirection=A
SettingsMenu4.1.6.4.2.2.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.6.4.2.3=#SettingsVolumeAlbumShape3#
SettingsMenu4.1.6.4.2.3.Action=[!SetVariable AlbumMaskNum 3][!WriteKeyValue Variables AlbumMaskNum 3 "#@#GlobalVar\UserSettings.inc"][!UpdateMeasure MeasureCheckmark0][!UpdateMeterGroup ItemIcon][!Redraw]
SettingsMenu4.1.6.4.2.3.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu4.1.6.4.2.3.IconAlpha=
SettingsMenu4.1.6.4.2.3.IconFlip=None
SettingsMenu4.1.6.4.2.3.IconIsToggle=0
SettingsMenu4.1.6.4.2.3.ToggleDirection=A
SettingsMenu4.1.6.4.2.3.ToggleKey=None
; ---------------------------------------------------------------- ##########
SettingsMenu4.1.6.4.3ItemCount=4
SettingsMenu4.1.6.4.3FolderCount=0
SettingsMenu4.1.6.4.3DividerCount=1
SettingsMenu4.1.6.4.3ModuleName=VolumeSliders
; ---------------------------------------------------------------- ###
SettingsMenu4.1.6.4.3.1=
SettingsMenu4.1.6.4.3.1.Action=
SettingsMenu4.1.6.4.3.1.Icon=
SettingsMenu4.1.6.4.3.1.IconAlpha=
SettingsMenu4.1.6.4.3.1.IconFlip=None
SettingsMenu4.1.6.4.3.1.IconIsToggle=0
SettingsMenu4.1.6.4.3.1.ToggleDirection=A
SettingsMenu4.1.6.4.3.1.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.6.4.3.2=
SettingsMenu4.1.6.4.3.2.Action=
SettingsMenu4.1.6.4.3.2.Icon=
SettingsMenu4.1.6.4.3.2.IconAlpha=
SettingsMenu4.1.6.4.3.2.IconFlip=None
SettingsMenu4.1.6.4.3.2.IconIsToggle=0
SettingsMenu4.1.6.4.3.2.ToggleDirection=A
SettingsMenu4.1.6.4.3.2.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.6.4.3.3=
SettingsMenu4.1.6.4.3.3.Action=
SettingsMenu4.1.6.4.3.3.Icon=
SettingsMenu4.1.6.4.3.3.IconAlpha=
SettingsMenu4.1.6.4.3.3.IconFlip=None
SettingsMenu4.1.6.4.3.3.IconIsToggle=0
SettingsMenu4.1.6.4.3.3.ToggleDirection=A
SettingsMenu4.1.6.4.3.3.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.6.4.3.4=
SettingsMenu4.1.6.4.3.4.Action=
SettingsMenu4.1.6.4.3.4.Icon=
SettingsMenu4.1.6.4.3.4.IconAlpha=
SettingsMenu4.1.6.4.3.4.IconFlip=None
SettingsMenu4.1.6.4.3.4.IconIsToggle=0
SettingsMenu4.1.6.4.3.4.ToggleDirection=A
SettingsMenu4.1.6.4.3.4.ToggleKey=None
; ---------------------------------------------------------------- ##########
SettingsMenu3.1.6.6ItemCount=5
SettingsMenu3.1.6.6FolderCount=1
SettingsMenu3.1.6.6DividerCount=0
SettingsMenu3.1.6.6ModuleName=None
; ---------------------------------------------------------------- ###
SettingsMenu3.1.6.6.1=#SettingsWeather1#
SettingsMenu3.1.6.6.1.Action=
SettingsMenu3.1.6.6.1.Icon=#@#Icons\Fixed\#IconSize#\type.png
SettingsMenu3.1.6.6.1.IconAlpha=
SettingsMenu3.1.6.6.1.IconFlip=None
SettingsMenu3.1.6.6.1.IconIsToggle=0
SettingsMenu3.1.6.6.1.ToggleDirection=A
SettingsMenu3.1.6.6.1.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu3.1.6.6.2=#SettingsWeather2#
SettingsMenu3.1.6.6.2.Action=#OptionChanged.Primary##ToggleAnimation#[!SetVariable UnitsMetric ([#*UnitsMetric*]=0?1:0)][!WriteKeyValue Variables UnitsMetric ([#*UnitsMetric*]=0?1:0) "#@#GlobalVar\UserSettings.inc"][!UpdateMeter [#*CURRENTSECTION*]Icon][!Redraw][!ActivateConfig "Droptop\Other\BackgroundProcesses\Tasks" "WeatherParser.ini"]
SettingsMenu3.1.6.6.2.Icon=#@#Icons\Fixed\#IconSize#\toggleat.png
SettingsMenu3.1.6.6.2.IconAlpha=
SettingsMenu3.1.6.6.2.IconFlip=[#IconFlip0[#*UnitsMetric*]]
SettingsMenu3.1.6.6.2.IconIsToggle=1
SettingsMenu3.1.6.6.2.ToggleDirection=A
SettingsMenu3.1.6.6.2.ToggleKey=[#*UnitsMetric*]
; ---------------------------------------------------------------- ###
SettingsMenu3.1.6.6.3=#SettingsWeather3#
SettingsMenu3.1.6.6.3.Action=#OptionChanged.Primary##ToggleAnimation#[!SetVariable HideWeatherSymbol ([#*HideWeatherSymbol*]=0?1:0)][!WriteKeyValue Variables HideWeatherSymbol ([#*HideWeatherSymbol*]=0?1:0) "#@#GlobalVar\UserSettings.inc"]
SettingsMenu3.1.6.6.3.Icon=#@#Icons\Fixed\#IconSize#\toggleat.png
SettingsMenu3.1.6.6.3.IconAlpha=
SettingsMenu3.1.6.6.3.IconFlip=[#IconFlip0[#*HideWeatherSymbol*]]
SettingsMenu3.1.6.6.3.IconIsToggle=1
SettingsMenu3.1.6.6.3.ToggleDirection=A
SettingsMenu3.1.6.6.3.ToggleKey=[#*HideWeatherSymbol*]
; ---------------------------------------------------------------- ###
SettingsMenu3.1.6.6.4=#SettingsWeather4#
SettingsMenu3.1.6.6.4.Action=#OptionChanged.Primary##ToggleAnimation#[!SetVariable HideWeatherTemp ([#*HideWeatherTemp*]=0?1:0)][!SetVariable HideWeatherSymbol ([#*HideWeatherTemp*]=1?[#*HideWeatherSymbol*]:1)][!WriteKeyValue Variables HideWeatherTemp ([#*HideWeatherTemp*]=0?1:0) "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables HideWeatherSymbol ([#*HideWeatherTemp*]=1?[#*HideWeatherSymbol*]:1) "#@#GlobalVar\UserSettings.inc"]
SettingsMenu3.1.6.6.4.Icon=#@#Icons\Fixed\#IconSize#\toggleat.png
SettingsMenu3.1.6.6.4.IconAlpha=
SettingsMenu3.1.6.6.4.IconFlip=[#IconFlip0[#*HideWeatherTemp*]]
SettingsMenu3.1.6.6.4.IconIsToggle=1
SettingsMenu3.1.6.6.4.ToggleDirection=A
SettingsMenu3.1.6.6.4.ToggleKey=[#*HideWeatherTemp*]
; ---------------------------------------------------------------- ###
SettingsMenu3.1.6.6.5=#SettingsWeather5#
SettingsMenu3.1.6.6.5.Action=#OptionChanged.Primary##ToggleAnimation#[!SetVariable ShowWeatherTempBar ([#*ShowWeatherTempBar*]=0?1:0)][!WriteKeyValue Variables ShowWeatherTempBar ([#*ShowWeatherTempBar*]=0?1:0) "#@#GlobalVar\UserSettings.inc"]
SettingsMenu3.1.6.6.5.Icon=#@#Icons\Fixed\#IconSize#\toggleat.png
SettingsMenu3.1.6.6.5.IconAlpha=
SettingsMenu3.1.6.6.5.IconFlip=[#IconFlip0[#*ShowWeatherTempBar*]]
SettingsMenu3.1.6.6.5.IconIsToggle=1
SettingsMenu3.1.6.6.5.ToggleDirection=A
SettingsMenu3.1.6.6.5.ToggleKey=[#*ShowWeatherTempBar*]
; ---------------------------------------------------------------- ##########
SettingsMenu4.1.6.6.1ItemCount=1
SettingsMenu4.1.6.6.1FolderCount=0
SettingsMenu4.1.6.6.1DividerCount=0
SettingsMenu4.1.6.6.1ModuleName=InputFieldWeather
; ---------------------------------------------------------------- ###
SettingsMenu4.1.6.6.1.1=
SettingsMenu4.1.6.6.1.1.Action=
SettingsMenu4.1.6.6.1.1.Icon=
SettingsMenu4.1.6.6.1.1.IconAlpha=
SettingsMenu4.1.6.6.1.1.IconFlip=None
SettingsMenu4.1.6.6.1.1.IconIsToggle=0
SettingsMenu4.1.6.6.1.1.ToggleDirection=A
SettingsMenu4.1.6.6.1.1.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.6.6.1.2=#SettingsWeather1.2#
SettingsMenu4.1.6.6.1.2.Action=#OptionChanged.Primary##ToggleAnimation#[!SetVariable AutomaticWeatherLoc ([#*AutomaticWeatherLoc*]=0?1:0)][!WriteKeyValue Variables AutomaticWeatherLoc ([#*AutomaticWeatherLoc*]=0?1:0) "#@#GlobalVar\UserSettings.inc"]
SettingsMenu4.1.6.6.1.2.Icon=#@#Icons\Fixed\#IconSize#\toggleat.png
SettingsMenu4.1.6.6.1.2.IconAlpha=
SettingsMenu4.1.6.6.1.2.IconFlip=[#IconFlip0[#*AutomaticWeatherLoc*]]
SettingsMenu4.1.6.6.1.2.IconIsToggle=1
SettingsMenu4.1.6.6.1.2.ToggleDirection=A
SettingsMenu4.1.6.6.1.2.ToggleKey=[#*AutomaticWeatherLoc*]
; ---------------------------------------------------------------- ##########
SettingsMenu3.1.6.7ItemCount=6
SettingsMenu3.1.6.7FolderCount=2
SettingsMenu3.1.6.7DividerCount=0
SettingsMenu3.1.6.7ModuleName=Battery
; ---------------------------------------------------------------- ###
SettingsMenu3.1.6.7.1=#SettingsBatteryFolder1#
SettingsMenu3.1.6.7.1.Action=
SettingsMenu3.1.6.7.1.Icon=#@#Icons\Fixed\#IconSize#\dot.png
SettingsMenu3.1.6.7.1.IconAlpha=
SettingsMenu3.1.6.7.1.IconFlip=None
SettingsMenu3.1.6.7.1.IconIsToggle=0
SettingsMenu3.1.6.7.1.ToggleDirection=A
SettingsMenu3.1.6.7.1.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu3.1.6.7.2=#SettingsBatteryFolder2#
SettingsMenu3.1.6.7.2.Action=
SettingsMenu3.1.6.7.2.Icon=#@#Icons\Fixed\#IconSize#\dot.png
SettingsMenu3.1.6.7.2.IconAlpha=
SettingsMenu3.1.6.7.2.IconFlip=None
SettingsMenu3.1.6.7.2.IconIsToggle=0
SettingsMenu3.1.6.7.2.ToggleDirection=A
SettingsMenu3.1.6.7.2.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu3.1.6.7.3=#SettingsBattery1#
SettingsMenu3.1.6.7.3.Action=#OptionChanged.Primary##ToggleAnimation#[!SetVariable ShowBatteryText ([#*ShowBatteryText*]=0?1:0)][!WriteKeyValue Variables ShowBatteryText ([#*ShowBatteryText*]=0?1:0) "#@#GlobalVar\UserSettings.inc"]
SettingsMenu3.1.6.7.3.Icon=#@#Icons\Fixed\#IconSize#\toggleat.png
SettingsMenu3.1.6.7.3.IconAlpha=
SettingsMenu3.1.6.7.3.IconFlip=[#IconFlip0[#*ShowBatteryText*]]
SettingsMenu3.1.6.7.3.IconIsToggle=1
SettingsMenu3.1.6.7.3.ToggleDirection=A
SettingsMenu3.1.6.7.3.ToggleKey=[#*ShowBatteryText*]
; ---------------------------------------------------------------- ###
SettingsMenu3.1.6.7.4=#SettingsBattery2#
SettingsMenu3.1.6.7.4.Action=#OptionChanged.Primary##ToggleAnimation#[!SetVariable BatteryColorMode ([#*BatteryColorMode*]=0?1:0)][!WriteKeyValue Variables BatteryColorMode ([#*BatteryColorMode*]=0?1:0) "#@#GlobalVar\UserSettings.inc"]
SettingsMenu3.1.6.7.4.Icon=#@#Icons\Fixed\#IconSize#\toggleat.png
SettingsMenu3.1.6.7.4.IconAlpha=
SettingsMenu3.1.6.7.4.IconFlip=[#IconFlip0[#*BatteryColorMode*]]
SettingsMenu3.1.6.7.4.IconIsToggle=1
SettingsMenu3.1.6.7.4.ToggleDirection=A
SettingsMenu3.1.6.7.4.ToggleKey=[#*BatteryColorMode*]
; ---------------------------------------------------------------- ###
SettingsMenu3.1.6.7.5=#SettingsBattery3#
SettingsMenu3.1.6.7.5.Action=#OptionChanged.Primary##ToggleAnimation#[!SetVariable ShowBacklightBar ([#*ShowBacklightBar*]=0?1:0)][!WriteKeyValue Variables ShowBacklightBar ([#*ShowBacklightBar*]=0?1:0) "#@#GlobalVar\UserSettings.inc"]
SettingsMenu3.1.6.7.5.Icon=#@#Icons\Fixed\#IconSize#\toggleat.png
SettingsMenu3.1.6.7.5.IconAlpha=
SettingsMenu3.1.6.7.5.IconFlip=[#IconFlip0[#*ShowBacklightBar*]]
SettingsMenu3.1.6.7.5.IconIsToggle=1
SettingsMenu3.1.6.7.5.ToggleDirection=A
SettingsMenu3.1.6.7.5.ToggleKey=[#*ShowBacklightBar*]
; ---------------------------------------------------------------- ###
SettingsMenu3.1.6.7.6=#SettingsBattery4#
SettingsMenu3.1.6.7.6.Action=#ToggleAnimation#[!SetVariable DeviceIsMobile ([#*DeviceIsMobile*]=0?1:0)][!WriteKeyValue Variables DeviceIsMobile ([#*DeviceIsMobile*]=0?1:0) "#@#GlobalVar\UserSettings.inc"]
SettingsMenu3.1.6.7.6.Icon=#@#Icons\Fixed\#IconSize#\toggleat.png
SettingsMenu3.1.6.7.6.IconAlpha=
SettingsMenu3.1.6.7.6.IconFlip=[#IconFlip0[#*DeviceIsMobile*]]
SettingsMenu3.1.6.7.6.IconIsToggle=1
SettingsMenu3.1.6.7.6.ToggleDirection=A
SettingsMenu3.1.6.7.6.ToggleKey=[#*DeviceIsMobile*]
; ---------------------------------------------------------------- ##########
SettingsMenu3.1.6.8ItemCount=1
SettingsMenu3.1.6.8FolderCount=1
SettingsMenu3.1.6.8DividerCount=0
SettingsMenu3.1.6.8ModuleName=None
; ---------------------------------------------------------------- ###
SettingsMenu3.1.6.8.1=#SettingsWifi1#
SettingsMenu3.1.6.8.1.Action=
SettingsMenu3.1.6.8.1.Icon=#@#Icons\Fixed\#IconSize#\type.png
SettingsMenu3.1.6.8.1.IconAlpha=
SettingsMenu3.1.6.8.1.IconFlip=None
SettingsMenu3.1.6.8.1.IconIsToggle=0
SettingsMenu3.1.6.8.1.ToggleDirection=A
SettingsMenu3.1.6.8.1.ToggleKey=None
; ---------------------------------------------------------------- ##########
SettingsMenu4.1.6.8.1ItemCount=2
SettingsMenu4.1.6.8.1FolderCount=0
SettingsMenu4.1.6.8.1DividerCount=0
SettingsMenu4.1.6.8.1ModuleName=None
SettingsMenu4.1.6.8.1CheckmarkKey=WifiTextNum
; ---------------------------------------------------------------- ###
SettingsMenu4.1.6.8.1.1=#SettingsWifi1A#
SettingsMenu4.1.6.8.1.1.Action=#OptionChanged.Primary#[!SetVariableGroup WifiTextNum 1 "DroptopSuite"][!WriteKeyValue Variables WifiTextNum 1 "#@#GlobalVar\UserSettings.inc"][!SetOption Wifi FontColor "#*TopBarFontColor1*#,#*TopBarTitleOpacity*#" "Droptop\DropdownBar"][!UpdateMeasure MeasureCheckmark0][!UpdateMeter ItemIcon][!Redraw][!UpdateMeasureGroup WifiSys "Droptop\DropdownBar"][!UpdateMeter Wifi "Droptop\DropdownBar"][!UpdateMeter * "Droptop\DropdownBar"][!Redraw "Droptop\DropdownBar"][!UpdateMeter *][!Redraw]
SettingsMenu4.1.6.8.1.1.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu4.1.6.8.1.1.IconAlpha=
SettingsMenu4.1.6.8.1.1.IconFlip=None
SettingsMenu4.1.6.8.1.1.IconIsToggle=0
SettingsMenu4.1.6.8.1.1.ToggleDirection=A
SettingsMenu4.1.6.8.1.1.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.6.8.1.2=#SettingsWifi1C#
SettingsMenu4.1.6.8.1.2.Action=#OptionChanged.Primary#[!SetVariableGroup WifiTextNum 3 "DroptopSuite"][!WriteKeyValue Variables WifiTextNum 3 "#@#GlobalVar\UserSettings.inc"][!SetOption Wifi FontColor "#*TopBarFontColor1*#,0" "Droptop\DropdownBar"][!UpdateMeasure MeasureCheckmark0][!UpdateMeter ItemIcon][!Redraw][!UpdateMeasureGroup WifiSys "Droptop\DropdownBar"][!UpdateMeter Wifi "Droptop\DropdownBar"][!UpdateMeter * "Droptop\DropdownBar"][!Redraw "Droptop\DropdownBar"][!UpdateMeter *][!Redraw]
SettingsMenu4.1.6.8.1.2.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu4.1.6.8.1.2.IconAlpha=
SettingsMenu4.1.6.8.1.2.IconFlip=None
SettingsMenu4.1.6.8.1.2.IconIsToggle=0
SettingsMenu4.1.6.8.1.2.ToggleDirection=A
SettingsMenu4.1.6.8.1.2.ToggleKey=None
; ---------------------------------------------------------------- ##########
SettingsMenu4.1.6.7.1ItemCount=7
SettingsMenu4.1.6.7.1FolderCount=0
SettingsMenu4.1.6.7.1DividerCount=0
SettingsMenu4.1.6.7.1ModuleName=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.6.7.1.1=#SettingsShapeIcon1#
SettingsMenu4.1.6.7.1.1.Action=[!SetVariable BatteryMaskStyle 1][!SetVariable BatteryMaskStyle 1 "Droptop\DropdownBar"][!WriteKeyValue Variables BatteryMaskStyle 1 "#@#Themes\#ThemeNum#Settings.inc"][!UpdateMeterGroup BatterySys "Droptop\DropdownBar"][!Redraw "Droptop\DropdownBar"][!UpdateMeterGroup ItemIcon][!Redraw]
SettingsMenu4.1.6.7.1.1.Icon=#@#TopImages\Battery\Medium\BatteryMask\1\BatteryMaskIcon.png
SettingsMenu4.1.6.7.1.1.IconAlpha=([#*BatteryMaskStyle*]<>1?([#*DropdownItemOpacity*]/3):[#*DropdownItemOpacity*])
SettingsMenu4.1.6.7.1.1.IconFlip=None
SettingsMenu4.1.6.7.1.1.IconIsToggle=0
SettingsMenu4.1.6.7.1.1.ToggleDirection=A
SettingsMenu4.1.6.7.1.1.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.6.7.1.2=#SettingsShapeIcon2#
SettingsMenu4.1.6.7.1.2.Action=[!SetVariable BatteryMaskStyle 2][!SetVariable BatteryMaskStyle 2 "Droptop\DropdownBar"][!WriteKeyValue Variables BatteryMaskStyle 2 "#@#Themes\#ThemeNum#Settings.inc"][!UpdateMeterGroup BatterySys "Droptop\DropdownBar"][!Redraw "Droptop\DropdownBar"][!UpdateMeterGroup ItemIcon][!Redraw]
SettingsMenu4.1.6.7.1.2.Icon=#@#TopImages\Battery\Medium\BatteryMask\2\BatteryMaskIcon.png
SettingsMenu4.1.6.7.1.2.IconAlpha=([#*BatteryMaskStyle*]<>2?([#*DropdownItemOpacity*]/3):[#*DropdownItemOpacity*])
SettingsMenu4.1.6.7.1.2.IconFlip=None
SettingsMenu4.1.6.7.1.2.IconIsToggle=0
SettingsMenu4.1.6.7.1.2.ToggleDirection=A
SettingsMenu4.1.6.7.1.2.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.6.7.1.3=#SettingsShapeIcon3#
SettingsMenu4.1.6.7.1.3.Action=[!SetVariable BatteryMaskStyle 3][!SetVariable BatteryMaskStyle 3 "Droptop\DropdownBar"][!WriteKeyValue Variables BatteryMaskStyle 3 "#@#Themes\#ThemeNum#Settings.inc"][!UpdateMeterGroup BatterySys "Droptop\DropdownBar"][!Redraw "Droptop\DropdownBar"][!UpdateMeterGroup ItemIcon][!Redraw]
SettingsMenu4.1.6.7.1.3.Icon=#@#TopImages\Battery\Medium\BatteryMask\3\BatteryMaskIcon.png
SettingsMenu4.1.6.7.1.3.IconAlpha=([#*BatteryMaskStyle*]<>3?([#*DropdownItemOpacity*]/3):[#*DropdownItemOpacity*])
SettingsMenu4.1.6.7.1.3.IconFlip=None
SettingsMenu4.1.6.7.1.3.IconIsToggle=0
SettingsMenu4.1.6.7.1.3.ToggleDirection=A
SettingsMenu4.1.6.7.1.3.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.6.7.1.4=#SettingsShapeIcon4#
SettingsMenu4.1.6.7.1.4.Action=[!SetVariable BatteryMaskStyle 4][!SetVariable BatteryMaskStyle 4 "Droptop\DropdownBar"][!WriteKeyValue Variables BatteryMaskStyle 4 "#@#Themes\#ThemeNum#Settings.inc"][!UpdateMeterGroup BatterySys "Droptop\DropdownBar"][!Redraw "Droptop\DropdownBar"][!UpdateMeterGroup ItemIcon][!Redraw]
SettingsMenu4.1.6.7.1.4.Icon=#@#TopImages\Battery\Medium\BatteryMask\4\BatteryMaskIcon.png
SettingsMenu4.1.6.7.1.4.IconAlpha=([#*BatteryMaskStyle*]<>4?([#*DropdownItemOpacity*]/3):[#*DropdownItemOpacity*])
SettingsMenu4.1.6.7.1.4.IconFlip=None
SettingsMenu4.1.6.7.1.4.IconIsToggle=0
SettingsMenu4.1.6.7.1.4.ToggleDirection=A
SettingsMenu4.1.6.7.1.4.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.6.7.1.5=#SettingsShapeIcon5#
SettingsMenu4.1.6.7.1.5.Action=[!SetVariable BatteryMaskStyle 5][!SetVariable BatteryMaskStyle 5 "Droptop\DropdownBar"][!WriteKeyValue Variables BatteryMaskStyle 5 "#@#Themes\#ThemeNum#Settings.inc"][!UpdateMeterGroup BatterySys "Droptop\DropdownBar"][!Redraw "Droptop\DropdownBar"][!UpdateMeterGroup ItemIcon][!Redraw]
SettingsMenu4.1.6.7.1.5.Icon=#@#TopImages\Battery\Medium\BatteryMask\5\BatteryMaskIcon.png
SettingsMenu4.1.6.7.1.5.IconAlpha=([#*BatteryMaskStyle*]<>5?([#*DropdownItemOpacity*]/3):[#*DropdownItemOpacity*])
SettingsMenu4.1.6.7.1.5.IconFlip=None
SettingsMenu4.1.6.7.1.5.IconIsToggle=0
SettingsMenu4.1.6.7.1.5.ToggleDirection=A
SettingsMenu4.1.6.7.1.5.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.6.7.1.6=#SettingsShapeIcon6#
SettingsMenu4.1.6.7.1.6.Action=[!SetVariable BatteryMaskStyle 6][!SetVariable BatteryMaskStyle 6 "Droptop\DropdownBar"][!WriteKeyValue Variables BatteryMaskStyle 6 "#@#Themes\#ThemeNum#Settings.inc"][!UpdateMeterGroup BatterySys "Droptop\DropdownBar"][!Redraw "Droptop\DropdownBar"][!UpdateMeterGroup ItemIcon][!Redraw]
SettingsMenu4.1.6.7.1.6.Icon=#@#TopImages\Battery\Medium\BatteryMask\6\BatteryMaskIcon.png
SettingsMenu4.1.6.7.1.6.IconAlpha=([#*BatteryMaskStyle*]<>6?([#*DropdownItemOpacity*]/3):[#*DropdownItemOpacity*])
SettingsMenu4.1.6.7.1.6.IconFlip=None
SettingsMenu4.1.6.7.1.6.IconIsToggle=0
SettingsMenu4.1.6.7.1.6.ToggleDirection=A
SettingsMenu4.1.6.7.1.6.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.6.7.1.7=#SettingsShapeIcon7#
SettingsMenu4.1.6.7.1.7.Action=[!SetVariable BatteryMaskStyle 7][!SetVariable BatteryMaskStyle 7 "Droptop\DropdownBar"][!WriteKeyValue Variables BatteryMaskStyle 7 "#@#Themes\#ThemeNum#Settings.inc"][!UpdateMeterGroup BatterySys "Droptop\DropdownBar"][!Redraw "Droptop\DropdownBar"][!UpdateMeterGroup ItemIcon][!Redraw]
SettingsMenu4.1.6.7.1.7.Icon=#@#TopImages\Battery\Medium\BatteryMask\7\BatteryMaskIcon.png
SettingsMenu4.1.6.7.1.7.IconAlpha=([#*BatteryMaskStyle*]<>7?([#*DropdownItemOpacity*]/3):[#*DropdownItemOpacity*])
SettingsMenu4.1.6.7.1.7.IconFlip=None
SettingsMenu4.1.6.7.1.7.IconIsToggle=0
SettingsMenu4.1.6.7.1.7.ToggleDirection=A
SettingsMenu4.1.6.7.1.7.ToggleKey=None
; ---------------------------------------------------------------- ##########
SettingsMenu4.1.6.7.2ItemCount=6
SettingsMenu4.1.6.7.2FolderCount=0
SettingsMenu4.1.6.7.2DividerCount=0
SettingsMenu4.1.6.7.2ModuleName=BatterySaver
SettingsMenu4.1.6.7.2CheckmarkKey=BatteryPowerLowThresholdNum
; ---------------------------------------------------------------- ###
SettingsMenu4.1.6.7.2.1=#SayDisabled#
SettingsMenu4.1.6.7.2.1.Action=[!SetVariable BatteryPowerLowThresholdNum 1][!WriteKeyValue Variables BatteryPowerLowThresholdNum 1 "#@#GlobalVar\UserSettings.inc"][!SetVariableGroup BatteryPowerLowThreshold0 0 "DroptopSuite"][!WriteKeyValue Variables BatteryPowerLowThreshold0 0 "#@#GlobalVar\UserSettings.inc"][!UpdateMeasure MeasureCheckmark0][!UpdateMeterGroup ItemIcon][!Redraw][!UpdateMeasureGroup BatterySys "Droptop\Other\BackgroundProcesses"][!UpdateMeasureGroup BatterySaver][!EnableMeasure MeasureBatterySaverPS][!CommandMeasure "MeasureBatterySaverPS" "Run"]
SettingsMenu4.1.6.7.2.1.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu4.1.6.7.2.1.IconAlpha=
SettingsMenu4.1.6.7.2.1.IconFlip=None
SettingsMenu4.1.6.7.2.1.IconIsToggle=0
SettingsMenu4.1.6.7.2.1.ToggleDirection=A
SettingsMenu4.1.6.7.2.1.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.6.7.2.2=10%
SettingsMenu4.1.6.7.2.2.Action=[!SetVariable BatteryPowerLowThresholdNum 2][!WriteKeyValue Variables BatteryPowerLowThresholdNum 2 "#@#GlobalVar\UserSettings.inc"][!SetVariableGroup BatteryPowerLowThreshold0 10 "DroptopSuite"][!WriteKeyValue Variables BatteryPowerLowThreshold0 10 "#@#GlobalVar\UserSettings.inc"][!UpdateMeasure MeasureCheckmark0][!UpdateMeterGroup ItemIcon][!Redraw][!UpdateMeasureGroup BatterySys "Droptop\Other\BackgroundProcesses"][!UpdateMeasureGroup BatterySaver][!EnableMeasure MeasureBatterySaverPS][!CommandMeasure "MeasureBatterySaverPS" "Run"]
SettingsMenu4.1.6.7.2.2.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu4.1.6.7.2.2.IconAlpha=
SettingsMenu4.1.6.7.2.2.IconFlip=None
SettingsMenu4.1.6.7.2.2.IconIsToggle=0
SettingsMenu4.1.6.7.2.2.ToggleDirection=A
SettingsMenu4.1.6.7.2.2.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.6.7.2.3=20%
SettingsMenu4.1.6.7.2.3.Action=[!SetVariable BatteryPowerLowThresholdNum 3][!WriteKeyValue Variables BatteryPowerLowThresholdNum 3 "#@#GlobalVar\UserSettings.inc"][!SetVariableGroup BatteryPowerLowThreshold0 20 "DroptopSuite"][!WriteKeyValue Variables BatteryPowerLowThreshold0 20 "#@#GlobalVar\UserSettings.inc"][!UpdateMeasure MeasureCheckmark0][!UpdateMeterGroup ItemIcon][!Redraw][!UpdateMeasureGroup BatterySys "Droptop\Other\BackgroundProcesses"][!UpdateMeasureGroup BatterySaver][!EnableMeasure MeasureBatterySaverPS][!CommandMeasure "MeasureBatterySaverPS" "Run"]
SettingsMenu4.1.6.7.2.3.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu4.1.6.7.2.3.IconAlpha=
SettingsMenu4.1.6.7.2.3.IconFlip=None
SettingsMenu4.1.6.7.2.3.IconIsToggle=0
SettingsMenu4.1.6.7.2.3.ToggleDirection=A
SettingsMenu4.1.6.7.2.3.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.6.7.2.4=30%
SettingsMenu4.1.6.7.2.4.Action=[!SetVariable BatteryPowerLowThresholdNum 4][!WriteKeyValue Variables BatteryPowerLowThresholdNum 4 "#@#GlobalVar\UserSettings.inc"][!SetVariableGroup BatteryPowerLowThreshold0 30 "DroptopSuite"][!WriteKeyValue Variables BatteryPowerLowThreshold0 30 "#@#GlobalVar\UserSettings.inc"][!UpdateMeasure MeasureCheckmark0][!UpdateMeterGroup ItemIcon][!Redraw][!UpdateMeasureGroup BatterySys "Droptop\Other\BackgroundProcesses"][!UpdateMeasureGroup BatterySaver][!EnableMeasure MeasureBatterySaverPS][!CommandMeasure "MeasureBatterySaverPS" "Run"]
SettingsMenu4.1.6.7.2.4.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu4.1.6.7.2.4.IconAlpha=
SettingsMenu4.1.6.7.2.4.IconFlip=None
SettingsMenu4.1.6.7.2.4.IconIsToggle=0
SettingsMenu4.1.6.7.2.4.ToggleDirection=A
SettingsMenu4.1.6.7.2.4.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.6.7.2.5=50%
SettingsMenu4.1.6.7.2.5.Action=[!SetVariable BatteryPowerLowThresholdNum 5][!WriteKeyValue Variables BatteryPowerLowThresholdNum 5 "#@#GlobalVar\UserSettings.inc"][!SetVariableGroup BatteryPowerLowThreshold0 50 "DroptopSuite"][!WriteKeyValue Variables BatteryPowerLowThreshold0 50 "#@#GlobalVar\UserSettings.inc"][!UpdateMeasure MeasureCheckmark0][!UpdateMeterGroup ItemIcon][!Redraw][!UpdateMeasureGroup BatterySys "Droptop\Other\BackgroundProcesses"][!UpdateMeasureGroup BatterySaver][!EnableMeasure MeasureBatterySaverPS][!CommandMeasure "MeasureBatterySaverPS" "Run"]
SettingsMenu4.1.6.7.2.5.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu4.1.6.7.2.5.IconAlpha=
SettingsMenu4.1.6.7.2.5.IconFlip=None
SettingsMenu4.1.6.7.2.5.IconIsToggle=0
SettingsMenu4.1.6.7.2.5.ToggleDirection=A
SettingsMenu4.1.6.7.2.5.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.6.7.2.6=100%
SettingsMenu4.1.6.7.2.6.Action=[!SetVariable BatteryPowerLowThresholdNum 6][!WriteKeyValue Variables BatteryPowerLowThresholdNum 6 "#@#GlobalVar\UserSettings.inc"][!SetVariableGroup BatteryPowerLowThreshold0 100 "DroptopSuite"][!WriteKeyValue Variables BatteryPowerLowThreshold0 100 "#@#GlobalVar\UserSettings.inc"][!UpdateMeasure MeasureCheckmark0][!UpdateMeterGroup ItemIcon][!Redraw][!UpdateMeasureGroup BatterySys "Droptop\Other\BackgroundProcesses"][!UpdateMeasureGroup BatterySaver][!EnableMeasure MeasureBatterySaverPS][!CommandMeasure "MeasureBatterySaverPS" "Run"]
SettingsMenu4.1.6.7.2.6.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu4.1.6.7.2.6.IconAlpha=
SettingsMenu4.1.6.7.2.6.IconFlip=None
SettingsMenu4.1.6.7.2.6.IconIsToggle=0
SettingsMenu4.1.6.7.2.6.ToggleDirection=A
SettingsMenu4.1.6.7.2.6.ToggleKey=None
; ---------------------------------------------------------------- ##########
SettingsMenu3.1.6.9ItemCount=1
SettingsMenu3.1.6.9FolderCount=0
SettingsMenu3.1.6.9DividerCount=0
SettingsMenu3.1.6.9ModuleName=None
; ---------------------------------------------------------------- ###
SettingsMenu3.1.6.9.1=#SettingsDownloads1#
SettingsMenu3.1.6.9.1.Action=[!CommandMeasure FileChoose "ChooseFolder 11" "Droptop\DropdownBar"]#CloseSettingsMenu#
SettingsMenu3.1.6.9.1.Icon=#@#Icons\Fixed\#IconSize#\folder.png
SettingsMenu3.1.6.9.1.IconAlpha=
SettingsMenu3.1.6.9.1.IconFlip=None
SettingsMenu3.1.6.9.1.IconIsToggle=0
SettingsMenu3.1.6.9.1.ToggleDirection=A
SettingsMenu3.1.6.9.1.ToggleKey=None
; ---------------------------------------------------------------- ##########
SettingsMenu3.1.6.10ItemCount=8
SettingsMenu3.1.6.10FolderCount=2
SettingsMenu3.1.6.10DividerCount=0
SettingsMenu3.1.6.10ModuleName=None
; ---------------------------------------------------------------- ###
SettingsMenu3.1.6.10.1=#SettingsRecent1#
SettingsMenu3.1.6.10.1.Action=
SettingsMenu3.1.6.10.1.Icon=#@#Icons\Fixed\#IconSize#\type.png
SettingsMenu3.1.6.10.1.IconAlpha=
SettingsMenu3.1.6.10.1.IconFlip=None
SettingsMenu3.1.6.10.1.IconIsToggle=0
SettingsMenu3.1.6.10.1.ToggleDirection=A
SettingsMenu3.1.6.10.1.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu3.1.6.10.2=#SettingsRecent2#
SettingsMenu3.1.6.10.2.Action=
SettingsMenu3.1.6.10.2.Icon=#@#Icons\Fixed\#IconSize#\search.png
SettingsMenu3.1.6.10.2.IconAlpha=
SettingsMenu3.1.6.10.2.IconFlip=None
SettingsMenu3.1.6.10.2.IconIsToggle=0
SettingsMenu3.1.6.10.2.ToggleDirection=A
SettingsMenu3.1.6.10.2.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu3.1.6.10.3=#SettingsRecent1B#
SettingsMenu3.1.6.10.3.Action=#OptionChanged.Primary##ToggleAnimation#[!SetVariable ShowRecentButton ([#*ShowRecentButton*]=1?0:1)][!WriteKeyValue Variables ShowRecentButton ([#*ShowRecentButton*]=1?0:1) "#@#GlobalVar\UserSettings.inc"]
SettingsMenu3.1.6.10.3.Icon=#@#Icons\Fixed\#IconSize#\toggleat.png
SettingsMenu3.1.6.10.3.IconAlpha=
SettingsMenu3.1.6.10.3.IconFlip=[#IconFlip0[#*ShowRecentButton*]]
SettingsMenu3.1.6.10.3.IconIsToggle=1
SettingsMenu3.1.6.10.3.ToggleDirection=A
SettingsMenu3.1.6.10.3.ToggleKey=[#*ShowRecentButton*]
; ---------------------------------------------------------------- ###
SettingsMenu3.1.6.10.4=#SettingsRecent2B#
SettingsMenu3.1.6.10.4.Action=#OptionChanged.Primary##ToggleAnimation#[!SetVariable ShowSearchButton ([#*ShowSearchButton*]=1?0:1)][!WriteKeyValue Variables ShowSearchButton ([#*ShowSearchButton*]=1?0:1) "#@#GlobalVar\UserSettings.inc"]
SettingsMenu3.1.6.10.4.Icon=#@#Icons\Fixed\#IconSize#\toggleat.png
SettingsMenu3.1.6.10.4.IconAlpha=
SettingsMenu3.1.6.10.4.IconFlip=[#IconFlip0[#*ShowSearchButton*]]
SettingsMenu3.1.6.10.4.IconIsToggle=1
SettingsMenu3.1.6.10.4.ToggleDirection=A
SettingsMenu3.1.6.10.4.ToggleKey=[#*ShowSearchButton*]
; ---------------------------------------------------------------- ###
SettingsMenu3.1.6.10.5=#SettingsRecent3B#
SettingsMenu3.1.6.10.5.Action=#OptionChanged.Primary##ToggleAnimation#[!SetVariable ShowVoiceTypingButton ([#*ShowVoiceTypingButton*]=1?0:1)][!WriteKeyValue Variables ShowVoiceTypingButton ([#*ShowVoiceTypingButton*]=1?0:1) "#@#GlobalVar\UserSettings.inc"]
SettingsMenu3.1.6.10.5.Icon=#@#Icons\Fixed\#IconSize#\toggleat.png
SettingsMenu3.1.6.10.5.IconAlpha=
SettingsMenu3.1.6.10.5.IconFlip=[#IconFlip0[#*ShowVoiceTypingButton*]]
SettingsMenu3.1.6.10.5.IconIsToggle=1
SettingsMenu3.1.6.10.5.ToggleDirection=A
SettingsMenu3.1.6.10.5.ToggleKey=[#*ShowVoiceTypingButton*]
; ---------------------------------------------------------------- ###
SettingsMenu3.1.6.10.6=#SettingsRecent4B#
SettingsMenu3.1.6.10.6.Action=#OptionChanged.Primary##ToggleAnimation#[!SetVariable ShowActionButton ([#*ShowActionButton*]=1?0:1)][!WriteKeyValue Variables ShowActionButton ([#*ShowActionButton*]=1?0:1) "#@#GlobalVar\UserSettings.inc"]
SettingsMenu3.1.6.10.6.Icon=#@#Icons\Fixed\#IconSize#\toggleat.png
SettingsMenu3.1.6.10.6.IconAlpha=
SettingsMenu3.1.6.10.6.IconFlip=[#IconFlip0[#*ShowActionButton*]]
SettingsMenu3.1.6.10.6.IconIsToggle=1
SettingsMenu3.1.6.10.6.ToggleDirection=A
SettingsMenu3.1.6.10.6.ToggleKey=[#*ShowActionButton*]
; ---------------------------------------------------------------- ###
SettingsMenu3.1.6.10.7=#SettingsRecent5B#
SettingsMenu3.1.6.10.7.Action=#OptionChanged.Primary##ToggleAnimation#[!SetVariable ShowWidgetsButton ([#*ShowWidgetsButton*]=1?0:1)][!WriteKeyValue Variables ShowWidgetsButton ([#*ShowWidgetsButton*]=1?0:1) "#@#GlobalVar\UserSettings.inc"]
SettingsMenu3.1.6.10.7.Icon=#@#Icons\Fixed\#IconSize#\toggleat.png
SettingsMenu3.1.6.10.7.IconAlpha=
SettingsMenu3.1.6.10.7.IconFlip=[#IconFlip0[#*ShowWidgetsButton*]]
SettingsMenu3.1.6.10.7.IconIsToggle=1
SettingsMenu3.1.6.10.7.ToggleDirection=A
SettingsMenu3.1.6.10.7.ToggleKey=[#*ShowWidgetsButton*]
; ---------------------------------------------------------------- ###
SettingsMenu3.1.6.10.8=#SettingsRecent7B#
SettingsMenu3.1.6.10.8.Action=#OptionChanged.Primary##ToggleAnimation#[!SetVariable ShowLanguageButton ([#*ShowLanguageButton*]=1?0:1)][!WriteKeyValue Variables ShowLanguageButton ([#*ShowLanguageButton*]=1?0:1) "#@#GlobalVar\UserSettings.inc"]
SettingsMenu3.1.6.10.8.Icon=#@#Icons\Fixed\#IconSize#\toggleat.png
SettingsMenu3.1.6.10.8.IconAlpha=
SettingsMenu3.1.6.10.8.IconFlip=[#IconFlip0[#*ShowLanguageButton*]]
SettingsMenu3.1.6.10.8.IconIsToggle=1
SettingsMenu3.1.6.10.8.ToggleDirection=A
SettingsMenu3.1.6.10.8.ToggleKey=[#*ShowLanguageButton*]
; ---------------------------------------------------------------- ##########
SettingsMenu4.1.6.10.2ItemCount=2
SettingsMenu4.1.6.10.2FolderCount=0
SettingsMenu4.1.6.10.2DividerCount=0
SettingsMenu4.1.6.10.2ModuleName=None
SettingsMenu4.1.6.10.2CheckmarkKey=SearchModeNum
; ---------------------------------------------------------------- ###
SettingsMenu4.1.6.10.2.1=#SettingsRecent2.1#
SettingsMenu4.1.6.10.2.1.Action=#OptionChanged.Primary#[!SetVariable SearchModeNum 1][!SetVariable SearchModeNum 1 "Droptop\DropdownBar"][!WriteKeyValue Variables SearchModeNum 1 "#@#GlobalVar\UserSettings.inc"][!UpdateMeasure MeasureCheckmark0][!UpdateMeterGroup ItemIcon][!Redraw][!UpdateMeter RecentSys "Droptop\DropdownBar"][!UpdateMeter * "Droptop\DropdownBar"][!UpdateMeter * "Droptop\DropdownBar"][!Redraw "Droptop\DropdownBar"][!UpdateMeter *][!Redraw]
SettingsMenu4.1.6.10.2.1.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu4.1.6.10.2.1.IconAlpha=
SettingsMenu4.1.6.10.2.1.IconFlip=None
SettingsMenu4.1.6.10.2.1.IconIsToggle=0
SettingsMenu4.1.6.10.2.1.ToggleDirection=A
SettingsMenu4.1.6.10.2.1.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.6.10.2.2=#SettingsRecent2.2#
SettingsMenu4.1.6.10.2.2.Action=#OptionChanged.Primary#[!SetVariable SearchModeNum 2][!SetVariable SearchModeNum 2 "Droptop\DropdownBar"][!WriteKeyValue Variables SearchModeNum 2 "#@#GlobalVar\UserSettings.inc"][!UpdateMeasure MeasureCheckmark0][!UpdateMeterGroup ItemIcon][!Redraw][!UpdateMeter RecentSys "Droptop\DropdownBar"][!UpdateMeter * "Droptop\DropdownBar"][!UpdateMeter * "Droptop\DropdownBar"][!Redraw "Droptop\DropdownBar"][!UpdateMeter *][!Redraw]
SettingsMenu4.1.6.10.2.2.Icon=#@#Icons\Fixed\#IconSize#\Checkmark\#CheckmarkStyle#\0.png
SettingsMenu4.1.6.10.2.2.IconAlpha=
SettingsMenu4.1.6.10.2.2.IconFlip=None
SettingsMenu4.1.6.10.2.2.IconIsToggle=0
SettingsMenu4.1.6.10.2.2.ToggleDirection=A
SettingsMenu4.1.6.10.2.2.ToggleKey=None
; ---------------------------------------------------------------- ##########
SettingsMenu3.1.6.11ItemCount=1
SettingsMenu3.1.6.11FolderCount=0
SettingsMenu3.1.6.11DividerCount=0
SettingsMenu3.1.6.11ModuleName=NoAppOptions
; ---------------------------------------------------------------- ###
SettingsMenu3.1.6.11.1=#SettingsNoAppOptions#
SettingsMenu3.1.6.11.1.Action=
SettingsMenu3.1.6.11.1.Icon=#@#Icons\Fixed\#IconSize#\toggle.png
SettingsMenu3.1.6.11.1.IconAlpha=(#DropdownItemOpacity#/3)
SettingsMenu3.1.6.11.1.IconFlip=None
SettingsMenu3.1.6.11.1.IconIsToggle=0
SettingsMenu3.1.6.11.1.ToggleDirection=A
SettingsMenu3.1.6.11.1.ToggleKey=None
; ---------------------------------------------------------------- ##########
SettingsMenu3.1.6.12ItemCount=1
SettingsMenu3.1.6.12FolderCount=0
SettingsMenu3.1.6.12DividerCount=0
SettingsMenu3.1.6.12ModuleName=NoAppOptions
; ---------------------------------------------------------------- ###
SettingsMenu3.1.6.12.1=#SettingsNoAppOptions#
SettingsMenu3.1.6.12.1.Action=
SettingsMenu3.1.6.12.1.Icon=#@#Icons\Fixed\#IconSize#\toggle.png
SettingsMenu3.1.6.12.1.IconAlpha=(#DropdownItemOpacity#/3)
SettingsMenu3.1.6.12.1.IconFlip=None
SettingsMenu3.1.6.12.1.IconIsToggle=0
SettingsMenu3.1.6.12.1.ToggleDirection=A
SettingsMenu3.1.6.12.1.ToggleKey=None
; ---------------------------------------------------------------- ##########
SettingsMenu3.1.6.99ItemCount=1
SettingsMenu3.1.6.99FolderCount=0
SettingsMenu3.1.6.99DividerCount=0
SettingsMenu3.1.6.99ModuleName=NoAppOptions
; ---------------------------------------------------------------- ###
SettingsMenu3.1.6.99.1=#SettingsNoAppOptions#
SettingsMenu3.1.6.99.1.Action=
SettingsMenu3.1.6.99.1.Icon=#@#Icons\Fixed\#IconSize#\toggle.png
SettingsMenu3.1.6.99.1.IconAlpha=(#DropdownItemOpacity#/3)
SettingsMenu3.1.6.99.1.IconFlip=None
SettingsMenu3.1.6.99.1.IconIsToggle=0
SettingsMenu3.1.6.99.1.ToggleDirection=A
SettingsMenu3.1.6.99.1.ToggleKey=None
; ---------------------------------------------------------------- ##########
SettingsMenu2.1.8ItemCount=9
SettingsMenu2.1.8FolderCount=4
SettingsMenu2.1.8DividerCount=3
SettingsMenu2.1.8ModuleName=Support
; ---------------------------------------------------------------- ###
SettingsMenu2.1.8.1=#SettingsSupport1#
SettingsMenu2.1.8.1.Action=
SettingsMenu2.1.8.1.Icon=#@#Icons\Fixed\#IconSize#\puzzle.png
SettingsMenu2.1.8.1.IconAlpha=
SettingsMenu2.1.8.1.IconFlip=None
SettingsMenu2.1.8.1.IconIsToggle=0
SettingsMenu2.1.8.1.ToggleDirection=A
SettingsMenu2.1.8.1.ToggleKey=None
; -------------------------------
SettingsMenu2.1.8.2=#SettingsSupport2#
SettingsMenu2.1.8.2.Action=
SettingsMenu2.1.8.2.Icon=#@#Icons\Fixed\#IconSize#\speechbubble.png
SettingsMenu2.1.8.2.IconAlpha=
SettingsMenu2.1.8.2.IconFlip=None
SettingsMenu2.1.8.2.IconIsToggle=0
SettingsMenu2.1.8.2.ToggleDirection=A
SettingsMenu2.1.8.2.ToggleKey=None
; -------------------------------
SettingsMenu2.1.8.3=#SettingsSupport3#
SettingsMenu2.1.8.3.Action=
SettingsMenu2.1.8.3.Icon=#@#Icons\Fixed\#IconSize#\heart.png
SettingsMenu2.1.8.3.IconAlpha=
SettingsMenu2.1.8.3.IconFlip=None
SettingsMenu2.1.8.3.IconIsToggle=0
SettingsMenu2.1.8.3.ToggleDirection=A
SettingsMenu2.1.8.3.ToggleKey=None
; -------------------------------
SettingsMenu2.1.8.4=#SettingsSupport4#
SettingsMenu2.1.8.4.Action=
SettingsMenu2.1.8.4.Icon=#@#Icons\Fixed\#IconSize#\wrench.png
SettingsMenu2.1.8.4.IconAlpha=
SettingsMenu2.1.8.4.IconFlip=None
SettingsMenu2.1.8.4.IconIsToggle=0
SettingsMenu2.1.8.4.ToggleDirection=A
SettingsMenu2.1.8.4.ToggleKey=None
; -------------------------------
SettingsMenu2.1.8.5=[#SupportText[#Supporter]]
SettingsMenu2.1.8.5.Action=[#SupportAction[#Supporter]]
SettingsMenu2.1.8.5.Icon=#@#Icons\Fixed\#IconSize#\[#SupportIcon[#Supporter]].png
SettingsMenu2.1.8.5.IconAlpha=
SettingsMenu2.1.8.5.IconFlip=None
SettingsMenu2.1.8.5.IconIsToggle=0
SettingsMenu2.1.8.5.ToggleDirection=A
SettingsMenu2.1.8.5.ToggleKey=None
; -------------------------------
SettingsMenu2.1.8.6=#SettingsSupport6#
SettingsMenu2.1.8.6.Action=#CloseSettingsMenu#["https://discord.gg/Rny7NMDkhR"]
SettingsMenu2.1.8.6.Icon=#@#Icons\Fixed\#IconSize#\discord.png
SettingsMenu2.1.8.6.IconAlpha=
SettingsMenu2.1.8.6.IconFlip=None
SettingsMenu2.1.8.6.IconIsToggle=0
SettingsMenu2.1.8.6.ToggleDirection=A
SettingsMenu2.1.8.6.ToggleKey=None
; -------------------------------
SettingsMenu2.1.8.7=#SettingsSupport7#
SettingsMenu2.1.8.7.Action=#CloseSettingsMenu#["https://discord.com/channels/800124057923485728/1019694544876482670"]
SettingsMenu2.1.8.7.Icon=#@#Icons\Fixed\#IconSize#\bug.png
SettingsMenu2.1.8.7.IconAlpha=
SettingsMenu2.1.8.7.IconFlip=None
SettingsMenu2.1.8.7.IconIsToggle=0
SettingsMenu2.1.8.7.ToggleDirection=A
SettingsMenu2.1.8.7.ToggleKey=None
; -------------------------------
SettingsMenu2.1.8.8=#SettingsSupport8#
SettingsMenu2.1.8.8.Action=#CloseSettingsMenu#["https://docs.droptopfour.com/help/faqs"]
SettingsMenu2.1.8.8.Icon=#@#Icons\Fixed\#IconSize#\questionmark.png
SettingsMenu2.1.8.8.IconAlpha=
SettingsMenu2.1.8.8.IconFlip=None
SettingsMenu2.1.8.8.IconIsToggle=0
SettingsMenu2.1.8.8.ToggleDirection=A
SettingsMenu2.1.8.8.ToggleKey=None
; -------------------------------
SettingsMenu2.1.8.9=#SettingsSupport9#
SettingsMenu2.1.8.9.Action=#ToggleAnimation#[!SetVariable ReceiveBeta ([#*ReceiveBeta*]=0?1:0)][!WriteKeyValue Variables ReceiveBeta ([#*ReceiveBeta*]=0?1:0) "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables UpdateDownloadUrl "#UpdateStableUrl#" "#@#GlobalVar\Control.inc"][!UpdateMeter *]
SettingsMenu2.1.8.9.Icon=#@#Icons\Fixed\#IconSize#\toggleat.png
SettingsMenu2.1.8.9.IconAlpha=
SettingsMenu2.1.8.9.IconFlip=[#IconFlip1[#*ReceiveBeta*]]
SettingsMenu2.1.8.9.IconIsToggle=1
SettingsMenu2.1.8.9.ToggleDirection=A
SettingsMenu2.1.8.9.ToggleKey=[#*ReceiveBeta*]

SettingsMenu2.1.8.10=#SettingsSupport10#
SettingsMenu2.1.8.10.Action=#CloseSettingsMenu#[!ActivateConfig "Droptop\Other\WindowMenu" "UpdateRainmeter.ini"]
SettingsMenu2.1.8.10.Icon=#@#Icons\Fixed\#IconSize#\rainmeter.png
SettingsMenu2.1.8.10.IconAlpha=
SettingsMenu2.1.8.10.IconFlip=None
SettingsMenu2.1.8.10.IconIsToggle=0
SettingsMenu2.1.8.10.ToggleDirection=A
SettingsMenu2.1.8.10.ToggleKey=None
; ---------------------------------------------------------------- ##########
SettingsMenu3.1.8.4ItemCount=6
SettingsMenu3.1.8.4FolderCount=0
SettingsMenu3.1.8.4DividerCount=0
SettingsMenu3.1.8.4ModuleName=Developer
; ---------------------------------------------------------------- ###
SettingsMenu3.1.8.4.1=#SettingsDeveloper1#
SettingsMenu3.1.8.4.1.Action=[!WriteKeyValue Variables NotificationText "#NotificationAdded#" "#SKINSPATH#Droptop\Other\NotificationPopup\NotificationPopup.ini"][!DeactivateConfig "Droptop\Other\NotificationPopup"][!ActivateConfig "Droptop\Other\NotificationPopup" "NotificationPopup.ini"][!Move [#*CURRENTCONFIGX*] ([#*CURRENTCONFIGY*]+[[#*CURRENTSECTION*]:Y]) "Droptop\Other\NotificationPopup"][!ActivateConfig "Droptop\Other\BackgroundProcesses\Tasks" "Diagnostics.ini"]
SettingsMenu3.1.8.4.1.Icon=#@#Icons\Fixed\#IconSize#\copy.png
SettingsMenu3.1.8.4.1.IconAlpha=
SettingsMenu3.1.8.4.1.IconFlip=None
SettingsMenu3.1.8.4.1.IconIsToggle=0
SettingsMenu3.1.8.4.1.ToggleDirection=A
SettingsMenu3.1.8.4.1.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu3.1.8.4.2=#SettingsDeveloper2#
SettingsMenu3.1.8.4.2.Action=#CloseSettingsMenu#["#SETTINGSPATH#Rainmeter.ini"]
SettingsMenu3.1.8.4.2.Icon=#@#Icons\Fixed\#IconSize#\edit.png
SettingsMenu3.1.8.4.2.IconAlpha=
SettingsMenu3.1.8.4.2.IconFlip=None
SettingsMenu3.1.8.4.2.IconIsToggle=0
SettingsMenu3.1.8.4.2.ToggleDirection=A
SettingsMenu3.1.8.4.2.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu3.1.8.4.3=#SettingsDeveloper3#
SettingsMenu3.1.8.4.3.Action=#CloseSettingsMenu#["#SETTINGSPATH#"]
SettingsMenu3.1.8.4.3.Icon=#@#Icons\Fixed\#IconSize#\folder.png
SettingsMenu3.1.8.4.3.IconAlpha=
SettingsMenu3.1.8.4.3.IconFlip=None
SettingsMenu3.1.8.4.3.IconIsToggle=0
SettingsMenu3.1.8.4.3.ToggleDirection=A
SettingsMenu3.1.8.4.3.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu3.1.8.4.4=#SettingsDeveloper4#
SettingsMenu3.1.8.4.4.Action=#CloseSettingsMenu#["#@#GlobalVar"]
SettingsMenu3.1.8.4.4.Icon=#@#Icons\Fixed\#IconSize#\folder.png
SettingsMenu3.1.8.4.4.IconAlpha=
SettingsMenu3.1.8.4.4.IconFlip=None
SettingsMenu3.1.8.4.4.IconIsToggle=0
SettingsMenu3.1.8.4.4.ToggleDirection=A
SettingsMenu3.1.8.4.4.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu3.1.8.4.5=#SettingsDeveloper5#
SettingsMenu3.1.8.4.5.Action=#OptionChanged.Primary##ToggleAnimation#[!SetVariable DebugModeOFF ([#*DebugModeOFF*]=0?1:0)][!WriteKeyValue Variables DebugModeOFF ([#*DebugModeOFF*]=0?1:0) "#@#GlobalVar\Control.inc"]
SettingsMenu3.1.8.4.5.Icon=#@#Icons\Fixed\#IconSize#\toggleat.png
SettingsMenu3.1.8.4.5.IconAlpha=
SettingsMenu3.1.8.4.5.IconFlip=[#IconFlip1[#*DebugModeOFF*]]
SettingsMenu3.1.8.4.5.IconIsToggle=1
SettingsMenu3.1.8.4.5.ToggleDirection=B
SettingsMenu3.1.8.4.5.ToggleKey=[#*DebugModeOFF*]
; ---------------------------------------------------------------- ###
SettingsMenu3.1.8.4.6=#SettingsDeveloper6#
SettingsMenu3.1.8.4.6.Action=#CloseSettingsMenu#[!CommandMeasure FileChoose "ChooseImage 12" "Droptop\DropdownBar"]
SettingsMenu3.1.8.4.6.Icon=#@#Icons\Fixed\#IconSize#\open.png
SettingsMenu3.1.8.4.6.IconAlpha=
SettingsMenu3.1.8.4.6.IconFlip=None
SettingsMenu3.1.8.4.6.IconIsToggle=0
SettingsMenu3.1.8.4.6.ToggleDirection=A
SettingsMenu3.1.8.4.6.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu3.1.8.4.8=Auto-switch to Alt Home
SettingsMenu3.1.8.4.8.Action=#ToggleAnimation#[!SetVariable AutoAltHome ([#*AutoAltHome*]=0?1:0)][!WriteKeyValue Variables AutoAltHome ([#*AutoAltHome*]=0?1:0) "#@#GlobalVar\UserSettings.inc"]
SettingsMenu3.1.8.4.8.Icon=#@#Icons\Fixed\#IconSize#\toggleat.png
SettingsMenu3.1.8.4.8.IconAlpha=
SettingsMenu3.1.8.4.8.IconFlip=[#IconFlip0[#*AutoAltHome*]]
SettingsMenu3.1.8.4.8.IconIsToggle=1
SettingsMenu3.1.8.4.8.ToggleDirection=A
SettingsMenu3.1.8.4.8.ToggleKey=[#*AutoAltHome*]
; ---------------------------------------------------------------- ###
SettingsMenu3.1.8.4.9=Correct install errors
SettingsMenu3.1.8.4.9.Action=[!SetOption [#*CURRENTSECTION*] Text "Double-click to fix errors..."][!UpdateMeter [#*CURRENTSECTION*]][!Redraw]
SettingsMenu3.1.8.4.9.Icon=#@#Icons\Fixed\#IconSize#\fix.png
SettingsMenu3.1.8.4.9.IconAlpha=
SettingsMenu3.1.8.4.9.IconFlip=None
SettingsMenu3.1.8.4.9.IconIsToggle=0
SettingsMenu3.1.8.4.9.ToggleDirection=A
SettingsMenu3.1.8.4.9.ToggleKey=None
; ---------------------------------------------------------------- ##########
SettingsMenu3.1.7.13ItemCount=10
SettingsMenu3.1.7.13FolderCount=0
SettingsMenu3.1.7.13DividerCount=0
SettingsMenu3.1.7.13ModuleName=GenerateRmskin
; ---------------------------------------------------------------- ###
SettingsMenu3.1.7.13.1=[&MeasureAppName[#*CURRENTSECTION*]]
SettingsMenu3.1.7.13.1.Action=#HideSettingsMenu#[!HideGroup ContextBox][!WriteKeyValue Variables SettingsMenuIndex [#*CURRENTSECTION*] "#SKINSPATH#Droptop\Other\WindowMenu\AppBuilder.Share.ini"][!Refresh "Droptop\Other\WindowMenu"][!ActivateConfig "Droptop\Other\WindowMenu" "AppBuilder.Share.ini"]#CloseSettingsMenu#
SettingsMenu3.1.7.13.1.Icon=#@#Icons\Fixed\#IconSize#\blank.png
SettingsMenu3.1.7.13.1.IconAlpha=
SettingsMenu3.1.7.13.1.IconFlip=None
SettingsMenu3.1.7.13.1.IconIsToggle=0
SettingsMenu3.1.7.13.1.ToggleDirection=A
SettingsMenu3.1.7.13.1.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu3.1.7.13.2=[&MeasureAppName[#*CURRENTSECTION*]]
SettingsMenu3.1.7.13.2.Action=#HideSettingsMenu#[!HideGroup ContextBox][!WriteKeyValue Variables SettingsMenuIndex [#*CURRENTSECTION*] "#SKINSPATH#Droptop\Other\WindowMenu\AppBuilder.Share.ini"][!Refresh "Droptop\Other\WindowMenu"][!ActivateConfig "Droptop\Other\WindowMenu" "AppBuilder.Share.ini"]#CloseSettingsMenu#
SettingsMenu3.1.7.13.2.Icon=#@#Icons\Fixed\#IconSize#\blank.png
SettingsMenu3.1.7.13.2.IconAlpha=
SettingsMenu3.1.7.13.2.IconFlip=None
SettingsMenu3.1.7.13.2.IconIsToggle=0
SettingsMenu3.1.7.13.2.ToggleDirection=A
SettingsMenu3.1.7.13.2.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu3.1.7.13.3=[&MeasureAppName[#*CURRENTSECTION*]]
SettingsMenu3.1.7.13.3.Action=#HideSettingsMenu#[!HideGroup ContextBox][!WriteKeyValue Variables SettingsMenuIndex [#*CURRENTSECTION*] "#SKINSPATH#Droptop\Other\WindowMenu\AppBuilder.Share.ini"][!Refresh "Droptop\Other\WindowMenu"][!ActivateConfig "Droptop\Other\WindowMenu" "AppBuilder.Share.ini"]#CloseSettingsMenu#
SettingsMenu3.1.7.13.3.Icon=#@#Icons\Fixed\#IconSize#\blank.png
SettingsMenu3.1.7.13.3.IconAlpha=
SettingsMenu3.1.7.13.3.IconFlip=None
SettingsMenu3.1.7.13.3.IconIsToggle=0
SettingsMenu3.1.7.13.3.ToggleDirection=A
SettingsMenu3.1.7.13.3.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu3.1.7.13.4=[&MeasureAppName[#*CURRENTSECTION*]]
SettingsMenu3.1.7.13.4.Action=#HideSettingsMenu#[!HideGroup ContextBox][!WriteKeyValue Variables SettingsMenuIndex [#*CURRENTSECTION*] "#SKINSPATH#Droptop\Other\WindowMenu\AppBuilder.Share.ini"][!Refresh "Droptop\Other\WindowMenu"][!ActivateConfig "Droptop\Other\WindowMenu" "AppBuilder.Share.ini"]#CloseSettingsMenu#
SettingsMenu3.1.7.13.4.Icon=#@#Icons\Fixed\#IconSize#\blank.png
SettingsMenu3.1.7.13.4.IconAlpha=
SettingsMenu3.1.7.13.4.IconFlip=None
SettingsMenu3.1.7.13.4.IconIsToggle=0
SettingsMenu3.1.7.13.4.ToggleDirection=A
SettingsMenu3.1.7.13.4.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu3.1.7.13.5=[&MeasureAppName[#*CURRENTSECTION*]]
SettingsMenu3.1.7.13.5.Action=#HideSettingsMenu#[!HideGroup ContextBox][!WriteKeyValue Variables SettingsMenuIndex [#*CURRENTSECTION*] "#SKINSPATH#Droptop\Other\WindowMenu\AppBuilder.Share.ini"][!Refresh "Droptop\Other\WindowMenu"][!ActivateConfig "Droptop\Other\WindowMenu" "AppBuilder.Share.ini"]#CloseSettingsMenu#
SettingsMenu3.1.7.13.5.Icon=#@#Icons\Fixed\#IconSize#\blank.png
SettingsMenu3.1.7.13.5.IconAlpha=
SettingsMenu3.1.7.13.5.IconFlip=None
SettingsMenu3.1.7.13.5.IconIsToggle=0
SettingsMenu3.1.7.13.5.ToggleDirection=A
SettingsMenu3.1.7.13.5.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu3.1.7.13.6=[&MeasureAppName[#*CURRENTSECTION*]]
SettingsMenu3.1.7.13.6.Action=#HideSettingsMenu#[!HideGroup ContextBox][!WriteKeyValue Variables SettingsMenuIndex [#*CURRENTSECTION*] "#SKINSPATH#Droptop\Other\WindowMenu\AppBuilder.Share.ini"][!Refresh "Droptop\Other\WindowMenu"][!ActivateConfig "Droptop\Other\WindowMenu" "AppBuilder.Share.ini"]#CloseSettingsMenu#
SettingsMenu3.1.7.13.6.Icon=#@#Icons\Fixed\#IconSize#\blank.png
SettingsMenu3.1.7.13.6.IconAlpha=
SettingsMenu3.1.7.13.6.IconFlip=None
SettingsMenu3.1.7.13.6.IconIsToggle=0
SettingsMenu3.1.7.13.6.ToggleDirection=A
SettingsMenu3.1.7.13.6.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu3.1.7.13.7=[&MeasureAppName[#*CURRENTSECTION*]]
SettingsMenu3.1.7.13.7.Action=#HideSettingsMenu#[!HideGroup ContextBox][!WriteKeyValue Variables SettingsMenuIndex [#*CURRENTSECTION*] "#SKINSPATH#Droptop\Other\WindowMenu\AppBuilder.Share.ini"][!Refresh "Droptop\Other\WindowMenu"][!ActivateConfig "Droptop\Other\WindowMenu" "AppBuilder.Share.ini"]#CloseSettingsMenu#
SettingsMenu3.1.7.13.7.Icon=#@#Icons\Fixed\#IconSize#\blank.png
SettingsMenu3.1.7.13.7.IconAlpha=
SettingsMenu3.1.7.13.7.IconFlip=None
SettingsMenu3.1.7.13.7.IconIsToggle=0
SettingsMenu3.1.7.13.7.ToggleDirection=A
SettingsMenu3.1.7.13.7.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu3.1.7.13.8=[&MeasureAppName[#*CURRENTSECTION*]]
SettingsMenu3.1.7.13.8.Action=#HideSettingsMenu#[!HideGroup ContextBox][!WriteKeyValue Variables SettingsMenuIndex [#*CURRENTSECTION*] "#SKINSPATH#Droptop\Other\WindowMenu\AppBuilder.Share.ini"][!Refresh "Droptop\Other\WindowMenu"][!ActivateConfig "Droptop\Other\WindowMenu" "AppBuilder.Share.ini"]#CloseSettingsMenu#
SettingsMenu3.1.7.13.8.Icon=#@#Icons\Fixed\#IconSize#\blank.png
SettingsMenu3.1.7.13.8.IconAlpha=
SettingsMenu3.1.7.13.8.IconFlip=None
SettingsMenu3.1.7.13.8.IconIsToggle=0
SettingsMenu3.1.7.13.8.ToggleDirection=A
SettingsMenu3.1.7.13.8.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu3.1.7.13.9=[&MeasureAppName[#*CURRENTSECTION*]]
SettingsMenu3.1.7.13.9.Action=#HideSettingsMenu#[!HideGroup ContextBox][!WriteKeyValue Variables SettingsMenuIndex [#*CURRENTSECTION*] "#SKINSPATH#Droptop\Other\WindowMenu\AppBuilder.Share.ini"][!Refresh "Droptop\Other\WindowMenu"][!ActivateConfig "Droptop\Other\WindowMenu" "AppBuilder.Share.ini"]#CloseSettingsMenu#
SettingsMenu3.1.7.13.9.Icon=#@#Icons\Fixed\#IconSize#\blank.png
SettingsMenu3.1.7.13.9.IconAlpha=
SettingsMenu3.1.7.13.9.IconFlip=None
SettingsMenu3.1.7.13.9.IconIsToggle=0
SettingsMenu3.1.7.13.9.ToggleDirection=A
SettingsMenu3.1.7.13.9.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu3.1.7.13.10=[&MeasureAppName[#*CURRENTSECTION*]]
SettingsMenu3.1.7.13.10.Action=#HideSettingsMenu#[!HideGroup ContextBox][!WriteKeyValue Variables SettingsMenuIndex [#*CURRENTSECTION*] "#SKINSPATH#Droptop\Other\WindowMenu\AppBuilder.Share.ini"][!Refresh "Droptop\Other\WindowMenu"][!ActivateConfig "Droptop\Other\WindowMenu" "AppBuilder.Share.ini"]#CloseSettingsMenu#
SettingsMenu3.1.7.13.10.Icon=#@#Icons\Fixed\#IconSize#\blank.png
SettingsMenu3.1.7.13.10.IconAlpha=
SettingsMenu3.1.7.13.10.IconFlip=None
SettingsMenu3.1.7.13.10.IconIsToggle=0
SettingsMenu3.1.7.13.10.ToggleDirection=A
SettingsMenu3.1.7.13.10.ToggleKey=None
; ---------------------------------------------------------------- ##########
SettingsMenu3.1.8.1ItemCount=8
SettingsMenu3.1.8.1FolderCount=0
SettingsMenu3.1.8.1DividerCount=0
SettingsMenu3.1.8.1ModuleName=PluginCredits
; ---------------------------------------------------------------- ###
; ; -------------------------------
; ; -------------------------------
; ; -------------------------------
; ; -------------------------------
; ; -------------------------------
; ; -------------------------------
; ; -------------------------------
; ; -------------------------------
; ; -------------------------------
; ---------------------------------------------------------------- ###
SettingsMenu3.1.8.1.1=%1
SettingsMenu3.1.8.1.1.Action=
SettingsMenu3.1.8.1.1.Icon=
SettingsMenu3.1.8.1.1.IconAlpha=
SettingsMenu3.1.8.1.1.IconFlip=None
SettingsMenu3.1.8.1.1.IconIsToggle=0
SettingsMenu3.1.8.1.1.ToggleDirection=A
SettingsMenu3.1.8.1.1.ToggleKey=None
; -------------------------------
SettingsMenu3.1.8.1.2=%1
SettingsMenu3.1.8.1.2.Action=
SettingsMenu3.1.8.1.2.Icon=
SettingsMenu3.1.8.1.2.IconAlpha=
SettingsMenu3.1.8.1.2.IconFlip=None
SettingsMenu3.1.8.1.2.IconIsToggle=0
SettingsMenu3.1.8.1.2.ToggleDirection=A
SettingsMenu3.1.8.1.2.ToggleKey=None
; -------------------------------
SettingsMenu3.1.8.1.3=%1
SettingsMenu3.1.8.1.3.Action=
SettingsMenu3.1.8.1.3.Icon=
SettingsMenu3.1.8.1.3.IconAlpha=
SettingsMenu3.1.8.1.3.IconFlip=None
SettingsMenu3.1.8.1.3.IconIsToggle=0
SettingsMenu3.1.8.1.3.ToggleDirection=A
SettingsMenu3.1.8.1.3.ToggleKey=None
; -------------------------------
SettingsMenu3.1.8.1.4=%1
SettingsMenu3.1.8.1.4.Action=
SettingsMenu3.1.8.1.4.Icon=
SettingsMenu3.1.8.1.4.IconAlpha=
SettingsMenu3.1.8.1.4.IconFlip=None
SettingsMenu3.1.8.1.4.IconIsToggle=0
SettingsMenu3.1.8.1.4.ToggleDirection=A
SettingsMenu3.1.8.1.4.ToggleKey=None
; -------------------------------
SettingsMenu3.1.8.1.5=%1
SettingsMenu3.1.8.1.5.Action=
SettingsMenu3.1.8.1.5.Icon=
SettingsMenu3.1.8.1.5.IconAlpha=
SettingsMenu3.1.8.1.5.IconFlip=None
SettingsMenu3.1.8.1.5.IconIsToggle=0
SettingsMenu3.1.8.1.5.ToggleDirection=A
SettingsMenu3.1.8.1.5.ToggleKey=None
; -------------------------------
SettingsMenu3.1.8.1.6=%1
SettingsMenu3.1.8.1.6.Action=
SettingsMenu3.1.8.1.6.Icon=
SettingsMenu3.1.8.1.6.IconAlpha=
SettingsMenu3.1.8.1.6.IconFlip=None
SettingsMenu3.1.8.1.6.IconIsToggle=0
SettingsMenu3.1.8.1.6.ToggleDirection=A
SettingsMenu3.1.8.1.6.ToggleKey=None
; -------------------------------
SettingsMenu3.1.8.1.7=%1
SettingsMenu3.1.8.1.7.Action=
SettingsMenu3.1.8.1.7.Icon=
SettingsMenu3.1.8.1.7.IconAlpha=
SettingsMenu3.1.8.1.7.IconFlip=None
SettingsMenu3.1.8.1.7.IconIsToggle=0
SettingsMenu3.1.8.1.7.ToggleDirection=A
SettingsMenu3.1.8.1.7.ToggleKey=None
; -------------------------------
SettingsMenu3.1.8.1.8=%1
SettingsMenu3.1.8.1.8.Action=
SettingsMenu3.1.8.1.8.Icon=
SettingsMenu3.1.8.1.8.IconAlpha=
SettingsMenu3.1.8.1.8.IconFlip=None
SettingsMenu3.1.8.1.8.IconIsToggle=0
SettingsMenu3.1.8.1.8.ToggleDirection=A
SettingsMenu3.1.8.1.8.ToggleKey=None
; -------------------------------
SettingsMenu3.1.8.1.9=%1
SettingsMenu3.1.8.1.9.Action=
SettingsMenu3.1.8.1.9.Icon=
SettingsMenu3.1.8.1.9.IconAlpha=
SettingsMenu3.1.8.1.9.IconFlip=None
SettingsMenu3.1.8.1.9.IconIsToggle=0
SettingsMenu3.1.8.1.9.ToggleDirection=A
SettingsMenu3.1.8.1.9.ToggleKey=None
; -------------------------------
SettingsMenu3.1.8.1.10=%1
SettingsMenu3.1.8.1.10.Action=
SettingsMenu3.1.8.1.10.Icon=
SettingsMenu3.1.8.1.10.IconAlpha=
; ; -------------------------------
; ; -------------------------------
; ; -------------------------------
; ; -------------------------------
; ; -------------------------------
; ---------------------------------------------------------------- ##########
SettingsMenu3.1.8.2ItemCount=5
SettingsMenu3.1.8.2FolderCount=0
SettingsMenu3.1.8.2DividerCount=0
SettingsMenu3.1.8.2ModuleName=LanguageCredits
; ---------------------------------------------------------------- ###
SettingsMenu3.1.8.2.1=%1
SettingsMenu3.1.8.2.1.Action=
SettingsMenu3.1.8.2.1.Icon=
SettingsMenu3.1.8.2.1.IconAlpha=
SettingsMenu3.1.8.2.1.IconFlip=None
SettingsMenu3.1.8.2.1.IconIsToggle=0
SettingsMenu3.1.8.2.1.ToggleDirection=A
SettingsMenu3.1.8.2.1.ToggleKey=None
; -------------------------------
SettingsMenu3.1.8.2.2=%1
SettingsMenu3.1.8.2.2.Action=
SettingsMenu3.1.8.2.2.Icon=
SettingsMenu3.1.8.2.2.IconAlpha=
SettingsMenu3.1.8.2.2.IconFlip=None
SettingsMenu3.1.8.2.2.IconIsToggle=0
SettingsMenu3.1.8.2.2.ToggleDirection=A
SettingsMenu3.1.8.2.2.ToggleKey=None
; -------------------------------
SettingsMenu3.1.8.2.3=%1
SettingsMenu3.1.8.2.3.Action=
SettingsMenu3.1.8.2.3.Icon=
SettingsMenu3.1.8.2.3.IconAlpha=
SettingsMenu3.1.8.2.3.IconFlip=None
SettingsMenu3.1.8.2.3.IconIsToggle=0
SettingsMenu3.1.8.2.3.ToggleDirection=A
SettingsMenu3.1.8.2.3.ToggleKey=None
; -------------------------------
SettingsMenu3.1.8.2.4=%1
SettingsMenu3.1.8.2.4.Action=
SettingsMenu3.1.8.2.4.Icon=
SettingsMenu3.1.8.2.4.IconAlpha=
SettingsMenu3.1.8.2.4.IconFlip=None
SettingsMenu3.1.8.2.4.IconIsToggle=0
SettingsMenu3.1.8.2.4.ToggleDirection=A
SettingsMenu3.1.8.2.4.ToggleKey=None
; -------------------------------
SettingsMenu3.1.8.2.5=%1
SettingsMenu3.1.8.2.5.Action=
SettingsMenu3.1.8.2.5.Icon=
SettingsMenu3.1.8.2.5.IconAlpha=
SettingsMenu3.1.8.2.5.IconFlip=None
SettingsMenu3.1.8.2.5.IconIsToggle=0
SettingsMenu3.1.8.2.5.ToggleDirection=A
SettingsMenu3.1.8.2.5.ToggleKey=None
; ---------------------------------------------------------------- ##########
SettingsMenu4.1.8.2.1ItemCount=1
SettingsMenu4.1.8.2.1FolderCount=0
SettingsMenu4.1.8.2.1DividerCount=0
SettingsMenu4.1.8.2.1ModuleName=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.8.2.1.1=Khaganatesh
SettingsMenu4.1.8.2.1.1.Action=
SettingsMenu4.1.8.2.1.1.Icon=#@#Icons\Fixed\#IconSize#\user.png
SettingsMenu4.1.8.2.1.1.IconAlpha=
SettingsMenu4.1.8.2.1.1.IconFlip=None
SettingsMenu4.1.8.2.1.1.IconIsToggle=0
SettingsMenu4.1.8.2.1.1.ToggleDirection=A
SettingsMenu4.1.8.2.1.1.ToggleKey=None
; ---------------------------------------------------------------- ##########
SettingsMenu4.1.8.2.2ItemCount=3
SettingsMenu4.1.8.2.2FolderCount=0
SettingsMenu4.1.8.2.2DividerCount=0
SettingsMenu4.1.8.2.2ModuleName=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.8.2.2.1=André Cuervo
SettingsMenu4.1.8.2.2.1.Action=#CloseSettingsMenu#["https://www.youtube.com/channel/UCUnI4HGwt4plXQf1NNSXOPQ"]
SettingsMenu4.1.8.2.2.1.Icon=#@#Icons\Fixed\#IconSize#\user.png
SettingsMenu4.1.8.2.2.1.IconAlpha=
SettingsMenu4.1.8.2.2.1.IconFlip=None
SettingsMenu4.1.8.2.2.1.IconIsToggle=0
SettingsMenu4.1.8.2.2.1.ToggleDirection=A
SettingsMenu4.1.8.2.2.1.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.8.2.2.2=DoKaVaL
SettingsMenu4.1.8.2.2.2.Action=
SettingsMenu4.1.8.2.2.2.Icon=#@#Icons\Fixed\#IconSize#\user.png
SettingsMenu4.1.8.2.2.2.IconAlpha=
SettingsMenu4.1.8.2.2.2.IconFlip=None
SettingsMenu4.1.8.2.2.2.IconIsToggle=0
SettingsMenu4.1.8.2.2.2.ToggleDirection=A
SettingsMenu4.1.8.2.2.2.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.8.2.2.3=KazukiGames82
SettingsMenu4.1.8.2.2.3.Action=#CloseSettingsMenu#["https://github.com/KazukiGames82"]
SettingsMenu4.1.8.2.2.3.Icon=#@#Icons\Fixed\#IconSize#\user.png
SettingsMenu4.1.8.2.2.3.IconAlpha=
SettingsMenu4.1.8.2.2.3.IconFlip=None
SettingsMenu4.1.8.2.2.3.IconIsToggle=0
SettingsMenu4.1.8.2.2.3.ToggleDirection=A
SettingsMenu4.1.8.2.2.3.ToggleKey=None
; ---------------------------------------------------------------- ##########
SettingsMenu4.1.8.2.3ItemCount=2
SettingsMenu4.1.8.2.3FolderCount=0
SettingsMenu4.1.8.2.3DividerCount=0
SettingsMenu4.1.8.2.3ModuleName=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.8.2.3.1=Lucas Persi de Souza
SettingsMenu4.1.8.2.3.1.Action=
SettingsMenu4.1.8.2.3.1.Icon=#@#Icons\Fixed\#IconSize#\user.png
SettingsMenu4.1.8.2.3.1.IconAlpha=
SettingsMenu4.1.8.2.3.1.IconFlip=None
SettingsMenu4.1.8.2.3.1.IconIsToggle=0
SettingsMenu4.1.8.2.3.1.ToggleDirection=A
SettingsMenu4.1.8.2.3.1.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.8.2.3.2=dummy
SettingsMenu4.1.8.2.3.2.Action=#CloseSettingsMenu#["https://twitter.com/pieceofhell_"]
SettingsMenu4.1.8.2.3.2.Icon=#@#Icons\Fixed\#IconSize#\user.png
SettingsMenu4.1.8.2.3.2.IconAlpha=
SettingsMenu4.1.8.2.3.2.IconFlip=None
SettingsMenu4.1.8.2.3.2.IconIsToggle=0
SettingsMenu4.1.8.2.3.2.ToggleDirection=A
SettingsMenu4.1.8.2.3.2.ToggleKey=None
; ---------------------------------------------------------------- ##########
SettingsMenu4.1.8.2.4ItemCount=1
SettingsMenu4.1.8.2.4FolderCount=0
SettingsMenu4.1.8.2.4DividerCount=0
SettingsMenu4.1.8.2.4ModuleName=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.8.2.4.1=Bunz
SettingsMenu4.1.8.2.4.1.Action=#CloseSettingsMenu#["https://github.com/66Bunz"]
SettingsMenu4.1.8.2.4.1.Icon=#@#Icons\Fixed\#IconSize#\CreditIcons\custom-bunz.png
SettingsMenu4.1.8.2.4.1.IconAlpha=
SettingsMenu4.1.8.2.4.1.IconFlip=None
SettingsMenu4.1.8.2.4.1.IconIsToggle=0
SettingsMenu4.1.8.2.4.1.ToggleDirection=A
SettingsMenu4.1.8.2.4.1.ToggleKey=None
; ---------------------------------------------------------------- ##########
SettingsMenu4.1.8.2.5ItemCount=1
SettingsMenu4.1.8.2.5FolderCount=0
SettingsMenu4.1.8.2.5DividerCount=0
SettingsMenu4.1.8.2.5ModuleName=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.8.2.5.1=ゆうき
SettingsMenu4.1.8.2.5.1.Action=#CloseSettingsMenu#["https://twitter.com/Yuki107_ykkapp"]
SettingsMenu4.1.8.2.5.1.Icon=#@#Icons\Fixed\#IconSize#\CreditIcons\custom-kuni.png
SettingsMenu4.1.8.2.5.1.IconAlpha=
SettingsMenu4.1.8.2.5.1.IconFlip=None
SettingsMenu4.1.8.2.5.1.IconIsToggle=0
SettingsMenu4.1.8.2.5.1.ToggleDirection=A
SettingsMenu4.1.8.2.5.1.ToggleKey=None
; ---------------------------------------------------------------- ##########
SettingsMenu4.1.8.2.6ItemCount=5
SettingsMenu4.1.8.2.6FolderCount=0
SettingsMenu4.1.8.2.6DividerCount=0
SettingsMenu4.1.8.2.6ModuleName=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.8.2.6.1=Pan Agresth
SettingsMenu4.1.8.2.6.1.Action=
SettingsMenu4.1.8.2.6.1.Icon=#@#Icons\Fixed\#IconSize#\user.png
SettingsMenu4.1.8.2.6.1.IconAlpha=
SettingsMenu4.1.8.2.6.1.IconFlip=None
SettingsMenu4.1.8.2.6.1.IconIsToggle=0
SettingsMenu4.1.8.2.6.1.ToggleDirection=A
SettingsMenu4.1.8.2.6.1.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.8.2.6.2=Kamil Pyszkowski
SettingsMenu4.1.8.2.6.2.Action=
SettingsMenu4.1.8.2.6.2.Icon=#@#Icons\Fixed\#IconSize#\user.png
SettingsMenu4.1.8.2.6.2.IconAlpha=
SettingsMenu4.1.8.2.6.2.IconFlip=None
SettingsMenu4.1.8.2.6.2.IconIsToggle=0
SettingsMenu4.1.8.2.6.2.ToggleDirection=A
SettingsMenu4.1.8.2.6.2.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.8.2.6.3=Jacob_Officjal
SettingsMenu4.1.8.2.6.3.Action=#CloseSettingsMenu#["https://youtube.com/channel/UCPL0Hq-N9cq21ojP_tk7rvQ"]
SettingsMenu4.1.8.2.6.3.Icon=#@#Icons\Fixed\#IconSize#\CreditIcons\custom-Jacob_Officjal.png
SettingsMenu4.1.8.2.6.3.IconAlpha=
SettingsMenu4.1.8.2.6.3.IconFlip=None
SettingsMenu4.1.8.2.6.3.IconIsToggle=0
SettingsMenu4.1.8.2.6.3.ToggleDirection=A
SettingsMenu4.1.8.2.6.3.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.8.2.6.4=Natsuki
SettingsMenu4.1.8.2.6.4.Action=
SettingsMenu4.1.8.2.6.4.Icon=#@#Icons\Fixed\#IconSize#\user.png
SettingsMenu4.1.8.2.6.4.IconAlpha=
SettingsMenu4.1.8.2.6.4.IconFlip=None
SettingsMenu4.1.8.2.6.4.IconIsToggle=0
SettingsMenu4.1.8.2.6.4.ToggleDirection=A
SettingsMenu4.1.8.2.6.4.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.8.2.6.5=Crash
SettingsMenu4.1.8.2.6.5.Action=
SettingsMenu4.1.8.2.6.5.Icon=#@#Icons\Fixed\#IconSize#\CreditIcons\custom-crash.png
SettingsMenu4.1.8.2.6.5.IconAlpha=
SettingsMenu4.1.8.2.6.5.IconFlip=None
SettingsMenu4.1.8.2.6.5.IconIsToggle=0
SettingsMenu4.1.8.2.6.5.ToggleDirection=A
SettingsMenu4.1.8.2.6.5.ToggleKey=None
; ---------------------------------------------------------------- ##########
SettingsMenu4.1.8.2.7ItemCount=1
SettingsMenu4.1.8.2.7FolderCount=0
SettingsMenu4.1.8.2.7DividerCount=0
SettingsMenu4.1.8.2.7ModuleName=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.8.2.7.1=Dejelnieks 2.0
SettingsMenu4.1.8.2.7.1.Action=
SettingsMenu4.1.8.2.7.1.Icon=#@#Icons\Fixed\#IconSize#\CreditIcons\custom-Dejelnieks2.0.png
SettingsMenu4.1.8.2.7.1.IconAlpha=
SettingsMenu4.1.8.2.7.1.IconFlip=None
SettingsMenu4.1.8.2.7.1.IconIsToggle=0
SettingsMenu4.1.8.2.7.1.ToggleDirection=A
SettingsMenu4.1.8.2.7.1.ToggleKey=None
; ---------------------------------------------------------------- ##########
SettingsMenu4.1.8.2.8ItemCount=4
SettingsMenu4.1.8.2.8FolderCount=0
SettingsMenu4.1.8.2.8DividerCount=0
SettingsMenu4.1.8.2.8ModuleName=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.8.2.8.1=Pavel Klimenko
SettingsMenu4.1.8.2.8.1.Action=#CloseSettingsMenu#["https://vk.com/darkserious"]
SettingsMenu4.1.8.2.8.1.Icon=#@#Icons\Fixed\#IconSize#\user.png
SettingsMenu4.1.8.2.8.1.IconAlpha=
SettingsMenu4.1.8.2.8.1.IconFlip=None
SettingsMenu4.1.8.2.8.1.IconIsToggle=0
SettingsMenu4.1.8.2.8.1.ToggleDirection=A
SettingsMenu4.1.8.2.8.1.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.8.2.8.2=RAGE_MACHINE
SettingsMenu4.1.8.2.8.2.Action=
SettingsMenu4.1.8.2.8.2.Icon=#@#Icons\Fixed\#IconSize#\CreditIcons\custom-RAGE_MACHINE.png
SettingsMenu4.1.8.2.8.2.IconAlpha=
SettingsMenu4.1.8.2.8.2.IconFlip=None
SettingsMenu4.1.8.2.8.2.IconIsToggle=0
SettingsMenu4.1.8.2.8.2.ToggleDirection=A
SettingsMenu4.1.8.2.8.2.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.8.2.8.3=Fogota
SettingsMenu4.1.8.2.8.3.Action=#CloseSettingsMenu#["https://vk.com/darkserious"]
SettingsMenu4.1.8.2.8.3.Icon=#@#Icons\Fixed\#IconSize#\user.png
SettingsMenu4.1.8.2.8.3.IconAlpha=
SettingsMenu4.1.8.2.8.3.IconFlip=None
SettingsMenu4.1.8.2.8.3.IconIsToggle=0
SettingsMenu4.1.8.2.8.3.ToggleDirection=A
SettingsMenu4.1.8.2.8.3.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.8.2.8.4=𝓢𝓸𝓵𝓸_𝓶𝓪𝓰
SettingsMenu4.1.8.2.8.4.Action=#CloseSettingsMenu#["https://vk.com/darkserious"]
SettingsMenu4.1.8.2.8.4.Icon=#@#Icons\Fixed\#IconSize#\CreditIcons\custom-Solo_Mag.png
SettingsMenu4.1.8.2.8.4.IconAlpha=
SettingsMenu4.1.8.2.8.4.IconFlip=None
SettingsMenu4.1.8.2.8.4.IconIsToggle=0
SettingsMenu4.1.8.2.8.4.ToggleDirection=A
SettingsMenu4.1.8.2.8.4.ToggleKey=None
; ---------------------------------------------------------------- ##########
SettingsMenu4.1.8.2.9ItemCount=3
SettingsMenu4.1.8.2.9FolderCount=0
SettingsMenu4.1.8.2.9DividerCount=0
SettingsMenu4.1.8.2.9ModuleName=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.8.2.9.1=Timur
SettingsMenu4.1.8.2.9.1.Action=#CloseSettingsMenu#["https://www.youtube.com/channel/UCk-tjzJWYDUkSt788ztpdfQ?view_as=subscriber"]
SettingsMenu4.1.8.2.9.1.Icon=#@#Icons\Fixed\#IconSize#\user.png
SettingsMenu4.1.8.2.9.1.IconAlpha=
SettingsMenu4.1.8.2.9.1.IconFlip=None
SettingsMenu4.1.8.2.9.1.IconIsToggle=0
SettingsMenu4.1.8.2.9.1.ToggleDirection=A
SettingsMenu4.1.8.2.9.1.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.8.2.9.2=Zopy
SettingsMenu4.1.8.2.9.2.Action=
SettingsMenu4.1.8.2.9.2.Icon=#@#Icons\Fixed\#IconSize#\CreditIcons\custom-zopy.png
SettingsMenu4.1.8.2.9.2.IconAlpha=
SettingsMenu4.1.8.2.9.2.IconFlip=None
SettingsMenu4.1.8.2.9.2.IconIsToggle=0
SettingsMenu4.1.8.2.9.2.ToggleDirection=A
SettingsMenu4.1.8.2.9.2.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.8.2.9.3=Yaron
SettingsMenu4.1.8.2.9.3.Action=
SettingsMenu4.1.8.2.9.3.Icon=#@#Icons\Fixed\#IconSize#\CreditIcons\custom-yaron.png
SettingsMenu4.1.8.2.9.3.IconAlpha=
SettingsMenu4.1.8.2.9.3.IconFlip=None
SettingsMenu4.1.8.2.9.3.IconIsToggle=0
SettingsMenu4.1.8.2.9.3.ToggleDirection=A
SettingsMenu4.1.8.2.9.3.ToggleKey=None
; ---------------------------------------------------------------- ##########
SettingsMenu4.1.8.2.10ItemCount=2
SettingsMenu4.1.8.2.10FolderCount=0
SettingsMenu4.1.8.2.10DividerCount=0
SettingsMenu4.1.8.2.10ModuleName=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.8.2.10.1=Putra
SettingsMenu4.1.8.2.10.1.Action=
SettingsMenu4.1.8.2.10.1.Icon=#@#Icons\Fixed\#IconSize#\user.png
SettingsMenu4.1.8.2.10.1.IconAlpha=
SettingsMenu4.1.8.2.10.1.IconFlip=None
SettingsMenu4.1.8.2.10.1.IconIsToggle=0
SettingsMenu4.1.8.2.10.1.ToggleDirection=A
SettingsMenu4.1.8.2.10.1.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.8.2.10.2=SixSiege
SettingsMenu4.1.8.2.10.2.Action=
SettingsMenu4.1.8.2.10.2.Icon=#@#Icons\Fixed\#IconSize#\user.png
SettingsMenu4.1.8.2.10.2.IconAlpha=
SettingsMenu4.1.8.2.10.2.IconFlip=None
SettingsMenu4.1.8.2.10.2.IconIsToggle=0
SettingsMenu4.1.8.2.10.2.ToggleDirection=A
SettingsMenu4.1.8.2.10.2.ToggleKey=None
; ---------------------------------------------------------------- ##########
SettingsMenu4.1.8.2.11ItemCount=1
SettingsMenu4.1.8.2.11FolderCount=0
SettingsMenu4.1.8.2.11DividerCount=0
SettingsMenu4.1.8.2.11ModuleName=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.8.2.11.1=Miroslav Tatranský
SettingsMenu4.1.8.2.11.1.Action=#CloseSettingsMenu#["https://www.deviantart.com/gmandca"]
SettingsMenu4.1.8.2.11.1.Icon=#@#Icons\Fixed\#IconSize#\user.png
SettingsMenu4.1.8.2.11.1.IconAlpha=
SettingsMenu4.1.8.2.11.1.IconFlip=None
SettingsMenu4.1.8.2.11.1.IconIsToggle=0
SettingsMenu4.1.8.2.11.1.ToggleDirection=A
SettingsMenu4.1.8.2.11.1.ToggleKey=None
; ---------------------------------------------------------------- ##########
SettingsMenu4.1.8.2.12ItemCount=2
SettingsMenu4.1.8.2.12FolderCount=0
SettingsMenu4.1.8.2.12DividerCount=0
SettingsMenu4.1.8.2.12ModuleName=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.8.2.12.1=Abdullah Omar AL-Jumaili
SettingsMenu4.1.8.2.12.1.Action=["https://abod1960.github.io/My-Website/"]
SettingsMenu4.1.8.2.12.1.Icon=#@#Icons\Fixed\#IconSize#\CreditIcons\custom-Abod1960.png
SettingsMenu4.1.8.2.12.1.IconAlpha=
SettingsMenu4.1.8.2.12.1.IconFlip=None
SettingsMenu4.1.8.2.12.1.IconIsToggle=0
SettingsMenu4.1.8.2.12.1.ToggleDirection=A
SettingsMenu4.1.8.2.12.1.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.8.2.12.2=Sekiro_7
SettingsMenu4.1.8.2.12.2.Action=
SettingsMenu4.1.8.2.12.2.Icon=#@#Icons\Fixed\#IconSize#\user.png
SettingsMenu4.1.8.2.12.2.IconAlpha=
SettingsMenu4.1.8.2.12.2.IconFlip=None
SettingsMenu4.1.8.2.12.2.IconIsToggle=0
SettingsMenu4.1.8.2.12.2.ToggleDirection=A
SettingsMenu4.1.8.2.12.2.ToggleKey=None
; ---------------------------------------------------------------- ##########
SettingsMenu4.1.8.2.13ItemCount=2
SettingsMenu4.1.8.2.13FolderCount=0
SettingsMenu4.1.8.2.13DividerCount=0
SettingsMenu4.1.8.2.13ModuleName=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.8.2.13.1=Thomas Koppelaar
SettingsMenu4.1.8.2.13.1.Action=#CloseSettingsMenu#["https://github.com/thomaskoppelaar/"]
SettingsMenu4.1.8.2.13.1.Icon=#@#Icons\Fixed\#IconSize#\user.png
SettingsMenu4.1.8.2.13.1.IconAlpha=
SettingsMenu4.1.8.2.13.1.IconFlip=None
SettingsMenu4.1.8.2.13.1.IconIsToggle=0
SettingsMenu4.1.8.2.13.1.ToggleDirection=A
SettingsMenu4.1.8.2.13.1.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.8.2.13.2=JelleDekkers
SettingsMenu4.1.8.2.13.2.Action=#CloseSettingsMenu#["https://sites.google.com/view/jelledekkers"]
SettingsMenu4.1.8.2.13.2.Icon=#@#Icons\Fixed\#IconSize#\CreditIcons\custom-jd.png
SettingsMenu4.1.8.2.13.2.IconAlpha=
SettingsMenu4.1.8.2.13.2.IconFlip=None
SettingsMenu4.1.8.2.13.2.IconIsToggle=0
SettingsMenu4.1.8.2.13.2.ToggleDirection=A
SettingsMenu4.1.8.2.13.2.ToggleKey=None
; ---------------------------------------------------------------- ##########
SettingsMenu4.1.8.2.14ItemCount=1
SettingsMenu4.1.8.2.14FolderCount=0
SettingsMenu4.1.8.2.14DividerCount=0
SettingsMenu4.1.8.2.14ModuleName=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.8.2.14.1=Emmanuel Viller
SettingsMenu4.1.8.2.14.1.Action=
SettingsMenu4.1.8.2.14.1.Icon=#@#Icons\Fixed\#IconSize#\user.png
SettingsMenu4.1.8.2.14.1.IconAlpha=
SettingsMenu4.1.8.2.14.1.IconFlip=None
SettingsMenu4.1.8.2.14.1.IconIsToggle=0
SettingsMenu4.1.8.2.14.1.ToggleDirection=A
SettingsMenu4.1.8.2.14.1.ToggleKey=None
; ---------------------------------------------------------------- ##########
SettingsMenu4.1.8.2.15ItemCount=3
SettingsMenu4.1.8.2.15FolderCount=0
SettingsMenu4.1.8.2.15DividerCount=0
SettingsMenu4.1.8.2.15ModuleName=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.8.2.15.1=Randomizer10
SettingsMenu4.1.8.2.15.1.Action=
SettingsMenu4.1.8.2.15.1.Icon=#@#Icons\Fixed\#IconSize#\user.png
SettingsMenu4.1.8.2.15.1.IconAlpha=
SettingsMenu4.1.8.2.15.1.IconFlip=None
SettingsMenu4.1.8.2.15.1.IconIsToggle=0
SettingsMenu4.1.8.2.15.1.ToggleDirection=A
SettingsMenu4.1.8.2.15.1.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.8.2.15.2=JustinL
SettingsMenu4.1.8.2.15.2.Action=
SettingsMenu4.1.8.2.15.2.Icon=#@#Icons\Fixed\#IconSize#\CreditIcons\custom-justinl.png
SettingsMenu4.1.8.2.15.2.IconAlpha=
SettingsMenu4.1.8.2.15.2.IconFlip=None
SettingsMenu4.1.8.2.15.2.IconIsToggle=0
SettingsMenu4.1.8.2.15.2.ToggleDirection=A
SettingsMenu4.1.8.2.15.2.ToggleKey=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.8.2.15.3=Sơn Chả
SettingsMenu4.1.8.2.15.3.Action=
SettingsMenu4.1.8.2.15.3.Icon=#@#Icons\Fixed\#IconSize#\user.png
SettingsMenu4.1.8.2.15.3.IconAlpha=
SettingsMenu4.1.8.2.15.3.IconFlip=None
SettingsMenu4.1.8.2.15.3.IconIsToggle=0
SettingsMenu4.1.8.2.15.3.ToggleDirection=A
SettingsMenu4.1.8.2.15.3.ToggleKey=None
; ---------------------------------------------------------------- ##########
SettingsMenu4.1.8.2.16ItemCount=1
SettingsMenu4.1.8.2.16FolderCount=0
SettingsMenu4.1.8.2.16DividerCount=0
SettingsMenu4.1.8.2.16ModuleName=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.8.2.16.1=BegaMetaZone
SettingsMenu4.1.8.2.16.1.Action=
SettingsMenu4.1.8.2.16.1.Icon=#@#Icons\Fixed\#IconSize#\user.png
SettingsMenu4.1.8.2.16.1.IconAlpha=
SettingsMenu4.1.8.2.16.1.IconFlip=None
SettingsMenu4.1.8.2.16.1.IconIsToggle=0
SettingsMenu4.1.8.2.16.1.ToggleDirection=A
SettingsMenu4.1.8.2.16.1.ToggleKey=None
; ---------------------------------------------------------------- ##########
SettingsMenu4.1.8.2.17ItemCount=1
SettingsMenu4.1.8.2.17FolderCount=0
SettingsMenu4.1.8.2.17DividerCount=0
SettingsMenu4.1.8.2.17ModuleName=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.8.2.17.1=냉면
SettingsMenu4.1.8.2.17.1.Action=
SettingsMenu4.1.8.2.17.1.Icon=#@#Icons\Fixed\#IconSize#\CreditIcons\custom-lh.png
SettingsMenu4.1.8.2.17.1.IconAlpha=
SettingsMenu4.1.8.2.17.1.IconFlip=None
SettingsMenu4.1.8.2.17.1.IconIsToggle=0
SettingsMenu4.1.8.2.17.1.ToggleDirection=A
SettingsMenu4.1.8.2.17.1.ToggleKey=None
; ---------------------------------------------------------------- ##########
SettingsMenu4.1.8.2.18ItemCount=1
SettingsMenu4.1.8.2.18FolderCount=0
SettingsMenu4.1.8.2.18DividerCount=0
SettingsMenu4.1.8.2.18ModuleName=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.8.2.18.1=robja19
SettingsMenu4.1.8.2.18.1.Action=
SettingsMenu4.1.8.2.18.1.Icon=#@#Icons\Fixed\#IconSize#\user.png
SettingsMenu4.1.8.2.18.1.IconAlpha=
SettingsMenu4.1.8.2.18.1.IconFlip=None
SettingsMenu4.1.8.2.18.1.IconIsToggle=0
SettingsMenu4.1.8.2.18.1.ToggleDirection=A
SettingsMenu4.1.8.2.18.1.ToggleKey=None
; ---------------------------------------------------------------- ##########
SettingsMenu4.1.8.2.19ItemCount=1
SettingsMenu4.1.8.2.19FolderCount=0
SettingsMenu4.1.8.2.19DividerCount=0
SettingsMenu4.1.8.2.19ModuleName=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.8.2.19.1=Тісто
SettingsMenu4.1.8.2.19.1.Action=
SettingsMenu4.1.8.2.19.1.Icon=#@#Icons\Fixed\#IconSize#\user.png
SettingsMenu4.1.8.2.19.1.IconAlpha=
SettingsMenu4.1.8.2.19.1.IconFlip=None
SettingsMenu4.1.8.2.19.1.IconIsToggle=0
SettingsMenu4.1.8.2.19.1.ToggleDirection=A
SettingsMenu4.1.8.2.19.1.ToggleKey=None
; ---------------------------------------------------------------- ##########
SettingsMenu4.1.8.2.20ItemCount=1
SettingsMenu4.1.8.2.20FolderCount=0
SettingsMenu4.1.8.2.20DividerCount=0
SettingsMenu4.1.8.2.20ModuleName=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.8.2.20.1=Mojas84
SettingsMenu4.1.8.2.20.1.Action=
SettingsMenu4.1.8.2.20.1.Icon=#@#Icons\Fixed\#IconSize#\user.png
SettingsMenu4.1.8.2.20.1.IconAlpha=
SettingsMenu4.1.8.2.20.1.IconFlip=None
SettingsMenu4.1.8.2.20.1.IconIsToggle=0
SettingsMenu4.1.8.2.20.1.ToggleDirection=A
SettingsMenu4.1.8.2.20.1.ToggleKey=None
; ---------------------------------------------------------------- ##########
SettingsMenu4.1.8.2.21ItemCount=1
SettingsMenu4.1.8.2.21FolderCount=0
SettingsMenu4.1.8.2.21DividerCount=0
SettingsMenu4.1.8.2.21ModuleName=None
; ---------------------------------------------------------------- ###
SettingsMenu4.1.8.2.21.1=S Dheeraj
SettingsMenu4.1.8.2.21.1.Action=#CloseSettingsMenu#["https://sdheeraj.is-a.dev/"]
SettingsMenu4.1.8.2.21.1.Icon=#@#Icons\Fixed\#IconSize#\CreditIcons\custom-S_Dheeraj.png
SettingsMenu4.1.8.2.21.1.IconAlpha=
SettingsMenu4.1.8.2.21.1.IconFlip=None
SettingsMenu4.1.8.2.21.1.IconIsToggle=0
SettingsMenu4.1.8.2.21.1.ToggleDirection=A
SettingsMenu4.1.8.2.21.1.ToggleKey=None
; ---------------------------------------------------------------- ##########
SettingsMenu3.1.8.3ItemCount=8
SettingsMenu3.1.8.3FolderCount=0
SettingsMenu3.1.8.3DividerCount=0
SettingsMenu3.1.8.3ModuleName=None
; ---------------------------------------------------------------- ###
SettingsMenu3.1.8.3.1=Rainmeter development team
SettingsMenu3.1.8.3.1.Action=#CloseSettingsMenu#["https://www.rainmeter.net/"]
SettingsMenu3.1.8.3.1.Icon=#@#Icons\Fixed\#IconSize#\rainmeter.png
SettingsMenu3.1.8.3.1.IconAlpha=
SettingsMenu3.1.8.3.1.IconFlip=None
SettingsMenu3.1.8.3.1.IconIsToggle=0
SettingsMenu3.1.8.3.1.ToggleDirection=A
SettingsMenu3.1.8.3.1.ToggleKey=None
; -------------------------------
SettingsMenu3.1.8.3.2=Official Rainmeter Discord
SettingsMenu3.1.8.3.2.Action=#CloseSettingsMenu#["https://discord.gg/rainmeter"]
SettingsMenu3.1.8.3.2.Icon=#@#Icons\Fixed\#IconSize#\discord.png
SettingsMenu3.1.8.3.2.IconAlpha=
SettingsMenu3.1.8.3.2.IconFlip=None
SettingsMenu3.1.8.3.2.IconIsToggle=0
SettingsMenu3.1.8.3.2.ToggleDirection=A
SettingsMenu3.1.8.3.2.ToggleKey=None
; -------------------------------
SettingsMenu3.1.8.3.3=Bunz
SettingsMenu3.1.8.3.3.Action=#CloseSettingsMenu#["https://github.com/66Bunz"]
SettingsMenu3.1.8.3.3.Icon=#@#Icons\Fixed\#IconSize#\CreditIcons\custom-bunz.png
SettingsMenu3.1.8.3.3.IconAlpha=
SettingsMenu3.1.8.3.3.IconFlip=None
SettingsMenu3.1.8.3.3.IconIsToggle=0
SettingsMenu3.1.8.3.3.ToggleDirection=A
SettingsMenu3.1.8.3.3.ToggleKey=None
; -------------------------------
SettingsMenu3.1.8.3.4=deathcrafter
SettingsMenu3.1.8.3.4.Action=#CloseSettingsMenu#["https://github.com/deathcrafter"]
SettingsMenu3.1.8.3.4.Icon=#@#Icons\Fixed\#IconSize#\CreditIcons\custom-deathcrafter.png
SettingsMenu3.1.8.3.4.IconAlpha=
SettingsMenu3.1.8.3.4.IconFlip=None
SettingsMenu3.1.8.3.4.IconIsToggle=0
SettingsMenu3.1.8.3.4.ToggleDirection=A
SettingsMenu3.1.8.3.4.ToggleKey=None
; -------------------------------
SettingsMenu3.1.8.3.5=Yincognito
SettingsMenu3.1.8.3.5.Action=#CloseSettingsMenu#["https://forum.rainmeter.net/memberlist.php?mode=viewprofile&u=33362"]
SettingsMenu3.1.8.3.5.Icon=#@#Icons\Fixed\#IconSize#\CreditIcons\custom-yin.png
SettingsMenu3.1.8.3.5.IconAlpha=
SettingsMenu3.1.8.3.5.IconFlip=None
SettingsMenu3.1.8.3.5.IconIsToggle=0
SettingsMenu3.1.8.3.5.ToggleDirection=A
SettingsMenu3.1.8.3.5.ToggleKey=None
; -------------------------------
SettingsMenu3.1.8.3.6=jsmorley (RM Developer)
SettingsMenu3.1.8.3.6.Action=#CloseSettingsMenu#["https://github.com/jsmorley"]
SettingsMenu3.1.8.3.6.Icon=#@#Icons\Fixed\#IconSize#\CreditIcons\custom-js.png
SettingsMenu3.1.8.3.6.IconAlpha=
SettingsMenu3.1.8.3.6.IconFlip=None
SettingsMenu3.1.8.3.6.IconIsToggle=0
SettingsMenu3.1.8.3.6.ToggleDirection=A
SettingsMenu3.1.8.3.6.ToggleKey=None
; -------------------------------
SettingsMenu3.1.8.3.7=Brian (RM Developer)
SettingsMenu3.1.8.3.7.Action=["https://forum.rainmeter.net/memberlist.php?mode=viewprofile&u=19264"]
SettingsMenu3.1.8.3.7.Icon=#@#Icons\Fixed\#IconSize#\CreditIcons\custom-brian.png
SettingsMenu3.1.8.3.7.IconAlpha=
SettingsMenu3.1.8.3.7.IconFlip=None
SettingsMenu3.1.8.3.7.IconIsToggle=0
SettingsMenu3.1.8.3.7.ToggleDirection=A
SettingsMenu3.1.8.3.7.ToggleKey=None
; -------------------------------
SettingsMenu3.1.8.3.8=JelleDekkers
SettingsMenu3.1.8.3.8.Action=#CloseSettingsMenu#["https://sites.google.com/view/jelledekkers"]
SettingsMenu3.1.8.3.8.Icon=#@#Icons\Fixed\#IconSize#\CreditIcons\custom-jd.png
SettingsMenu3.1.8.3.8.IconAlpha=
SettingsMenu3.1.8.3.8.IconFlip=None
SettingsMenu3.1.8.3.8.IconIsToggle=0
SettingsMenu3.1.8.3.8.ToggleDirection=A
SettingsMenu3.1.8.3.8.ToggleKey=None
