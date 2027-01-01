; The user's own settings: theme, size, folder titles and colors, weather location, Gmail and so on. Changed from the settings menu and written by Droptop.
[Variables]
MyAppSubstitutions="(?is)^mspaint$":"Paint","(?is)^ms-teams$":"Teams","(?is)^SearchUI$":"[#*LastFocusedApp*]","(?is)^msedge$":"Microsoft Edge","(?is)^ShellExperienceHost$":"[#*LastFocusedApp*]","(?is)^LogiOverlay$":"[#*LastFocusedApp*]","(?is)^Un$$":"[#*LastFocusedApp*]","(?is)^StartMenuExperienceHost$":"[#*LastFocusedApp*]","(?is)^msteams$":"[#*LastFocusedApp*]","(?is)^PMA$":"[#*LastFocusedApp*]","(?is)^LockApp$":"[#*LastFocusedApp*]","(?is)^MusNotificationUx$":"[#*LastFocusedApp*]","(?is)^ListWindows$":"[#*LastFocusedApp*]","(?is)^ScreenClippingHost$":"[#*LastFocusedApp*]","(?is)^steamwebhelper$":"Steam","(?is)^AutoHotkey$":"[#*LastFocusedApp*]","(?is)^SearchApp$":"[#*LastFocusedApp*]","(?is)^SearchUI$":"[#*LastFocusedApp*]","(?is)^SearchHost$":"[#*LastFocusedApp*]","(?is)^GoogleDriveSync$":"[#*LastFocusedApp*]","(?is)^Nexus$":"[#*LastFocusedApp*]","(?is)^PowerLauncher$":"[#*LastFocusedApp*]","(?is)^WINWORD$":"Word","(?is)^EXCEL$":"Excel","(?is)^POWERPNT$":"PowerPoint","(?is)^OUTLOOK$":"Outlook","(?is)^olk$":"Outlook","(?is)^ONENOTE$":"OneNote","(?is)^MSACCESS$":"Access","(?is)^Widgets$":"[#*LastFocusedApp*]","LogiAiPromptBuilder":"[#*LastFocusedApp*]","(?is)^Notepad$":"Notepad","(?is)^soffice$":"OpenOffice","(?is)^iTunes$":"​iTunes","(?is)^Gimp.*$":"GIMP","(?is)^devenv$":"Visual Studio","(?is)^WindowsTerminal$":"Terminal","(?is)^Ui32$":"Wallpaper Engine","(?is)^Synology Surveillance Station Client$":"Surveillance Station","(?is)^PowerToys\.Settings$":"PowerToys","(?is)^PowerToys\.ColorPickerUI$":"PowerToys Color Picker","(?is)^PowerToys\.FancyZonesEditor$":"PowerToys FancyZones","(?is)^PowerToys\.Peek\.UI$":"PowerToys Peek","(?is)^PowerToys\.PowerRename$":"PowerToys PowerRename","(?is)^PowerToys\.ImageResizer$":"PowerToys ImageResizer","(?is)^PowerToys\.KeyboardManagerEditor$":"PowerToys Keyboard Manager","(?is)^PowerToys\.PowerLauncher$":"PowerToys PowerLauncher","(?is)^PowerToys\.RegistryPreview$":"PowerToys RegistryPreview","(?is)^PowerToys\.MeasureToolUI$":"PowerToys MeasureTool","(?is)^PowerToys\.ShortcutGuide$":"PowerToys ShortcutGuide","(?is)^PowerToys\.PowerOCR$":"PowerToys Text Extractor","Explorer":"Explorer","(?is)^u$":"Ultrasurf VPN"

ThemeNum=1

DroptopSizeNum=5

DroptopSize=[#DroptopSize[#*DroptopSizeNum*]]

FolderTitle1=#FolderName1#
FolderTitle2=#FolderName2#
FolderTitle3=#FolderName3#
FolderTitle4=#FolderName4#
FolderTitle5=#FolderName5#
FolderTitle6=#FolderName6#
FolderTitle7=#FolderName7#
FolderTitle8=#FolderName8#
FolderTitle9=#FolderName9#
FolderTitle10=#FolderName10#
FolderTitle11=#FolderName11#
FolderTitle12=#FolderName12#

FolderColorNum1=1
FolderColorNum2=1
FolderColorNum3=1
FolderColorNum4=1
FolderColorNum5=1
FolderColorNum6=1
FolderColorNum7=1
FolderColorNum8=1
FolderColorNum9=1
FolderColorNum10=1
FolderColorNum11=1
FolderColorNum12=1

FolderColorNum13=1

FolderIsColor1=0
FolderIsColor2=0
FolderIsColor3=0
FolderIsColor4=0
FolderIsColor5=0
FolderIsColor6=0
FolderIsColor7=0
FolderIsColor8=0
FolderIsColor9=0
FolderIsColor10=0
FolderIsColor11=0
FolderIsColor12=0

FolderIsColor13=0

FolderIsSymbol1=0
FolderIsSymbol2=0
FolderIsSymbol3=1
FolderIsSymbol4=1
FolderIsSymbol5=1
FolderIsSymbol6=1
FolderIsSymbol7=0
FolderIsSymbol8=0
FolderIsSymbol9=0
FolderIsSymbol10=0
FolderIsSymbol11=0
FolderIsSymbol12=0

FolderIsSymbol13=0

; %USERPROFILE% = %USERPROFILE%

FolderLoc1=#SKINSPATH#Droptop Folders\PinnedApps
FolderLoc2=#SKINSPATH#Droptop Folders\Games
FolderLoc3=#SKINSPATH#Droptop Folders\Bookmarks
FolderLoc4=#SKINSPATH#Droptop Folders\Control
FolderLoc5=%USERPROFILE%
FolderLoc6=#SKINSPATH#Droptop Folders\CustomFolder1
FolderLoc7=#SKINSPATH#Droptop Folders\CustomFolder2
FolderLoc8=#SKINSPATH#Droptop Folders\CustomFolder3
FolderLoc9=#SKINSPATH#Droptop Folders\CustomFolder4
FolderLoc10=#SKINSPATH#Droptop Folders\CustomFolder5
FolderLoc11=#SKINSPATH#Droptop Folders\CustomFolder6
FolderLoc12=#SKINSPATH#Droptop Folders\CustomFolder7

DownloadsLoc=%USERPROFILE%\Downloads
RecentLoc=%USERPROFILE%\AppData\Roaming\Microsoft\Windows\Recent

; Options --------------------
LanguageNum=1
;----------
WeatherLocation=Toronto, Ontario

LocationLatitude=43.6534817
LocationLongitude=-79.3839347
MyLocation=Toronto, Golden Horseshoe, Ontario, Canada

AutomaticWeatherLoc=0

WeatherUnits0=e
WeatherUnits1=m
UnitsMetric=0

HideWeatherTemp=0
HideWeatherSymbol=1

ShowWeatherTempBar=0
;----------

FolderMouseOverTimeNum=0

ShowFolderOverflow=1

AHKNum=0
ImageBackend=0
ImageMagickPath=
AppSwitcherNum=1

HomeColorNum=1
CustomHomeButton=1
LargeHomeButton=1
RandomizeHomeButton=0

HideIcons=0

IconFlashNum=1

HideWinButton=1
HideProgramsApp=0

SysIconSizeNum=0

MiddleClickNum=1
MiddleClickBehavior=Open

MenuBlur=1

AutohideDelayNum=3
AutohideSpeedNum=3
AutohideTriggerType=1
AutohideTriggerType.Saved=#AutohideTriggerType#

EnableBluetooth=1

DisableLeftHotCorner=0
DisableRightHotCorner=0

LeftHotCornerActionNum=3
RightHotCornerActionNum=2

SearchModeNum=2

;----------
WifiTextNum=1

SSIDName=Offline

;----------
ShowBatteryText=1
BatteryColorMode=1
ShowBacklightBar=0
ShowBacklightBar.Temp=#ShowBacklightBar#

BatteryHourLevel00=40
BatteryHourLevel01=60
BatteryHourLevel02=80
BatteryHourLevel03=100
BatteryHourLevel04=100
BatteryHourLevel05=80
BatteryHourLevel06=60
BatteryHourLevel07=40
BatteryHourLevel08=20
BatteryHourLevel09=20
BatteryHourLevel10=40
BatteryHourLevel11=60
BatteryHourLevel12=80
BatteryHourLevel13=100
BatteryHourLevel14=100
BatteryHourLevel15=80
BatteryHourLevel16=60
BatteryHourLevel17=40
BatteryHourLevel18=20
BatteryHourLevel19=20
BatteryHourLevel20=40
BatteryHourLevel21=60
BatteryHourLevel22=80
BatteryHourLevel23=100

BatteryReporting00=0
BatteryReporting01=0
BatteryReporting02=0
BatteryReporting03=0
BatteryReporting04=0
BatteryReporting05=0
BatteryReporting06=0
BatteryReporting07=0
BatteryReporting08=0
BatteryReporting10=0
BatteryReporting11=0
BatteryReporting12=0
BatteryReporting13=0
BatteryReporting14=0
BatteryReporting15=0
BatteryReporting16=0
BatteryReporting17=0
BatteryReporting18=0
BatteryReporting19=0
BatteryReporting20=0
BatteryReporting21=0
BatteryReporting22=0
BatteryReporting23=0
;----------
DPIOverride=0
DPIRescaleOFF=0
;----------
AlwaysShowSongTitleOFF=0

HideExtraButtonsVolume=0

NowPlayingClipNum=0
;----------
MailNum=0
HideMailCount=1
HideGmailPreviews=0
;----------
AlarmNum=1
AlarmHour=9
AlarmMinute=30
AlarmOFF=1

AlarmSunday=1
AlarmMonday=1
AlarmTuesday=1
AlarmWednesday=1
AlarmThursday=1
AlarmFriday=1
AlarmSaturday=1

PomoNum=0
PomoTrigger=389
;----------
ShowRecentButton=1
ShowSearchButton=1
ShowVoiceTypingButton=1
ShowActionButton=0
ShowWidgetsButton=1
ShowBluetoothButton=1
ShowLanguageButton=0

CurrentLanguageID=en-US
;----------
TimeFormatTypeNum=2
CenterTimeFormatTypeNum=3
TimeLeadingZeroNum=0
Time24HourNum=1

TimeCenterOpacityNum=0

TimeOpensNotifications=0

UserTimeFormat=%a, %#d %b %Y %H:%M                                                                      

CalendarNum=1
CalendarEvents=1

HideTimeCenter=1
StartMonday=0

ShowSeconds=0
ShowSecondsBar=1

CurrentDayYear=116
CurrentHourDay=14
;----------
PlayerNum=6
PlayerTypeNum=1

SkipSecondsNum=2
VolumeSliderSteps=5

WNPTooltipDismissed=0

AlbumMaskNum=1
AlbumBlurGreyscale=0

NowPlayingCustomColor=0
NowPlayingColor=255,255,255
NowPlayingOpacity=255
;----------
IPAddress=192.168.1.1
;----------

RecentFileTypeNum=0

RecentFileType0=.
RecentFileType1=.png
RecentFileType2=.jpg
RecentFileType3=.psd
RecentFileType4=.doc
RecentFileType5=.xls
RecentFileType6=.txt
RecentFileType7=.mp4
RecentFileType8=.mkv
RecentFileType9=.zip
RecentFileType10=.7z

RecentFileFilter=.

;----------
USER=%USERNAME%

GmailUsername=
GmailPassword=
;----------
SpeedTestURL=https://www.speedtest.net/
;----------
ReverseDarkLight=0
;----------

DeviceIsNotTouch=1
DeviceIsMobile=1
DisplayIsLandscape=1

DroptopDisplayNum=99
DroptopPriorityList=Not set

CurrentDesktopNum=1
PreviousDesktopTotal=1

TopBarWidthOffset=0

BarXposOffsetNum=1

BarXposOffset=[#BarXposOffset[#BarXposOffsetNum]]
BarYposOffset=0
BarLengthOffset=(-#BarXposOffset#*2)

;To be deleted when replaced with a slider
FontSizeOffsetNum=0
FontYposOffsetNum=0
FontWeightNum=3
FontSpacingNum=3
ButtonSizeNum=4

ChameleonTypeNum=0

AltHome=0

HideHomeIcon=0

DisableAllNotifications=0

ForceOpaqueON=1

BatterySaverON=0

BatteryPowerLowThresholdNum=1
BatteryPowerLowThreshold0=20

; ----------------------------------------------------
; ADVISORY: It is not recommended to change any of the settings below.
; Changing any of the below values may have irrevesible effects on Droptop's function.
; ----------------------------------------------------

TopHeight=(([#TopHeight[#ThemeNum]]*[#DroptopSize])-(([#TopHeight[#ThemeNum]]*[#DroptopSize])%1))
CropHeight=#TopHeight#

AlwaysShowSkin=1
AutohideTopBar=0

AlwaysShowSkin.Saved=#AlwaysShowSkin#
AutohideTopBar.Saved=#AutohideTopBar#

TopIconSize=Medium
TopIconWH=32

IconSize=Medium
IconW=32
IconH=32

HomeIconWH=64
HomeIconCatNum=5
HomeIconIndex=6

ZposFocused=0
PopupInFullscreen=0

AutohideShowOnDesktop=1

TipFinished1=0
TipFinished2=0
TipFinished3=0

AltTitleNum=0

DisableDPINum=0
DPIRescaleValue=1

ActionTimer.StartAnimation.StepsNum=3
ActionTimer.StartAnimation.Steps=48

TopBarAnimationNum=4
DropdownAnimationNum=4

FirstLoad=0
DefenderExcluded=0

PreviousSkinVersionTime=27.0101

OSVERSION=11
Win10Apps=0

AutoAltHome=1

CustomAppID1=Droptop_Store-Bunz
CustomAppID2=YouTube-Cariboudjan
CustomAppID3=Messenger-Cariboudjan
CustomAppID4=Game_Library-Cariboudjan
CustomAppID5=Daily_Quotes-Bunz
CustomAppID6=..\..\Droptop\@Resources\HiddenAppSlot
CustomAppID7=..\..\Droptop\@Resources\HiddenAppSlot
CustomAppID8=..\..\Droptop\@Resources\HiddenAppSlot
CustomAppID9=..\..\Droptop\@Resources\HiddenAppSlot
CustomAppID10=..\..\Droptop\@Resources\HiddenAppSlot

Droptop_Store-Bunz=1
YouTube-Cariboudjan=2
Messenger-Cariboudjan=3
Usage_Monitor-Cariboudjan=2
Daily_Quotes-Bunz=5
Google_Apps-Cariboudjan=6
Notepad-Cariboudjan=7
Disks-Phan=8
Google_Gemini-Cariboudjan=9
VirtualDesktop-KazukiGames82=10

CustomAppIsWebView1=1
CustomAppIsWebView2=1
CustomAppIsWebView3=1
CustomAppIsWebView4=1
CustomAppIsWebView5=0
CustomAppIsWebView6=0
CustomAppIsWebView7=1
CustomAppIsWebView8=0
CustomAppIsWebView9=1
CustomAppIsWebView10=0

CustomAppLocation1=#SKINSPATH#Droptop Community Apps\Apps\#CustomAppID1#\
CustomAppLocation2=#SKINSPATH#Droptop Community Apps\Apps\#CustomAppID2#\
CustomAppLocation3=#SKINSPATH#Droptop Community Apps\Apps\#CustomAppID3#\
CustomAppLocation4=#SKINSPATH#Droptop Community Apps\Apps\#CustomAppID4#\
CustomAppLocation5=#SKINSPATH#Droptop Community Apps\Apps\#CustomAppID5#\
CustomAppLocation6=#SKINSPATH#Droptop Community Apps\Apps\#CustomAppID6#\
CustomAppLocation7=#SKINSPATH#Droptop Community Apps\Apps\#CustomAppID7#\
CustomAppLocation8=#SKINSPATH#Droptop Community Apps\Apps\#CustomAppID8#\
CustomAppLocation9=#SKINSPATH#Droptop Community Apps\Apps\#CustomAppID9#\
CustomAppLocation10=#SKINSPATH#Droptop Community Apps\Apps\#CustomAppID10#\

CustomAppInstallDate1=26.0426
CustomAppInstallDate2=26.0426
CustomAppInstallDate3=26.0426
CustomAppInstallDate4=26.0426
CustomAppInstallDate5=26.0426
CustomAppInstallDate6=26.0426
CustomAppInstallDate7=26.0426
CustomAppInstallDate8=26.0426
CustomAppInstallDate9=26.0426
CustomAppInstallDate10=26.0426

CustomApp1UpdateAvailable=0
CustomApp2UpdateAvailable=0
CustomApp3UpdateAvailable=0
CustomApp4UpdateAvailable=0
CustomApp5UpdateAvailable=0
CustomApp6UpdateAvailable=0
CustomApp7UpdateAvailable=0
CustomApp8UpdateAvailable=0
CustomApp9UpdateAvailable=0
CustomApp10UpdateAvailable=0

UpdateCheckFrequency=2

; Receive public betas: 1 asks the API for a beta and offers it as an update.
ReceiveBeta=0

; 1 = "Stay on Rainmeter 4": don't ask again about the Droptop versions that need Rainmeter 5.
StayOnRainmeter4=0

; ----------------------------------------------------

BLANK=255

CustomAppSlots=Below
IdleScreen-TheyCallMePapa=5
PC_Scanner-TheyCallMePapa=1
ToolTipster-TheyCallMePapa=1
Karmy-KazukiGames82=3
Sample_App-Cariboudjan=1
Spotify_Web_Player-Cariboudjan=2
Uptimer-KazukiGames82=5
WakaTime-Bunz=8
Multiples_Mails-KazukiGames82=10
Rainmeter_Store-Cariboudjan=9
Theme_Me-Mike_Boynton=2
QuickConnect-Cariboudjan=7
Duolingo-KazukiGames82=8
Sample_WebView-Cariboudjan=1
Center_Infos-TheyCallMePapa=8
Chess-EternalTheGod=3
Dynamic_Infos-KazukiGames82=2
Wallpaper_Changer-Cariboudjan=9
Facebook_Marketplace-Cariboudjan=8
Translator-Bunz=6
QRes-Cariboudjan=7
Color_Hunt-Cariboudjan=4
Game_Library-Cariboudjan=4
Proton_Lyrics-Archived=1
Mouse_Recorder-Cariboudjan=1
TikTok-Cariboudjan=7
Hide_Settings_Menu-TheyCallMePapa=2
MiniTools-Cariboudjan=10
Location-notAperson=2
JaxCore=6
KeysLocks-KazukiGames82=2
Pin_To_Top-Cariboudjan=2
SearchBar-Mike_Boynton=3
ShopSearch-Cariboudjan=1
Simple_Search-Cariboudjan=2
VPN_Status-Mike_Boynton=6
TopBarRoundCorners=1
Time-KazukiGames82=6
Last_fm-KazukiGames82=5
Color_Mode_Toggle-Cariboudjan=6
Twitch.TV-Cariboudjan=1
Headlines-Cariboudjan=5
Discord-Cariboudjan=5
Google_Translate-Cariboudjan=2
GSuite-Cariboudjan=2
Helldivers_Livemap-Cariboudjan=6
Iconic-TheyCallMePapa=8
Jisho-Filete=1
Meta_AI-Cariboudjan=6
Microsoft_Copilot-Cariboudjan=8
Plex-Cariboudjan=3
Quick_Search-KazukiGames82=6
Speedtest-EternalTheGod=1
Steam-Cariboudjan=3
To_Do-Cariboudjan=8
Wealthsimple-Cariboudjan=2
WhatIsMyIP-notAperson=3
Media_Control-Yaron=1
TradingView-Cariboudjan=10
MultiCalc-Cariboudjan=1
QR_Snapper-Cariboudjan=5
Stopwatch-Cariboudjan=5
Dino_Game-Cariboudjan=9
Game_Hub-Phan=8
Radio_Paradise-Cariboudjan=8
Minecraft_Status-Cariboudjan=9
GlazeWM_Workspaces-asrma7=6
Power_Controls-Cariboudjan=4
𝕏-Cariboudjan=1
X-Cariboudjan=4
Metronom-Cariboudjan=7
ChatGPT-Cariboudjan=1
Power_State-Cariboudjan=3
Google_Search-Cariboudjan=1
CoreTemps-TheyCallMePapa=5
Any_Skin-Cariboudjan=5
Gumroad-Cariboudjan=4
Recycle_Bin-Phan=6
Google_Home-Cariboudjan=10
Searchbar-TheyCallMePapa=6
IO-KazukiGames82=3
Seeking_Alpha-Cariboudjan=10
ChatHub-Obsidience=2
Instagram_Chat-Cariboudjan=9
Input1.Output=
Input2.Output=Test
Home_Assistant-Cariboudjan=7
PTLevel-Cariboudjan=4
BatteryReporting09=0
Google_Keep-Cariboudjan=1
Instant_Messengers_Webview-Haywee=10
Stock_Analysis-Obsidience=4
TickTick_Viewer-SidTheDev=6
Todoist-SmolDog=9
Lichess-EternalTheGod=3
LingoDeer-jelliwi=4
Bill_Tracker_Pro-Cariboudjan=5
Weather_Network-Cariboudjan=1
Droptop_Night_Light-TheyCallMePapa=5
Bluetooth-Bunz=1
Quick_Settings-Cariboudjan=2
CurrentVPNStatus=0
