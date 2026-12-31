; Droptop's core variables: version, update state, bar layout, app slots and the actions that open and close menus.
; Included by almost every Droptop skin. Droptop writes some of its values itself.
[Variables]
;-------------------------------------------------------------------------
; WARNING: It is not recommended that you adjust any of the below values from this document.
; The values either should never be changed, or should be changed through the setup menu only.
; Any changes made to this document will be removed/replaced/overwritten when Droptop is updated.

SkinVersion=4.449
SkinVersionMini=01
SkinVersionTime=26.1231
SkinInstallDay=26.101

MinimumRainmeter=4.5.20
MinimumWindows=10.0

DroptopIsBeta=0
UpdateAvailable=0
; Used until CheckUpdate.ini writes the newest version. The stable URL must come first, the other one reads it.
UpdateStableUrl=https://github.com/Droptop-Four/Droptop-Four/releases/download/v#SkinVersion#.00/Droptop_Update.rmskin
UpdateDownloadUrl=#UpdateStableUrl#

; Newest Droptop that needs Rainmeter 5, written by CheckUpdate.ini (empty = none known)
Rainmeter5Version=

DebugModeOFF=1

TopHeight1=32
TopHeight2=32
TopHeight3=34
TopHeight4=30
TopHeight5=40
TopHeight6=33
TopHeight7=36
TopHeight8=28
TopHeight9=28
TopHeight10=29
TopHeight11=33
TopHeight12=38
TopHeight13=36
TopHeight14=36
TopHeight15=30
TopHeight16=34
TopHeight17=38
TopHeight18=32
TopHeight19=36
TopHeight20=30
TopHeight21=36
TopHeight22=30

TopHeight99=#CustomThemeTopBarHeight#

Language1=EN-US
Language2=EN-CA
Language3=EN-GB
Language4=TR-TR
Language5=DE-DE
Language6=NL-NL
Language7=KO-KR
Language8=RU-RU
Language9=FR-FR
Language10=PT-BR
Language11=ES-ES
Language12=IT-IT
Language13=SK-SK
Language14=AR-SA
Language15=JA-JP
Language16=PL-PL
Language17=ID-ID
Language18=LV-LV
Language19=VI-VN
Language20=FA-IR
Language21=DA-DK
Language22=CS-CZ
Language23=UK-UA
Language24=ES-MX
Language25=HI-IN
Language26=NO-NO
Language27=ZH-CN
Language28=EL-GR

LanguageB1=en
LanguageB2=en
LanguageB3=en
LanguageB4=tr
LanguageB5=de
LanguageB6=nl
LanguageB7=ko
LanguageB8=ru
LanguageB9=fr
LanguageB10=pt
LanguageB11=es
LanguageB12=it
LanguageB13=sk
LanguageB14=ar
LanguageB15=ja
LanguageB16=pl
LanguageB17=id
LanguageB18=lv
LanguageB19=vi
LanguageB20=fa
LanguageB21=da
LanguageB22=cs
LanguageB23=uk
LanguageB24=es
LanguageB25=hi
LanguageB26=no
LanguageB27=cn
LanguageB28=gr

LanguageSubstitutionA="":"0","(?is)EN-US":"1","(?is)EN-CA":"2","(?is)EN-GB":"3","(?is)TR-TR":"4","(?is)DE-DE":"5","(?is)NL-NL":"6","(?is)KO-KR":"7","(?is)RU-RU":"8","(?is)FR-FR":"9","(?is)PT-BR":"10","(?is)ES-ES":"11","(?is)IT-IT":"12","(?is)SK-SK":"13","(?is)AR-SA":"14","(?is)JA-JP":"15","(?is)PL-PL":"16","(?is)ID-ID":"17","(?is)LV-LV":"18","(?is)VI-VN":"19","(?is)FA-IR":"20","(?is)DA-DK":"21","(?is)CS-CZ":"22","(?is)UK-UA":"23","(?is)ES-MX":"24","(?is)HI-IN":"25","(?is)NO-NO":"26","(?is)ZH-CN":"27","(?is)EL-GR":"28"

LanguageSubstitutionB="(?is)EN-US":"EN-US | English  (United States)","(?is)EN-CA":"EN-CA | English  (Canada)","(?is)EN-GB":"EN-GB | English  (Britain)","(?is)TR-TR":"TR-TR | Türkçe  (Turkish)","(?is)DE-DE":"DE-DE | Deutsch  (German)","(?is)NL-NL":"NL-NL | Nederlands  (Dutch)","(?is)KO-KR":"KO-KR | 한국어  (Korean)","(?is)RU-RU":"RU-RU | Pусский  (Russian)","(?is)FR-FR":"FR-FR | Français  (French)","(?is)PT-BR":"PT-BR | Português  (Portuguese)","(?is)ES-ES":"ES-ES | Español  (Spanish)","(?is)IT-IT":"IT-IT | Italiano  (Italian)","(?is)SK-SK":"SK-SK | Slovenčina  (Slovak)","(?is)AR-SA":"AR-SA | اَلْعَرَبِيَّةُ  (Arabic)","(?is)JA-JP":"JA-JP | 日本語  (Japanese)","(?is)PL-PL":"PL-PL | Polski  (Polish)","(?is)ID-ID":"ID-ID | Bahasa Indonesia  (Indonesian)","(?is)LV-LV":"LV-LV | Latviešu  (Latvian)","(?is)VI-VN":"VI-VN | Tiếng Việt  (Vietnamese)","(?is)FA-IR":"FA-IR | فارسی  (Fārsi)","(?is)DA-DK":"DA-DK | Dansk  (Danish)","(?is)CS-CZ":"CS-CZ | Czech čeština  (Czech)","(?is)UK-UA":"UK-UA | Українська мова  (Ukrainian)","(?is)ES-MX":"ES-MX | Español  (Mexico)","(?is)HI-IN":"HI-IN | हिन्दी  (Hindi)","(?is)NO-NO":"NO-NO | Norsk  (Norwegian)","(?is)ZH-CN":"ZH-CN | 化字  (Simplified Chinese)","(?is)EL-GR":"EL-GR | Ellinika  (Greek)"

LanguageSubstitutionC="(?is)EN-US":"English  (United States)  by Cariboudjan","(?is)EN-CA":"English  (Canada)  by Cariboudjan","(?is)EN-GB":"English  (Britain)  by Cariboudjan","(?is)TR-TR":"Türkçe  (Turkish)  by Khaganatesh","(?is)DE-DE":"Deutsch  (German)  by Timur, Zopy, Yaron","(?is)NL-NL":"Nederlands  (Dutch)  by Thomas Koppelaar, JelleDekkers","(?is)KO-KR":"한국어  (Korean)  by 냉면","(?is)RU-RU":"Pусский  (Russian)  by Pavel Klimenko, RAGE_MACHINE, Fogota, 𝓢𝓸𝓵𝓸_𝓶𝓪𝓰","(?is)FR-FR":"Français  (French)  by Emmanuel Viller","(?is)PT-BR":"Português  (Portuguese)  by Lucas Persi de Souza, dummy","(?is)ES-ES":"Español  (Spanish)  by André Cuervo, DoKaVaL, KazukiGames82","(?is)IT-IT":"Italiano  (Italian)  by Bunz","(?is)SK-SK":"Slovenčina  (Slovak)  by Miroslav Tatranský","(?is)AR-SA":"اَلْعَرَبِيَّةُ  (Arabic)  by Abdullah Omar AL-Jumaili, Sekiro_7","(?is)JA-JP":"日本語  (Japanese)  by ゆうき","(?is)PL-PL":"Polski  (Polish)  by Pan Agresth, Kamil Pyszkowski, Jacob_Officjal, Natsuki, Crash","(?is)ID-ID":"Bahasa Indonesia  (Indonesian)  by Putra, SixSiege","(?is)LV-LV":"Latviešu  (Latvian)  by Dejelnieks 2.0","(?is)VI-VN":"Tiếng Việt  (Vietnamese)  by Randomizer10, JustinL, Sơn Chả","(?is)FA-IR":"فارسی  (Fārsi)  by BegaMetaZone","(?is)DA-DK":"Dansk  (Danish)  by robja19","(?is)CS-CZ":"Czech čeština  (Czech)  by Mojas84","(?is)UK-UA":"Українська мова  (Ukrainian)  by Тісто","(?is)ES-MX":"Español  (Mexico)  by KazukiGames82","(?is)HI-IN":"हिन्दी  (Hindi)  by S Dheeraj","(?is)NO-NO":"Norsk  (Norwegian)  by Moball","(?is)ZH-CN":"化字  (Simplified Chinese)  by Moball","(?is)EL-GR":"Ellinika  (Greek)  by AloneAlexandros"

DefaultAppSubstitutions="^$":"Explorer","^(.*)\.(.*)$":"\1","^(.*)Rainmeter(.*)$":"[#*LastFocusedApp*]","Droptop ":"","#SavedAppTitleA#":"#SavedAppTitleB#","":"[#*LastFocusedApp*]","ApplicationFrameHost":"[&*Focus:CurrentTitle()*]","^$":"Explorer","(?is)msedgewebview2":"Microsoft Edge"

CombinedAppSubstitutions="^$":"Explorer","^(.*)\.(.*)$":"\1","^(.*)Rainmeter(.*)$":"[#*LastFocusedApp*]","Droptop ":"","#SavedAppTitleA#":"#SavedAppTitleB#","":"[#*LastFocusedApp*]","ApplicationFrameHost":"[&Focus:CurrentTitle()]","^$":"Explorer","(?is)msedgewebview2":"Microsoft Edge","(?is)^mspaint$":"Paint","(?is)^ms-teams$":"Teams","(?is)^SearchUI$":"[#*LastFocusedApp*]","(?is)^msedge$":"Microsoft Edge","(?is)^ShellExperienceHost$":"[#*LastFocusedApp*]","(?is)^LogiOverlay$":"[#*LastFocusedApp*]","(?is)^Un$$":"[#*LastFocusedApp*]","(?is)^StartMenuExperienceHost$":"[#*LastFocusedApp*]","(?is)^msteams$":"[#*LastFocusedApp*]","(?is)^PMA$":"[#*LastFocusedApp*]","(?is)^LockApp$":"[#*LastFocusedApp*]","(?is)^MusNotificationUx$":"[#*LastFocusedApp*]","(?is)^ListWindows$":"[#*LastFocusedApp*]","(?is)^ScreenClippingHost$":"[#*LastFocusedApp*]","(?is)^steamwebhelper$":"Steam","(?is)^AutoHotkey$":"[#*LastFocusedApp*]","(?is)^SearchApp$":"[#*LastFocusedApp*]","(?is)^SearchUI$":"[#*LastFocusedApp*]","(?is)^SearchHost$":"[#*LastFocusedApp*]","(?is)^GoogleDriveSync$":"[#*LastFocusedApp*]","(?is)^Nexus$":"[#*LastFocusedApp*]","(?is)^PowerLauncher$":"[#*LastFocusedApp*]","(?is)^WINWORD$":"Word","(?is)^EXCEL$":"Excel","(?is)^POWERPNT$":"PowerPoint","(?is)^OUTLOOK$":"Outlook","(?is)^olk$":"Outlook","(?is)^ONENOTE$":"OneNote","(?is)^MSACCESS$":"Access","(?is)^Widgets$":"[#*LastFocusedApp*]","LogiAiPromptBuilder":"[#*LastFocusedApp*]","(?is)^Notepad$":"Notepad","(?is)^soffice$":"OpenOffice","(?is)^iTunes$":"​iTunes","(?is)^Gimp.*$":"GIMP","(?is)^devenv$":"Visual Studio","(?is)^WindowsTerminal$":"Terminal","(?is)^Ui32$":"Wallpaper Engine","(?is)^Synology Surveillance Station Client$":"Surveillance Station","(?is)^PowerToys\.Settings$":"PowerToys","(?is)^PowerToys\.ColorPickerUI$":"PowerToys Color Picker","(?is)^PowerToys\.FancyZonesEditor$":"PowerToys FancyZones","(?is)^PowerToys\.Peek\.UI$":"PowerToys Peek","(?is)^PowerToys\.PowerRename$":"PowerToys PowerRename","(?is)^PowerToys\.ImageResizer$":"PowerToys ImageResizer","(?is)^PowerToys\.KeyboardManagerEditor$":"PowerToys Keyboard Manager","(?is)^PowerToys\.PowerLauncher$":"PowerToys PowerLauncher","(?is)^PowerToys\.RegistryPreview$":"PowerToys RegistryPreview","(?is)^PowerToys\.MeasureToolUI$":"PowerToys MeasureTool","(?is)^PowerToys\.ShortcutGuide$":"PowerToys ShortcutGuide","(?is)^PowerToys\.PowerOCR$":"PowerToys Text Extractor","Explorer":"Explorer","(?is)^u$":"Ultrasurf VPN","^(.{18})(.{19,})":"\1"

GlobalVarLocation=#SKINSPATH#Droptop\@Resources\GlobalVar\
ThemesLocation=#SKINSPATH#Droptop\@Resources\Themes\
DroptopMetersLocation=#SKINSPATH#Droptop\@Resources\Meters\
CommunityAppsLocation=#SKINSPATH#Droptop Community Apps\Apps\
OtherFilesLocation=#SKINSPATH#Droptop Folders\Other files\

SettingsSubMenuOpenLeft=0

DroptopSize1=0.8
DroptopSize2=0.9
DroptopSize3=1.0
DroptopSize4=1.2
DroptopSize5=1.4
DroptopSize6=1.6
DroptopSize7=1.8
DroptopSize8=2.0
DroptopSize9=2.5
DroptopSize10=3.0

TopBarBlurType000=Acrylic
TopBarBlurType100=Acrylic
TopBarBlurType010=Acrylic
TopBarBlurType110=Acrylic

TopBarBlurType001=Blur
TopBarBlurType101=Blur
TopBarBlurType011=Blur
TopBarBlurType111=Blur

MicaEnabled00=1
MicaEnabled10=0
MicaEnabled01=1
MicaEnabled11=1

BlurType0000=Blur
BlurType1000=Blur
BlurType0100=Blur
BlurType1100=Blur

BlurType0010=Blur
BlurType1010=Blur
BlurType0110=Blur
BlurType1110=Blur

BlurType0001=Mica
BlurType1001=Mica
BlurType0101=Mica
BlurType1101=Mica

BlurType0011=Blur
BlurType1011=Blur
BlurType0111=Blur
BlurType1111=Blur

TopBarBlurCorner01=None
TopBarBlurCorner00=None

BlurCorner0=None
BlurCorner1=Round

FullscreenActive=0

MiddleClickBehavior1=Open
MiddleClickBehavior2=Properties
MiddleClickBehavior3=

HotCornerAction10=[]
HotCornerAction11=[]

HotCornerAction20=[shell:::{3080F90D-D7AD-11D9-BD98-0000947B0257}]
HotCornerAction21=[shell:::{3080F90D-D7AD-11D9-BD98-0000947B0257}]

HotCornerAction30=[shell:::{3080F90E-D7AD-11D9-BD98-0000947B0257}]
HotCornerAction31=[shell:::{3080F90E-D7AD-11D9-BD98-0000947B0257}]

HotCornerAction40=[!CommandMeasure SendKeys.StartMenu "Send" "Droptop\DropdownBar"]
HotCornerAction41=[]

HotCornerAction50=[!CommandMeasure SendKeys.CloseApplication "Send" "Droptop\DropdownBar"]
HotCornerAction51=[!CommandMeasure SendKeys.CloseApplication "Send" "Droptop\DropdownBar"]

HotCornerAction60=[!CommandMeasure SendKeys.Widgets "Send" "Droptop\DropdownBar"]
HotCornerAction61=[!CommandMeasure SendKeys.Widgets "Send" "Droptop\DropdownBar"]

HotCornerAction70=[!CommandMeasure SendKeys.ActionCenter "Send" "Droptop\DropdownBar"]
HotCornerAction71=[!CommandMeasure SendKeys.ActionCenter "Send" "Droptop\DropdownBar"]

HotCornerAction80=[!CommandMeasure SendKeys.MinimizeAll "Send" "Droptop\DropdownBar"]
HotCornerAction81=[!CommandMeasure SendKeys.UndoMinimizeAll "Send" "Droptop\DropdownBar"]

AHKType0=exe
AHKType1=ahk
AHKType=[#AHKType[#AHKNum]]

LastFocusedApp=Explorer      
LastFocusedIM=Explorer.EXE
LastFocusedTitle=
                                              
PreviousFocusedTitle=

ProcessPath=C:\WINDOWS\Explorer.EXE
ProcessLoc=C:\WINDOWS\

Shadows0=None
Shadows1=All

TopShadows00=None
TopShadows10=Top | Bottom

TopShadows01=None
TopShadows11=None

TopIconShadows000=
TopIconShadows010=
TopIconShadows100=S
TopIconShadows110=

TopIconShadows001=
TopIconShadows011=
TopIconShadows101=
TopIconShadows111=

AltTitleNum.Temp=#AltTitleNum#

AltTitle.MouseOver0=[]
AltTitle.MouseOver1=[!SetOptionGroup MainFolders Text "[#FolderTitle[#SlotFolder[##*CURRENTSECTION*#]]]" "Droptop\DropdownBar"][!SetOptionGroup MainFolders FontSize "(#*TopBarFontSize*#+((2*#DroptopSize#)*[#FolderIsSymbol[#SlotFolder[##*CURRENTSECTION*#]]]))" "Droptop\DropdownBar"][!SetVariable AltTitleNum 0 "Droptop\DropdownBar"][!UpdateMeterGroup MainFolders "Droptop\DropdownBar"][!UpdateMeter * "Droptop\DropdownBar"][!Redraw "Droptop\DropdownBar"]

AltTitle.MouseLeave0=[]
AltTitle.MouseLeave1=[!HideMeter HighlightSelected "Droptop\DropdownBar"][!SetOptionGroup MainFolders Text "[#FolderAltTitle[##*CURRENTSECTION*#]]" "Droptop\DropdownBar"][!SetOptionGroup MainFolders FontSize "#*TopBarFontSize*#" "Droptop\DropdownBar"][!SetVariable AltTitleNum #AltTitleNum.Temp# "Droptop\DropdownBar"][!UpdateMeterGroup MainFolders "Droptop\DropdownBar"][!UpdateMeter * "Droptop\DropdownBar"][!Redraw "Droptop\DropdownBar"]

EasingWindowAnimation0=[!SetVariable AnimationDirection 0 "Droptop\DropdownBar"][!CommandMeasure EasingWindow "Reverse" "Droptop\Other\SettingsMenu\SettingsMenu1"][!CommandMeasure EasingWindow "Start" "Droptop\Other\SettingsMenu\SettingsMenu2"][!CommandMeasure EasingWindow "Start" "Droptop\Other\SettingsMenu\SettingsMenu3"][!CommandMeasure EasingWindow "Start" "Droptop\Other\SettingsMenu\SettingsMenu4"][!CommandMeasure EasingWindow "Reverse" "Droptop\DropdownBar\Other\ContextBox"][#EasingWindowFolder[#*ActiveFolder*]][!CommandMeasure EasingWindow "Reverse" "Droptop\Other\Folders\Folder13"][!CommandMeasure EasingWindow "Start" "Droptop\Other\Folders\Folder01"][!CommandMeasure EasingWindow "Start" "Droptop\Other\Folders\Folder02"][#EasingWindowTray[#*ActiveTray*]][!CommandMeasure EasingWindow "Reverse" "Droptop\Other\Apps\Application\AppControls"][!CommandMeasure EasingWindow "Start" "Droptop\Other\Apps\Application\AppControls\Folder"]

EasingWindowAnimation1=[!SetVariable AnimationDirection 0 "Droptop\DropdownBar"][!CommandMeasure EasingWindow "Reverse" "Droptop\Other\SettingsMenu\SettingsMenu1"][!CommandMeasure EasingWindow "Start" "Droptop\Other\SettingsMenu\SettingsMenu2"][!CommandMeasure EasingWindow "Start" "Droptop\Other\SettingsMenu\SettingsMenu3"][!CommandMeasure EasingWindow "Start" "Droptop\Other\SettingsMenu\SettingsMenu4"][!CommandMeasure EasingWindow "Reverse" "Droptop\DropdownBar\Other\ContextBox"][#EasingWindowFolder[#*ActiveFolder*]][!CommandMeasure EasingWindow "Reverse" "Droptop\Other\Folders\Folder13"][!CommandMeasure EasingWindow "Start" "Droptop\Other\Folders\Folder01"][!CommandMeasure EasingWindow "Start" "Droptop\Other\Folders\Folder02"][#EasingWindowTray[#*ActiveTray*]][!CommandMeasure EasingWindow "Reverse" "Droptop\Other\Apps\Application\AppControls"][!CommandMeasure EasingWindow "Start" "Droptop\Other\Apps\Application\AppControls\Folder"]

; Close the open tray (ActiveTray is the SideAppName number). Items without a tray config get no bang.
EasingWindowTray0=[]
EasingWindowTray1=[]
EasingWindowTray2=[!CommandMeasure EasingWindow "Reverse" "Droptop\Other\Apps\Time"]
EasingWindowTray3=[!CommandMeasure EasingWindow "Reverse" "Droptop\Other\Apps\Mail"]
EasingWindowTray4=[!CommandMeasure EasingWindow "Reverse" "Droptop\Other\Apps\Alarm"][!CommandMeasure EasingWindow "Start" "Droptop\Other\Apps\Alarm\Folder"]
EasingWindowTray5=[!CommandMeasure EasingWindow "Reverse" "Droptop\Other\Apps\Volume"]
EasingWindowTray6=[!CommandMeasure EasingWindow "Reverse" "Droptop\Other\Apps\Weather"]
EasingWindowTray7=[!CommandMeasure EasingWindow "Reverse" "Droptop\Other\Apps\Wifi"][!CommandMeasure EasingWindow "Start" "Droptop\Other\Apps\Wifi\Folder"]
EasingWindowTray8=[!CommandMeasure EasingWindow "Reverse" "Droptop\Other\Apps\Battery"]
EasingWindowTray9=[!CommandMeasure EasingWindow "Reverse" "Droptop\Other\Apps\Downloads"]
EasingWindowTray10=[!CommandMeasure EasingWindow "Reverse" "Droptop\Other\Apps\Recent"][!CommandMeasure EasingWindow "Start" "Droptop\Other\Apps\Recent\Folder"]
EasingWindowTray11=[!CommandMeasure EasingWindow "Reverse" "Droptop\Other\Apps\Copy"][!CommandMeasure EasingWindow "Start" "Droptop\Other\Apps\Copy\Folder"]
EasingWindowTray12=[]
EasingWindowTray13=[!CommandMeasure EasingWindow "Reverse" "Droptop Community Apps\Apps\#CustomAppID1#"][!CommandMeasure EasingWindow "Reverse" "Droptop Community Apps\Apps\#CustomAppID1#\Settings"][!CommandMeasure EasingWindow "Start" "Droptop Community Apps\Apps\#CustomAppID1#\Settings\Folder"][!CommandMeasure EasingWindow "Start" "Droptop Community Apps\Apps\#CustomAppID1#\Folder"]
EasingWindowTray14=[!CommandMeasure EasingWindow "Reverse" "Droptop Community Apps\Apps\#CustomAppID2#"][!CommandMeasure EasingWindow "Reverse" "Droptop Community Apps\Apps\#CustomAppID2#\Settings"][!CommandMeasure EasingWindow "Start" "Droptop Community Apps\Apps\#CustomAppID2#\Settings\Folder"][!CommandMeasure EasingWindow "Start" "Droptop Community Apps\Apps\#CustomAppID2#\Folder"]
EasingWindowTray15=[!CommandMeasure EasingWindow "Reverse" "Droptop Community Apps\Apps\#CustomAppID3#"][!CommandMeasure EasingWindow "Reverse" "Droptop Community Apps\Apps\#CustomAppID3#\Settings"][!CommandMeasure EasingWindow "Start" "Droptop Community Apps\Apps\#CustomAppID3#\Settings\Folder"][!CommandMeasure EasingWindow "Start" "Droptop Community Apps\Apps\#CustomAppID3#\Folder"]
EasingWindowTray16=[!CommandMeasure EasingWindow "Reverse" "Droptop Community Apps\Apps\#CustomAppID4#"][!CommandMeasure EasingWindow "Reverse" "Droptop Community Apps\Apps\#CustomAppID4#\Settings"][!CommandMeasure EasingWindow "Start" "Droptop Community Apps\Apps\#CustomAppID4#\Settings\Folder"][!CommandMeasure EasingWindow "Start" "Droptop Community Apps\Apps\#CustomAppID4#\Folder"]
EasingWindowTray17=[!CommandMeasure EasingWindow "Reverse" "Droptop Community Apps\Apps\#CustomAppID5#"][!CommandMeasure EasingWindow "Reverse" "Droptop Community Apps\Apps\#CustomAppID5#\Settings"][!CommandMeasure EasingWindow "Start" "Droptop Community Apps\Apps\#CustomAppID5#\Settings\Folder"][!CommandMeasure EasingWindow "Start" "Droptop Community Apps\Apps\#CustomAppID5#\Folder"]
EasingWindowTray18=[!CommandMeasure EasingWindow "Reverse" "Droptop Community Apps\Apps\#CustomAppID6#"][!CommandMeasure EasingWindow "Reverse" "Droptop Community Apps\Apps\#CustomAppID6#\Settings"][!CommandMeasure EasingWindow "Start" "Droptop Community Apps\Apps\#CustomAppID6#\Settings\Folder"][!CommandMeasure EasingWindow "Start" "Droptop Community Apps\Apps\#CustomAppID6#\Folder"]
EasingWindowTray19=[!CommandMeasure EasingWindow "Reverse" "Droptop Community Apps\Apps\#CustomAppID7#"][!CommandMeasure EasingWindow "Reverse" "Droptop Community Apps\Apps\#CustomAppID7#\Settings"][!CommandMeasure EasingWindow "Start" "Droptop Community Apps\Apps\#CustomAppID7#\Settings\Folder"][!CommandMeasure EasingWindow "Start" "Droptop Community Apps\Apps\#CustomAppID7#\Folder"]
EasingWindowTray20=[!CommandMeasure EasingWindow "Reverse" "Droptop Community Apps\Apps\#CustomAppID8#"][!CommandMeasure EasingWindow "Reverse" "Droptop Community Apps\Apps\#CustomAppID8#\Settings"][!CommandMeasure EasingWindow "Start" "Droptop Community Apps\Apps\#CustomAppID8#\Settings\Folder"][!CommandMeasure EasingWindow "Start" "Droptop Community Apps\Apps\#CustomAppID8#\Folder"]
EasingWindowTray21=[!CommandMeasure EasingWindow "Reverse" "Droptop Community Apps\Apps\#CustomAppID9#"][!CommandMeasure EasingWindow "Reverse" "Droptop Community Apps\Apps\#CustomAppID9#\Settings"][!CommandMeasure EasingWindow "Start" "Droptop Community Apps\Apps\#CustomAppID9#\Settings\Folder"][!CommandMeasure EasingWindow "Start" "Droptop Community Apps\Apps\#CustomAppID9#\Folder"]
EasingWindowTray22=[!CommandMeasure EasingWindow "Reverse" "Droptop Community Apps\Apps\#CustomAppID10#"][!CommandMeasure EasingWindow "Reverse" "Droptop Community Apps\Apps\#CustomAppID10#\Settings"][!CommandMeasure EasingWindow "Start" "Droptop Community Apps\Apps\#CustomAppID10#\Settings\Folder"][!CommandMeasure EasingWindow "Start" "Droptop Community Apps\Apps\#CustomAppID10#\Folder"]
EasingWindowTray23=[!CommandMeasure EasingWindow "Reverse" "Droptop\Other\Apps\Update"][!CommandMeasure EasingWindow "Start" "Droptop\Other\Apps\Update\Folder"]
EasingWindowTray99=[]

; Close the open folder (ActiveFolder 0 = none open, so no bang).
EasingWindowFolder0=[]
EasingWindowFolder1=[!CommandMeasure EasingWindow "Reverse" "Droptop\Other\Folders\Folder1"]
EasingWindowFolder2=[!CommandMeasure EasingWindow "Reverse" "Droptop\Other\Folders\Folder2"]
EasingWindowFolder3=[!CommandMeasure EasingWindow "Reverse" "Droptop\Other\Folders\Folder3"]
EasingWindowFolder4=[!CommandMeasure EasingWindow "Reverse" "Droptop\Other\Folders\Folder4"]
EasingWindowFolder5=[!CommandMeasure EasingWindow "Reverse" "Droptop\Other\Folders\Folder5"]
EasingWindowFolder6=[!CommandMeasure EasingWindow "Reverse" "Droptop\Other\Folders\Folder6"]
EasingWindowFolder7=[!CommandMeasure EasingWindow "Reverse" "Droptop\Other\Folders\Folder7"]
EasingWindowFolder8=[!CommandMeasure EasingWindow "Reverse" "Droptop\Other\Folders\Folder8"]
EasingWindowFolder9=[!CommandMeasure EasingWindow "Reverse" "Droptop\Other\Folders\Folder9"]
EasingWindowFolder10=[!CommandMeasure EasingWindow "Reverse" "Droptop\Other\Folders\Folder10"]
EasingWindowFolder11=[!CommandMeasure EasingWindow "Reverse" "Droptop\Other\Folders\Folder11"]
EasingWindowFolder12=[!CommandMeasure EasingWindow "Reverse" "Droptop\Other\Folders\Folder12"]
EasingWindowFolder13=[!CommandMeasure EasingWindow "Reverse" "Droptop\Other\Folders\Folder13"]
; Re-show the open folder (ActiveFolder 1-13); 0 = none open, and there is no Folder0 config.
ShowFadeFolder0=[]
ShowFadeFolder1=[!ShowFade "Droptop\Other\Folders\Folder1"]
ShowFadeFolder2=[!ShowFade "Droptop\Other\Folders\Folder2"]
ShowFadeFolder3=[!ShowFade "Droptop\Other\Folders\Folder3"]
ShowFadeFolder4=[!ShowFade "Droptop\Other\Folders\Folder4"]
ShowFadeFolder5=[!ShowFade "Droptop\Other\Folders\Folder5"]
ShowFadeFolder6=[!ShowFade "Droptop\Other\Folders\Folder6"]
ShowFadeFolder7=[!ShowFade "Droptop\Other\Folders\Folder7"]
ShowFadeFolder8=[!ShowFade "Droptop\Other\Folders\Folder8"]
ShowFadeFolder9=[!ShowFade "Droptop\Other\Folders\Folder9"]
ShowFadeFolder10=[!ShowFade "Droptop\Other\Folders\Folder10"]
ShowFadeFolder11=[!ShowFade "Droptop\Other\Folders\Folder11"]
ShowFadeFolder12=[!ShowFade "Droptop\Other\Folders\Folder12"]
ShowFadeFolder13=[!ShowFade "Droptop\Other\Folders\Folder13"]

HideOnAutohide0=[]
HideOnAutohide1=[!Hide "Droptop\DropdownBar"]

TabletModeON=0

DropdownAnimationSpeed=250

AutohideAnimationSpeed1=500
AutohideAnimationSpeed2=250
AutohideAnimationSpeed3=150
AutohideAnimationSpeed4=25

AutohideDelay1=1
AutohideDelay2=2
AutohideDelay3=3
AutohideDelay4=4

BarXposOffset1=0
BarXposOffset2=([#SCREENAREAWIDTH]*0.05)
BarXposOffset3=([#SCREENAREAWIDTH]*0.10)
BarXposOffset4=([#SCREENAREAWIDTH]*0.15)
BarXposOffset5=([#SCREENAREAWIDTH]*0.20)

;---

PrevVolumeLevel=100

PlayerTitle0=
PlayerArtist0=

PlayerTitle1=  
PlayerArtist1= 

PlayerTitle2=
PlayerArtist2= 

WebNowPlayingAlbumImage=
MediaPlayerNowPlayingAlbumImage=

WebDuration=1

SkipSeconds1=5
SkipSeconds2=10
SkipSeconds3=15
SkipSeconds4=30
SkipSeconds5=60

;---

OpenCalendar0=["https://calendar.google.com/calendar/r"]
OpenCalendar1=[outlookcal:]

;---

PomoMinutes0=0
PomoMinutes1=5
PomoMinutes2=10
PomoMinutes3=15
PomoMinutes4=20
PomoMinutes5=30
PomoMinutes6=45
PomoMinutes7=60
PomoMinutes8=90

;---

PREVmLastUpdated=26/04/26 01:49
PREVmCurrentIcon=jdwi-partly-cloudy-day
PREVmCurrentTemperature=13
PREVmCurrentTemperatureFeelsLike=12
PREVmCurrentPhrase="Fair" 
PREVmCurrentWindSpeed=8
PREVmCurrentWindDirectionCardinal="S"
PREVmCurrentHumidity=52
PREVmCurrentSunrise=6.16
PREVmCurrentSunset=20.14

PREVmCheckDay0DayOrNight=Night
PREVmDay0NightDaypart="Tonight"

PREVmDay0Weekday=Sunday
PREVmDay0TemperatureMax=13
PREVmDay0TemperatureMin=5
PREVmDay0Icon=jdwi-cloudy
PREVmDay0Phrase="Cloudy"
PREVmDay0Precipitation=20

PREVmNight0TemperatureMax=5
PREVmNight0Icon=jdwi-partly-cloudy-night
PREVmNight0Phrase="Mostly Clear"
PREVmNight0Precipitation=0

PREVmDay1Weekday=Monday
PREVmDay1TemperatureMax=14
PREVmDay1TemperatureMin=9
PREVmDay1Icon=jdwi-partly-cloudy-day
PREVmDay1Phrase="Mostly Sunny"
PREVmDay1Precipitation=10

PREVmDay2Weekday=Tuesday
PREVmDay2TemperatureMax=13
PREVmDay2TemperatureMin=7
PREVmDay2Icon=jdwi-rain
PREVmDay2Phrase="Rain"
PREVmDay2Precipitation=80

PREVmDay3Weekday=Wednesday
PREVmDay3TemperatureMax=9
PREVmDay3TemperatureMin=4
PREVmDay3Icon=jdwi-rain
PREVmDay3Phrase="Rain"
PREVmDay3Precipitation=80

APIKey=71f92ea9dd2f4790b92ea9dd2f779061

;---

GmailLastUpdated=02/03/26 06:08

MailLink1=
MailAuthor1=
MailSubject1=								  				                  

MailLink2=
MailAuthor2=
MailSubject2=

MailLink3=
MailAuthor3=
MailSubject3=

MailLink4=
MailAuthor4=
MailSubject4=

MailLink5=
MailAuthor5=
MailSubject5=                                                   

MailAuthor6=
MailAuthor7=
MailAuthor8=

;---

Alarm1=#@#Sounds\Alarm1.wav
Alarm2=#@#Sounds\Alarm2.wav
Alarm3=#@#Sounds\Alarm3.wav
Alarm4=#@#Sounds\Alarm4.wav
Alarm5=#@#Sounds\Alarm5.wav
Alarm6=#@#Sounds\Alarm6.wav
Alarm7=#@#Sounds\Alarm7.wav
Alarm8=#@#Sounds\Alarm8.wav
Alarm9=#@#Sounds\Alarm9.wav
Alarm10=#@#Sounds\Alarm10.wav

;---

TimeLeadingZero0=
TimeLeadingZero1=#

TimeFormatA0=I
TimeFormatA1=H
TimeFormatB0=%p
TimeFormatB1=

;---

WifiTextVisible1=1
WifiTextVisible2=1
WifiTextVisible3=0

WifiText1=[#*SSIDName*]
WifiText2=[#*IPAddress*]
WifiText3=

WifiTextHidden=1

;---

PlayerCoverLoc0=
PlayerCoverLoc1=#@#Images\Media\CoverBlank.png

PlayerPreviousAction1=Previous
PlayerPreviousAction6=Previous

PlayerNextAction1=Next
PlayerNextAction6=Next

PlayerPlayAction1=PlayPause
PlayerPlayAction6=PlayPause

WebStatus=0
WebState=0
WebShuffleON=0
WebRepeatON=1

AlbumMask1=Square
AlbumMask2=Circle
AlbumMask3=Hexagon

AlbumBlurTint=215,215,215
AlbumShadowTint=[#*DropdownFontColor1*]

MediaUpdateDivider=2

NowPlayingClipW0=(([BlankSpaceMarkerEND:X]-[BlankSpaceMarkerBEGIN:X])<0?0:(([BlankSpaceMarkerEND:X]-[BlankSpaceMarkerBEGIN:X])*1))
NowPlayingClipW1=(([BlankSpaceMarkerEND:X]-[TimeCenter:XW])<0?0:(([BlankSpaceMarkerEND:X]-[TimeCenter:XW]-(45*#DroptopSize#))*1))
                                                                                                                                      
;---

BatteryPowerPercent=75
BatteryPowerFraction=8
BatteryPowerLow=0

BatteryBlacklightLevel=99

ChargingStatus=0

DisableMouseOverActions00=[!DisableMouseAction * "MouseOverAction" "Droptop\DropdownBar"]
DisableMouseOverActions10=[!EnableMouseAction * "MouseOverAction|MouseLeaveAction" "Droptop\DropdownBar"]

DisableMouseOverActions01=[!DisableMouseAction * "MouseOverAction" "Droptop\DropdownBar"]
DisableMouseOverActions11=[!EnableMouseAction * "MouseOverAction|MouseLeaveAction" "Droptop\DropdownBar"]

DisableMouseOverActionsB0=[]
DisableMouseOverActionsB1=[!DisableMouseAction * "LeftMouseDownAction|RightMouseDownAction" "Droptop\DropdownBar"]


;---

TrayButton10=["#@#Scripts\DroptopAHK.#AHKType#" "ActivateTray#Win10Apps#" "[&AppDrawerX]" "[&AppDrawerY]" "0" "Button2"]
TrayButton11=["#@#Scripts\DroptopAHK.#AHKType#" "ActivateTray#Win10Apps#" "[&AppDrawerX]" "[&AppDrawerY]" "0" "Button2"]

TraySelect=0

;---

TopBarWidth=#SCREENAREAWIDTH#
; Width of the space the AppBar plugin granted to the bar (smaller than the monitor when the taskbar is on a side edge), written by AppBar.ini
AppBarWidth=#SCREENAREAWIDTH#

MaxItem=20

Blue=35,135,255
Lime=67,255,100
Lime2=56,250,138
Red=255,60,50
Roze=255,45,85
Gray=192,192,192
Silver=235,235,235
Yellow=255,225,95

Folder1X=264
Folder2X=388
Folder3X=537
Folder4X=605
Folder5X=479
Folder6X=653
Folder7X=658
Folder8X=1038
Folder9X=991
Folder10X=1078
Folder11X=1139
Folder12X=1213

Folder13X=545
FolderOverflowX=901

HomeX=141
ApplicationX=258
AppDrawerX=2566
CopyX=2440
WifiX=2337
VolumeX=1668
AlarmX=514
BatteryX=2276
DownloadsX=1789
NotesX=1226
MailX=2315
RecentX=2596
TimeX=2844
VolumeIconX=1742
WeatherX=2598
CustomApp1X=2570
CustomApp2X=2541
CustomApp3X=2100
CustomApp4X=1850
CustomApp5X=2299
CustomApp6X=1795
CustomApp7X=1734
CustomApp8X=2273
CustomApp9X=2692
CustomApp10X=1606
UpdateX=1825

TopBarX=0
TopBarY=0

TopBarX.Minus=0
TopBarX.Plus=0

Symbols=4

ForceOpaque=0

DroptopSleepMode=0
DroptopSleepMinutes=5

TimeInSeconds0=
TimeInSeconds1="([#*TimeInSeconds*])"

HomeIconColor0=Mono
HomeIconColor1=Color

HomeIconCat1=Logos
HomeIconCat2=Creatures
HomeIconCat3=Food
HomeIconCat4=Seasonal
HomeIconCat5=Objects
HomeIconCat6=Symbols

NumberOfItems.Category1=17
NumberOfItems.Category2=14
NumberOfItems.Category3=20
NumberOfItems.Category4=19
NumberOfItems.Category5=17
NumberOfItems.Category6=13

NumberOfHomeCategories=6

HomeButtonLocation00=#@#TopImages\Home\#HomeIconWH#\[#HomeIconCat[#*HomeIconCatNum*]]\Mono[#TopIconShadows[#TopBarFontShadow][#*ChamLum1*][#LockTopBarShadow[#*LockTopBarShadowNum*]]]\[#*HomeIconIndex*]
HomeButtonLocation10=#SKINSPATH#Droptop Folders\Other files\Home\Button[#TopIconShadows[#TopBarFontShadow][#*ChamLum1*][#LockTopBarShadow[#*LockTopBarShadowNum*]]].png

HomeButtonLocation01=#@#TopImages\Home\#HomeIconWH#\[#HomeIconCat[#*HomeIconCatNum*]]\Color[#TopIconShadows100]\[#*HomeIconIndex*]
HomeButtonLocation11=#SKINSPATH#Droptop Folders\Other files\Home\ButtonColor[#TopIconShadows100].png

WinButtonLocation0=#SKINSPATH#Droptop Folders\Other files\WinButton\Win[#*HomeColorNum*][#TopIconShadows[#TopBarFontShadow][#*ChamLum1*][#LockTopBarShadow[#*LockTopBarShadowNum*]]].png
WinButtonLocation1=#SKINSPATH#Droptop Folders\Other files\WinButton\Win[#*HomeColorNum*][#TopIconShadows100].png

HomeButtonColor0=[#*TopBarHomeIconColor*],[#*TopBarTitleOpacity*]
HomeButtonColor1=255,255,255,[#*TopBarTitleOpacity*]

HomeButtonColorOver0=#*TopBarFontColor2*#,#*HighlightFontOpacity1*#
HomeButtonColorOver1=255,255,255,#*TopBarTitleOpacity*#

HomeButtonColorLeave0=#*TopBarHomeIconColor*#,#*TopBarTitleOpacity*#
HomeButtonColorLeave1=255,255,255,#*TopBarTitleOpacity*#

HomeButtonSize0=1
HomeButtonSize1=1.35

LockTopBarShadow0=[#*ReverseDarkLight*]
LockTopBarShadow1=0

HLSelectedShape1=(#DropdownMenuCutout#+#DropdownHLOffsetX#),0,([#*DropdownMenuWidth*]+[#*DropdownMenuWidthOffset*]-(#DropdownMenuCutout#*2)+(([#*DropdownMenuWidth*]+[#*SysAppMenuWOffset*]-(#DropdownMenuCutout#*2))%1)-(#DropdownHLOffsetX#*2)),#DropdownItemHeight#,[#*DropdownHighlightCorner*] | Fill LinearGradient HLColorGradient | StrokeWidth #DropdownHLStrokeWidth# | Stroke Color 0,0,0,#DropdownHLStrokeOpacity#
HLSelectedShape2=(#DropdownMenuCutout#+#DropdownHLOffsetX#+(0.5*#DroptopSize#)),(0.5*#DroptopSize#),([#*DropdownMenuWidth*]+[#*DropdownMenuWidthOffset*]+[#*SysAppMenuWOffset*]-(#DropdownMenuCutout#*2)+(([#*DropdownMenuWidth*]-(#DropdownMenuCutout#*2))%1)-(#DropdownHLOffsetX#*2)-(1*#DroptopSize#)),(#DropdownItemHeight#-(1*#DroptopSize#)),[#*DropdownHighlightCorner*] | Fill Color [#*DropdownItemHL*],25 | StrokeWidth (2*#DroptopSize#) | Stroke Color [#*DropdownItemHL*],255

HLSelectedShapeB1=(#DropdownMenuCutout#+#DropdownHLOffsetX#),0,([#*DropdownMenuWidth*]+[#*DropdownMenuWidthOffset*]+[#*SysAppMenuWOffset*]-(#DropdownMenuCutout#*2)+(([#*DropdownMenuWidth*]-(#DropdownMenuCutout#*2))%1)-(#DropdownHLOffsetX#*2)),#DropdownItemHeight#,#DropdownHighlightCorner# | Fill LinearGradient HLColorGradient | StrokeWidth 0
HLSelectedShapeB2=(#DropdownMenuCutout#+#DropdownHLOffsetX#+(0.5*#DroptopSize#)),(0.5*#DroptopSize#),([#*DropdownMenuWidth*]+[#*DropdownMenuWidthOffset*]+[#*SysAppMenuWOffset*]-(#DropdownMenuCutout#*2)+(([#*DropdownMenuWidth*]-(#DropdownMenuCutout#*2))%1)-(#DropdownHLOffsetX#*2)-(1*#DroptopSize#)),(#DropdownItemHeight#-(1*#DroptopSize#)),#DropdownHighlightCorner# | Fill Color [#*DropdownItemHL*],25 | StrokeWidth (2*#DroptopSize#) | Stroke Color [#*DropdownItemHL*],255

HLSelectedOption0=
HLSelectedOption1=
HLSelectedOption2=

FlatTopShape=Rectangle #DropdownMenuCutout#,0,(([#*DropdownMenuWidth*]+2+[#*DropdownMenuWidthOffset*]-(#DropdownMenuCutout#*2))*#DropdownMenuFlatTop#),((#DropdownBGCorner#+2)*(#DropdownMenuFlatTop#*((#TopBarSections#-1)*-1))),0 | Fill Color 0,0,0 | StrokeWidth 99

HighlightFlatTopShape00=Rectangle 0,(#TopBarHLOffsetH#+#TopBarHLOffsetY#+(#TopBarSectionSpacingY#*#TopBarSections#)),(([[#*HighlightedButton*]:W]-(([[#*HighlightedButton*]:W]-[[#*CURRENTSECTION*]:W])*(1-[#*ActionTimer.HLFadeIn*])))*((#TopBarHLSkew#-1)*-1)),(#TopBarHighlightCorner#*((#TopBarSections#-1)*-1)),(#TopBarHighlightCorner#*#TopBarSections#) | StrokeWidth 0 | Fill Color 0,0,0 | Skew #TopBarSkew#,0
HighlightFlatTopShape01=Rectangle 0,0,0,0,0

HighlightFlatTopShape10=Rectangle [[#*CurrentMeter*]:X],(#TopBarHLOffsetH#+#TopBarHLOffsetY#+(#TopBarSectionSpacingY#*#TopBarSections#)),(([[#*CurrentMeter*]:W]-(([[#*CurrentMeter*]:W]-[[#*CURRENTSECTION*]:W])*(1-[#*ActionTimer.HLFadeIn*])))*((#TopBarHLSkew#-1)*-1)),(#TopBarHighlightCorner#*((#TopBarSections#-1)*-1)),(#TopBarHighlightCorner#*#TopBarSections#) | StrokeWidth 0 | Fill Color 0,0,0 | Skew #TopBarSkew#,0
HighlightFlatTopShape11=Rectangle 0,0,0,0,0

;-------------------------

TopBarTextShadow0000=Shadow | 0 | 0 | 0 | 0,0,0,0
TopBarTextShadow0100=Shadow | 0 | 0 | 0 | 0,0,0,0
TopBarTextShadow1100=Shadow | 0 | 0 | 0 | 0,0,0,0

TopBarTextShadow0001=Shadow | 0 | (1*#DroptopSize#) | [#*TopBarFontShadowBlur*] | 0,0,0,185
TopBarTextShadow0101=Shadow | 0 | (1*#DroptopSize#) | [#*TopBarFontShadowBlur*] | 0,0,0,185
TopBarTextShadow1101=Shadow | 0 | (1*#DroptopSize#) | [#*TopBarFontShadowBlur*] | 0,0,0,185

TopBarTextShadow0010=Shadow | 0 | 0 | 0 | 0,0,0,0
TopBarTextShadow0110=Shadow | 0 | 0 | 0 | 0,0,0,0
TopBarTextShadow1110=Shadow | 0 | 0 | 0 | 0,0,0,0

TopBarTextShadow0011=Shadow | 0 | (1*#DroptopSize#) | [#*TopBarFontShadowBlur*] | 0,0,0,185
TopBarTextShadow0111=Shadow | 0 | (1*#DroptopSize#) | [#*TopBarFontShadowBlur*] | 0,0,0,185
TopBarTextShadow1111=Shadow | 0 | (1*#DroptopSize#) | [#*TopBarFontShadowBlur*] | 0,0,0,185

DropdownTextShadow00=Shadow | 0 | 0 | 0 | 0,0,0,0
DropdownTextShadow01=Shadow | 0 | 0 | 0 | 0,0,0,0
DropdownTextShadow11=Shadow | 0 | 0 | 0 | 0,0,0,0
DropdownTextShadow10=Shadow | 0 | (1*#DroptopSize#) | [#*DropdownFontShadowBlur*] | 0,0,0,100

;-------------------------

TopBarLabelColor1=
TopBarLabelColor2=156,0,49
TopBarLabelColor3=153,51,0
TopBarLabelColor4=156,87,36
TopBarLabelColor5=0,97,0
TopBarLabelColor6=0,51,153
TopBarLabelColor7=102,0,102
TopBarLabelColor8=28,28,28

TopBarLabelColorBG1=0,0,0,0
TopBarLabelColorBG2=255,199,206
TopBarLabelColorBG3=255,204,153
TopBarLabelColorBG4=255,235,156
TopBarLabelColorBG5=198,239,206
TopBarLabelColorBG6=204,236,255
TopBarLabelColorBG7=255,204,255
TopBarLabelColorBG8=221,221,221

TopBarLabelPadding=1

TopBarTitleCase0=None
TopBarTitleCase1=UPPER
TopBarTitleCase2=lower

TopBarTitleCaseApp0=UPPER
TopBarTitleCaseApp1=UPPER
TopBarTitleCaseApp2=lower

PopupInFullscreenZpos00=-2
PopupInFullscreenZpos01=2
PopupInFullscreenZpos11=2
PopupInFullscreenZpos10=1

NotificationTextColor00=[#*TopBarFontColor1*]
NotificationTextColor10=255,255,255

NotificationTextColor01=[#*NowPlayingColor*]
NotificationTextColor11=[#*NowPlayingColor*]

MacOSFinder0=Explorer
MacOSFinder1=Finder

DropdownStringEffect=None

TopBarMouseLeaveActionBang0=
TopBarMouseLeaveActionBang1=[!Zpos 1 "Droptop\DropdownBar"]

TopBarMouseLeaveAction01010=[!Zpos 2 "Droptop\Other\BackgroundProcesses"][!Zpos #ZposFocused# "Droptop\DropdownBar"]
TopBarMouseLeaveAction10010=[!SetOption MouseY1 Disabled "(#*AlwaysShowSkin*#=1?1:(#*AutohideTopBar*#=1?0:1))" "Droptop\Other\BackgroundProcesses"][!UpdateMeasureGroup MouseXY "Droptop\Other\BackgroundProcesses"]
TopBarMouseLeaveAction00010=[!Zpos 2 "Droptop\Other\BackgroundProcesses"][!Zpos #ZposFocused# "Droptop\DropdownBar"]
TopBarMouseLeaveAction01110=[!Zpos 2 "Droptop\Other\BackgroundProcesses"][!Zpos #ZposFocused# "Droptop\DropdownBar"]
TopBarMouseLeaveAction10110=[!SetOption MouseY1 Disabled "(#*AlwaysShowSkin*#=1?1:(#*AutohideTopBar*#=1?0:1))" "Droptop\Other\BackgroundProcesses"][!UpdateMeasureGroup MouseXY "Droptop\Other\BackgroundProcesses"]
TopBarMouseLeaveAction00110=[!Zpos 2 "Droptop\Other\BackgroundProcesses"][!Zpos #ZposFocused# "Droptop\DropdownBar"]

TopBarMouseLeaveAction01000=[#TopBarMouseLeaveActionBang[#PopupInFullscreen]]
TopBarMouseLeaveAction10000=[!SetOption MouseY1 Disabled "(#*AlwaysShowSkin*#=1?1:(#*AutohideTopBar*#=1?0:1))" "Droptop\Other\BackgroundProcesses"][!UpdateMeasureGroup MouseXY "Droptop\Other\BackgroundProcesses"]
TopBarMouseLeaveAction00000=[!Zpos -2 "Droptop\DropdownBar"]
TopBarMouseLeaveAction01100=
TopBarMouseLeaveAction10100=[!SetOption MouseY1 Disabled "(#*AlwaysShowSkin*#=1?1:(#*AutohideTopBar*#=1?0:1))" "Droptop\Other\BackgroundProcesses"][!UpdateMeasureGroup MouseXY "Droptop\Other\BackgroundProcesses"]
TopBarMouseLeaveAction00100=[!Zpos -2 "Droptop\DropdownBar"]

TopBarMouseLeaveAction01011=[!Zpos 2 "Droptop\Other\BackgroundProcesses"][!Zpos #ZposFocused# "Droptop\DropdownBar"]
TopBarMouseLeaveAction10011=
TopBarMouseLeaveAction00011=[!Zpos 2 "Droptop\Other\BackgroundProcesses"][!Zpos #ZposFocused# "Droptop\DropdownBar"]
TopBarMouseLeaveAction01111=[!Zpos 2 "Droptop\Other\BackgroundProcesses"][!Zpos #ZposFocused# "Droptop\DropdownBar"]
TopBarMouseLeaveAction10111=
TopBarMouseLeaveAction00111=[!Zpos 2 "Droptop\Other\BackgroundProcesses"][!Zpos #ZposFocused# "Droptop\DropdownBar"]

TopBarMouseLeaveAction01001=[#TopBarMouseLeaveActionBang[#PopupInFullscreen]]
TopBarMouseLeaveAction10001=
TopBarMouseLeaveAction00001=[!Zpos -2 "Droptop\DropdownBar"]
TopBarMouseLeaveAction01101=
TopBarMouseLeaveAction10101=
TopBarMouseLeaveAction00101=[!Zpos -2 "Droptop\DropdownBar"]

PowerMenuLoadState=0

PowerMenuActionTimer0=[]
PowerMenuActionTimer1=[!SetOption #CURRENTSECTION#Icon ImageTint "#*DropdownFontColor1*#" "Droptop\Other\PowerMenu"][!SetOption #CURRENTSECTION# FontColor "#*DropdownFontColor1*#" "Droptop\Other\PowerMenu"][!UpdateMeter #CURRENTSECTION# "Droptop\Other\PowerMenu"][!UpdateMeter #CURRENTSECTION#Icon "Droptop\Other\PowerMenu"][!HideMeterGroup Highlight "Droptop\Other\PowerMenu"][!CommandMeasure MeasureActionTimer "Execute 2" "Droptop\Other\PowerMenu"]

HideAll=[!HideFadeGroup Folder][!Delay 105][!SetVariable ActiveAll 0 "Droptop\DropdownBar"][!SetVariable ActiveTray 0 "Droptop\DropdownBar"][!SetVariable ActiveFolder 0 "Droptop\DropdownBar"][!SetVariable ActiveAll 0][!SetVariable ActiveTray 0][!SetVariable ActiveFolder 0][#PowerMenuActionTimer[#*PowerMenuLoadState*]][!HideFadeGroup Folders][!HideFadeGroup Tray][!HideFadeGroup ContextBox][!HideMeterGroup HighlightSelected "Droptop\DropdownBar"][!UpdateMeterGroup Folders "Droptop\DropdownBar"][!UpdateMeterGroup SysTray "Droptop\DropdownBar"][!Redraw "Droptop\DropdownBar"][!HideMeterGroup HighlightSelected][!UpdateMeterGroup Folders][!UpdateMeterGroup SysTray][!Redraw]

SetCustomAppPosition=[!WriteKeyValue Variables CustomAppPosition [#CustomApp[#[#*CURRENTSECTION*]Num]Num] "#SKINSPATH#Droptop Community Apps\Apps\[#CustomAppID[#[#*CURRENTSECTION*]Num]]\Config\MainConfig.inc"][!WriteKeyValue Variables CustomAppPosition [#CustomApp[#[#*CURRENTSECTION*]Num]Num] "#SKINSPATH#Droptop Community Apps\Apps\[#CustomAppID[#[#*CURRENTSECTION*]Num]]\Folder\Config\FolderConfig.inc"][!WriteKeyValue Variables CustomAppPosition [#CustomApp[#[#*CURRENTSECTION*]Num]Num] "#SKINSPATH#Droptop Community Apps\Apps\[#CustomAppID[#[#*CURRENTSECTION*]Num]]\Settings\Config\MainConfig.inc"][!WriteKeyValue Variables CustomAppPosition [#CustomApp[#[#*CURRENTSECTION*]Num]Num] "#SKINSPATH#Droptop Community Apps\Apps\[#CustomAppID[#[#*CURRENTSECTION*]Num]]\Settings\Folder\Config\FolderConfig.inc"]

RefreshNotification=[!SetOption Home ImageName "#SKINSPATH#Droptop\@Resources\TopImages\Home\Refresh[#TopIconShadows[#HomeColorNum]00].png" "Droptop\DropdownBar"][!UpdateMeter Home "Droptop\DropdownBar"][!Redraw "Droptop\DropdownBar"][!Delay 10][!SetOption Home ImageName "[#HomeButtonLocation[#**CustomHomeButton**][#**HomeColorNum**]]" "Droptop\DropdownBar"][!UpdateMeter Home "Droptop\DropdownBar"][!Redraw "Droptop\DropdownBar"]

StringCase1=Lowercase
StringCase2=Uppercase
StringCase3=Sentencecase
StringCase4=Capitalcase
StringCase5=Oppositecase
StringCase6=Alternatingcase
StringCase7=Snakecase
StringCase8=Kebabcase

ChameleonType0=Desktop
ChameleonType1=File

ChameleonFilePath=%APPDATA%\Microsoft\Windows\Themes\WallpaperEngineOverride.jpg

ResetActiveFolders=[!SetVariable 1FolderActive 0][!SetVariable 2FolderActive 0][!SetVariable 3FolderActive 0][!SetVariable 4FolderActive 0][!SetVariable 5FolderActive 0][!SetVariable 6FolderActive 0][!SetVariable 7FolderActive 0][!SetVariable 8FolderActive 0][!SetVariable 9FolderActive 0][!SetVariable 10FolderActive 0][!SetVariable 11FolderActive 0][!SetVariable 12FolderActive 0][!SetVariable 13FolderActive 0][!SetVariable 14FolderActive 0][!SetVariable 15FolderActive 0][!SetVariable 16FolderActive 0][!SetVariable 17FolderActive 0][!SetVariable 18FolderActive 0][!SetVariable 19FolderActive 0][!SetVariable 20FolderActive 0][!SetVariable 21FolderActive 0][!SetVariable 22FolderActive 0][!SetVariable 23FolderActive 0][!SetVariable 24FolderActive 0][!SetVariable 25FolderActive 0][!SetVariable 26FolderActive 0][!SetVariable 27FolderActive 0][!SetVariable 28FolderActive 0][!SetVariable 29FolderActive 0][!SetVariable 30FolderActive 0][!SetVariable 99FolderActive 0]

OptionChanged=[!SetVariable SettingsMenuChanged.Suite 1 "Droptop\Other\BackgroundProcesses"]
OptionChanged.Suite=[!SetVariable SettingsMenuChanged.Suite 1 "Droptop\Other\BackgroundProcesses"]
OptionChanged.Primary=[!SetVariable SettingsMenuChanged.Primary 1 "Droptop\Other\BackgroundProcesses"]
OptionChanged.Folders=[!SetVariable SettingsMenuChanged.Folders 1 "Droptop\Other\BackgroundProcesses"]
OptionChanged.Restart=[!SetVariable SettingsMenuChanged.Restart 1 "Droptop\Other\BackgroundProcesses"]
OptionChanged.Background=[!SetVariable SettingsMenuChanged.Background 1 "Droptop\Other\BackgroundProcesses"]

HideFade0=[!Hide]
HideFade1=[!HideFade]

HideFadeSys0=[!Hide]
HideFadeSys1=[]

HideType=Hide

DeactivateAll0=
DeactivateAll1=

FolderMouseOverTime=200
FolderMouseOverTime0=200
FolderMouseOverTime1=99999

DroptopIsUpdate=0

CrashDetected=0

NumberOfCrashes=0

SettingsDirectory1=SettingsMenu1.1.8
SettingsDirectory2=SettingsMenu2.1.8.4
SettingsDirectory3=SettingsMenu3.1.5.1.1

SettingsDirectoryCopy1=#HomeItem1#
SettingsDirectoryCopy2=#HomeItem1# >> [##SettingsDirectory1#]
SettingsDirectoryCopy3=#HomeItem1# >> [##SettingsDirectory1#] >> [##SettingsDirectory2#]
SettingsDirectoryCopy4=#HomeItem1# >> [##SettingsDirectory1#] >> [##SettingsDirectory2#] >> [##SettingsDirectory3#]

ErrorMessage=***** DROPTOP AUTHOR: The errors in this log are redundancies only. Please ignore. *****

SideAppName0=None
SideAppName1=NewDesktop
SideAppName2=Time
SideAppName3=Mail
SideAppName4=Alarm
SideAppName5=Volume
SideAppName6=Weather
SideAppName7=Wifi
SideAppName8=Battery
SideAppName9=Downloads
SideAppName10=Recent
SideAppName11=Copy
SideAppName12=AppDrawer
SideAppName13=CustomApp1
SideAppName14=CustomApp2
SideAppName15=CustomApp3
SideAppName16=CustomApp4
SideAppName17=CustomApp5
SideAppName18=CustomApp6
SideAppName19=CustomApp7
SideAppName20=CustomApp8
SideAppName21=CustomApp9
SideAppName22=CustomApp10
SideAppName23=Update
; Bar button file of each name in AppButtons. Without the Supporter package the slots 6-10 use CustomApp<n>Locked.ini.
SideAppFileNone=
SideAppFileNewDesktop=
SideAppFileTime=
SideAppFileMail=
SideAppFileAlarm=
SideAppFileVolume=
SideAppFileWeather=
SideAppFileWifi=
SideAppFileBattery=
SideAppFileDownloads=
SideAppFileRecent=
SideAppFileCopy=
SideAppFileAppDrawer=
SideAppFileCustomApp1=
SideAppFileCustomApp2=
SideAppFileCustomApp3=
SideAppFileCustomApp4=
SideAppFileCustomApp5=
SideAppFileCustomApp6=[#SideAppFileLocked[#AppSlotsOpen]]
SideAppFileCustomApp7=[#SideAppFileLocked[#AppSlotsOpen]]
SideAppFileCustomApp8=[#SideAppFileLocked[#AppSlotsOpen]]
SideAppFileCustomApp9=[#SideAppFileLocked[#AppSlotsOpen]]
SideAppFileCustomApp10=[#SideAppFileLocked[#AppSlotsOpen]]
SideAppFileLocked0=Locked
SideAppFileLocked1=
; Stand-in app of an empty slot, so every path built from the ID finds a file. Written by the .rmskin build too.
EmptySlotID=..\..\Droptop\@Resources\HiddenAppSlot

SideAppName99=Application

CustomAppGroup10=DroptopSuite | T0 | T1 | T2 | T3 | T4 | T5 | T6 | T7 | T8 | T9 | T10 | T11 | T12 | T14 | T15 | T16 | T17 | T18 | T19 | T20 | T21 | T22 | T23 | T24 | T99 | NonWebview | Tray | CustomAppAll | AllApps
CustomAppGroup20=DroptopSuite | T0 | T1 | T2 | T3 | T4 | T5 | T6 | T7 | T8 | T9 | T10 | T11 | T12 | T13 | T15 | T16 | T17 | T18 | T19 | T20 | T21 | T22 | T23 | T24 | T99 | NonWebview | Tray | CustomAppAll | AllApps
CustomAppGroup30=DroptopSuite | T0 | T1 | T2 | T3 | T4 | T5 | T6 | T7 | T8 | T9 | T10 | T11 | T12 | T13 | T14 | T16 | T17 | T18 | T19 | T20 | T21 | T22 | T23 | T24 | T99 | NonWebview | Tray | CustomAppAll | AllApps
CustomAppGroup40=DroptopSuite | T0 | T1 | T2 | T3 | T4 | T5 | T6 | T7 | T8 | T9 | T10 | T11 | T12 | T13 | T14 | T15 | T17 | T18 | T19 | T20 | T21 | T22 | T23 | T24 | T99 | NonWebview | Tray | CustomAppAll | AllApps
CustomAppGroup50=DroptopSuite | T0 | T1 | T2 | T3 | T4 | T5 | T6 | T7 | T8 | T9 | T10 | T11 | T12 | T13 | T14 | T15 | T16 | T18 | T19 | T20 | T21 | T22 | T23 | T24 | T99 | NonWebview | Tray | CustomAppAll | AllApps
CustomAppGroup60=DroptopSuite | T0 | T1 | T2 | T3 | T4 | T5 | T6 | T7 | T8 | T9 | T10 | T11 | T12 | T13 | T14 | T15 | T16 | T17 | T19 | T20 | T21 | T22 | T23 | T24 | T99 | NonWebview | Tray | CustomAppAll | AllApps
CustomAppGroup70=DroptopSuite | T0 | T1 | T2 | T3 | T4 | T5 | T6 | T7 | T8 | T9 | T10 | T11 | T12 | T13 | T14 | T15 | T16 | T17 | T18 | T20 | T21 | T22 | T23 | T24 | T99 | NonWebview | Tray | CustomAppAll | AllApps
CustomAppGroup80=DroptopSuite | T0 | T1 | T2 | T3 | T4 | T5 | T6 | T7 | T8 | T9 | T10 | T11 | T12 | T13 | T14 | T15 | T16 | T17 | T18 | T19 | T21 | T22 | T23 | T24 | T99 | NonWebview | Tray | CustomAppAll | AllApps
CustomAppGroup90=DroptopSuite | T0 | T1 | T2 | T3 | T4 | T5 | T6 | T7 | T8 | T9 | T10 | T11 | T12 | T13 | T14 | T15 | T16 | T17 | T18 | T19 | T20 | T22 | T23 | T24 | T99 | NonWebview | Tray | CustomAppAll | AllApps
CustomAppGroup100=DroptopSuite | T0 | T1 | T2 | T3 | T4 | T5 | T6 | T7 | T8 | T9 | T10 | T11 | T12 | T13 | T14 | T15 | T16 | T17 | T18 | T19 | T20 | T21 | T23 | T24 | T99 | NonWebview | Tray | CustomAppAll | AllApps

CustomAppGroup11=DroptopSuite | DroptopMain | T0 | T1 | T2 | T3 | T4 | T5 | T6 | T7 | T8 | T9 | T10 | T11 | T12 | T14 | T15 | T16 | T17 | T18 | T19 | T20 | T21 | T22 | T23 | T24 | T99 | WebView | CustomAppAll | AllApps
CustomAppGroup21=DroptopSuite | DroptopMain | T0 | T1 | T2 | T3 | T4 | T5 | T6 | T7 | T8 | T9 | T10 | T11 | T12 | T13 | T15 | T16 | T17 | T18 | T19 | T20 | T21 | T22 | T23 | T24 | T99 | WebView | CustomAppAll | AllApps
CustomAppGroup31=DroptopSuite | DroptopMain | T0 | T1 | T2 | T3 | T4 | T5 | T6 | T7 | T8 | T9 | T10 | T11 | T12 | T13 | T14 | T16 | T17 | T18 | T19 | T20 | T21 | T22 | T23 | T24 | T99 | WebView | CustomAppAll | AllApps
CustomAppGroup41=DroptopSuite | DroptopMain | T0 | T1 | T2 | T3 | T4 | T5 | T6 | T7 | T8 | T9 | T10 | T11 | T12 | T13 | T14 | T15 | T17 | T18 | T19 | T20 | T21 | T22 | T23 | T24 | T99 | WebView | CustomAppAll | AllApps
CustomAppGroup51=DroptopSuite | DroptopMain | T0 | T1 | T2 | T3 | T4 | T5 | T6 | T7 | T8 | T9 | T10 | T11 | T12 | T13 | T14 | T15 | T16 | T18 | T19 | T20 | T21 | T22 | T23 | T24 | T99 | WebView | CustomAppAll | AllApps
CustomAppGroup61=DroptopSuite | DroptopMain | T0 | T1 | T2 | T3 | T4 | T5 | T6 | T7 | T8 | T9 | T10 | T11 | T12 | T13 | T14 | T15 | T16 | T17 | T19 | T20 | T21 | T22 | T23 | T24 | T99 | WebView | CustomAppAll | AllApps
CustomAppGroup71=DroptopSuite | DroptopMain | T0 | T1 | T2 | T3 | T4 | T5 | T6 | T7 | T8 | T9 | T10 | T11 | T12 | T13 | T14 | T15 | T16 | T17 | T18 | T20 | T21 | T22 | T23 | T24 | T99 | WebView | CustomAppAll | AllApps
CustomAppGroup81=DroptopSuite | DroptopMain | T0 | T1 | T2 | T3 | T4 | T5 | T6 | T7 | T8 | T9 | T10 | T11 | T12 | T13 | T14 | T15 | T16 | T17 | T18 | T19 | T21 | T22 | T23 | T24 | T99 | WebView | CustomAppAll | AllApps
CustomAppGroup91=DroptopSuite | DroptopMain | T0 | T1 | T2 | T3 | T4 | T5 | T6 | T7 | T8 | T9 | T10 | T11 | T12 | T13 | T14 | T15 | T16 | T17 | T18 | T19 | T20 | T22 | T23 | T24 | T99 | WebView | CustomAppAll | AllApps
CustomAppGroup101=DroptopSuite | DroptopMain | T0 | T1 | T2 | T3 | T4 | T5 | T6 | T7 | T8 | T9 | T10 | T11 | T12 | T13 | T14 | T15 | T16 | T17 | T18 | T19 | T20 | T21 | T23 | T24 | T99 | WebView | CustomAppAll | AllApps

CustomApp1Index=1
CustomApp2Index=2
CustomApp3Index=3
CustomApp4Index=4
CustomApp5Index=5
CustomApp6Index=6
CustomApp7Index=7
CustomApp8Index=8
CustomApp9Index=9
CustomApp10Index=10

0=0
1=1
2=2
3=3
4=4
5=5
6=6
7=7
8=8
9=9
10=10
11=11
12=12
13=13
14=14
15=15
16=16
17=17
18=18
19=19
20=20
21=21
22=22
23=23
24=24
25=25
26=26
27=27
28=28
29=29
30=30

0Icon=0
1Icon=1
2Icon=2
3Icon=3
4Icon=4
5Icon=5
6Icon=6
7Icon=7
8Icon=8
9Icon=9
10Icon=10
11Icon=11
12Icon=12
13Icon=13
14Icon=14
15Icon=15
16Icon=16
17Icon=17
18Icon=18
19Icon=19
20Icon=20
21Icon=21
22Icon=22
23Icon=23
24Icon=24
25Icon=25
26Icon=26
27Icon=27
28Icon=28
29Icon=29
30Icon=30

0Arrow=0
1Arrow=1
2Arrow=2
3Arrow=3
4Arrow=4
5Arrow=5
6Arrow=6
7Arrow=7
8Arrow=8
9Arrow=9
10Arrow=10
11Arrow=11
12Arrow=12
13Arrow=13
14Arrow=14
15Arrow=15
16Arrow=16
17Arrow=17
18Arrow=18
19Arrow=19
20Arrow=20
21Arrow=21
22Arrow=22
23Arrow=23
24Arrow=24
25Arrow=25
26Arrow=26
27Arrow=27

01=1
02=2
03=3
04=4
05=5

1IconArrowUp=1
2IconArrowUp=2
3IconArrowUp=3
4IconArrowUp=4
5IconArrowUp=5
6IconArrowUp=6
7IconArrowUp=7
8IconArrowUp=8
9IconArrowUp=9
10IconArrowUp=10
11IconArrowUp=11
12IconArrowUp=12

1IconArrowDown=1
2IconArrowDown=2
3IconArrowDown=3
4IconArrowDown=4
5IconArrowDown=5
6IconArrowDown=6
7IconArrowDown=7
8IconArrowDown=8
9IconArrowDown=9
10IconArrowDown=10
11IconArrowDown=11
12IconArrowDown=12

1FolderActive=0
2FolderActive=0
3FolderActive=0
4FolderActive=0
5FolderActive=0
6FolderActive=0
7FolderActive=0
8FolderActive=0
9FolderActive=0
10FolderActive=0
11FolderActive=0
12FolderActive=0
13FolderActive=0
14FolderActive=0
15FolderActive=0
16FolderActive=0
17FolderActive=0
18FolderActive=0
19FolderActive=0
20FolderActive=0
21FolderActive=0
22FolderActive=0
23FolderActive=0
24FolderActive=0
25FolderActive=0
26FolderActive=0
27FolderActive=0
28FolderActive=0
29FolderActive=0
30FolderActive=0
99FolderActive=0

TopBarDivider1=1
TopBarDivider2=2
TopBarDivider3=3
TopBarDivider4=4
TopBarDivider5=5
TopBarDivider6=6
TopBarDivider7=7
TopBarDivider8=8
TopBarDivider9=9
TopBarDivider10=10
TopBarDivider11=11
TopBarDivider12=12
TopBarDivider13=13
TopBarDivider14=14
TopBarDivider15=15
TopBarDivider16=16
TopBarDivider17=17
TopBarDivider18=18
TopBarDivider19=19
TopBarDivider20=20
TopBarDivider21=21
TopBarDivider22=22

AppUpdateOnClose1=[!SetVariable SettingsMenuChanged.Suite 1 "Droptop\Other\BackgroundProcesses"]
AppUpdateOnClose2=[!SetVariable SettingsMenuChanged.Suite 1 "Droptop\Other\BackgroundProcesses"]
AppUpdateOnClose3=[!SetVariable SettingsMenuChanged.Suite 1 "Droptop\Other\BackgroundProcesses"]
AppUpdateOnClose4=[!SetVariable SettingsMenuChanged.Suite 1 "Droptop\Other\BackgroundProcesses"]
AppUpdateOnClose5=[!SetVariable SettingsMenuChanged.Suite 1 "Droptop\Other\BackgroundProcesses"]
AppUpdateOnClose6=[!SetVariable SettingsMenuChanged.Suite 1 "Droptop\Other\BackgroundProcesses"]
AppUpdateOnClose7=[!SetVariable SettingsMenuChanged.Suite 1 "Droptop\Other\BackgroundProcesses"]
AppUpdateOnClose8=[!SetVariable SettingsMenuChanged.Suite 1 "Droptop\Other\BackgroundProcesses"]
AppUpdateOnClose13=[!SetVariable SettingsMenuChanged.Suite 1 "Droptop\Other\BackgroundProcesses"]
AppUpdateOnClose14=[!SetVariable SettingsMenuChanged.Suite 1 "Droptop\Other\BackgroundProcesses"]
AppUpdateOnClose15=[!SetVariable SettingsMenuChanged.Suite 1 "Droptop\Other\BackgroundProcesses"]
AppUpdateOnClose16=[!SetVariable SettingsMenuChanged.Suite 1 "Droptop\Other\BackgroundProcesses"]
AppUpdateOnClose17=[!SetVariable SettingsMenuChanged.Suite 1 "Droptop\Other\BackgroundProcesses"]
AppUpdateOnClose18=[!SetVariable SettingsMenuChanged.Suite 1 "Droptop\Other\BackgroundProcesses"]
AppUpdateOnClose19=[!SetVariable SettingsMenuChanged.Suite 1 "Droptop\Other\BackgroundProcesses"]
AppUpdateOnClose20=[!SetVariable SettingsMenuChanged.Suite 1 "Droptop\Other\BackgroundProcesses"]
AppUpdateOnClose21=[!SetVariable SettingsMenuChanged.Suite 1 "Droptop\Other\BackgroundProcesses"]
AppUpdateOnClose22=[!SetVariable SettingsMenuChanged.Suite 1 "Droptop\Other\BackgroundProcesses"]

ActionTimer.HLFadeIn=0.25
ActionTimer.HLFadeInB=0.20

ActionTimer.StartAnimation=0
ActionTimer.StartAnimationLinear=0
ActionTimer.StartAnimationSysSub=0

SubMenuStartingWidth=(40*#DroptopSize#)
SubMenuExtaWidth=1

TopBarMouseLeaveWait=200

AnimationDirection=0
DropdownAnimationDirection0=Reverse
DropdownAnimationDirection1=Start

AnimationStyle1=Linear
AnimationStyle2=InOutCirc
AnimationStyle3=InOutExpo
AnimationStyle4=OutQuad
AnimationStyle5=InOutBack

AnimationMotionStyle=Spring

ActionTimer.RotateIcon=0
ActionTimer.ToggleIcon=0
ActionTimer.ToggleShape=0
ActionTimer.ToggleDirection=1

MeasureCheckmarkA=A
MeasureCheckmarkB=B
MeasureCheckmarkC=C

CheckmarkKey=0

ActionTimer.CheckmarkIconA=0
ActionTimer.CheckmarkIconB=0
ActionTimer.CheckmarkIconC=0

AnimateIconNum=0

HighlightSelectedX=(-999*#DroptopSize#)
HighlightSelectedY=(-999*#DroptopSize#)

ContentFade=1

IconFlip00=Horizontal
IconFlip01=None

IconFlip10=None
IconFlip11=Horizontal

DropdownMenuWidthOffset=0

NumExtDisplays=0

DesktopIsViewed=0

DISCOUNTCODE=VLH9T5A
DroptopSalePrice=5
DroptopSaleDiscount=4
DroptopSalePercent=20

SkinNewVersion=4.449
SkinNewVersionMini=01

NewFeaturesSymbol=⚝
ModificationsSymbol=⚠️
BugFixesSymbol=🦟

UniversalFont=Urbanist
UniversalFontMono=Fira Mono

ChangeLogLine=

OverflowGroupNewDesktopSys0=
OverflowGroupNewDesktopSys1=#SideAppName1#Sys

OverflowGroupTimeSys0=
OverflowGroupTimeSys1=#SideAppName2#Sys

OverflowGroupMailSys0=
OverflowGroupMailSys1=#SideAppName3#Sys

OverflowGroupAlarmSys0=
OverflowGroupAlarmSys1=#SideAppName4#Sys

OverflowGroupVolumeSys0=
OverflowGroupVolumeSys1=#SideAppName5#Sys

OverflowGroupWeatherSys0=
OverflowGroupWeatherSys1=#SideAppName6#Sys

OverflowGroupWifiSys0=
OverflowGroupWifiSys1=#SideAppName7#Sys

OverflowGroupBatterySys0=
OverflowGroupBatterySys1=#SideAppName8#Sys

OverflowGroupDownloadsSys0=
OverflowGroupDownloadsSys1=#SideAppName9#Sys

OverflowGroupRecentSys0=
OverflowGroupRecentSys1=#SideAppName10#Sys

OverflowGroupCopySys0=
OverflowGroupCopySys1=#SideAppName11#Sys

OverflowGroupAppDrawerSys0=
OverflowGroupAppDrawerSys1=#SideAppName12#Sys

OverflowGroupCustomApp1Sys0=
OverflowGroupCustomApp1Sys1=#SideAppName13#Sys

OverflowGroupCustomApp2Sys0=
OverflowGroupCustomApp2Sys1=#SideAppName14#Sys

OverflowGroupCustomApp3Sys0=
OverflowGroupCustomApp3Sys1=#SideAppName15#Sys

OverflowGroupCustomApp4Sys0=
OverflowGroupCustomApp4Sys1=#SideAppName16#Sys

OverflowGroupCustomApp5Sys0=
OverflowGroupCustomApp5Sys1=#SideAppName17#Sys

OverflowGroupCustomApp6Sys0=
OverflowGroupCustomApp6Sys1=#SideAppName18#Sys

OverflowGroupCustomApp7Sys0=
OverflowGroupCustomApp7Sys1=#SideAppName19#Sys

OverflowGroupCustomApp8Sys0=
OverflowGroupCustomApp8Sys1=#SideAppName20#Sys

OverflowGroupCustomApp9Sys0=
OverflowGroupCustomApp9Sys1=#SideAppName21#Sys

OverflowGroupCustomApp10Sys0=
OverflowGroupCustomApp10Sys1=#SideAppName22#Sys

;---

TopBarDivider1.0=TopBarDivider0
TopBarDivider1.1=TopBarDivider1

TopBarDivider2.0=TopBarDivider0
TopBarDivider2.1=TopBarDivider2

TopBarDivider3.0=TopBarDivider0
TopBarDivider3.1=TopBarDivider3

TopBarDivider4.0=TopBarDivider0
TopBarDivider4.1=TopBarDivider4

TopBarDivider5.0=TopBarDivider0
TopBarDivider5.1=TopBarDivider5

TopBarDivider6.0=TopBarDivider0
TopBarDivider6.1=TopBarDivider6

TopBarDivider7.0=TopBarDivider0
TopBarDivider7.1=TopBarDivider7

TopBarDivider8.0=TopBarDivider0
TopBarDivider8.1=TopBarDivider8

TopBarDivider9.0=TopBarDivider0
TopBarDivider9.1=TopBarDivider9

TopBarDivider10.0=TopBarDivider0
TopBarDivider10.1=TopBarDivider10

TopBarDivider11.0=TopBarDivider0
TopBarDivider11.1=TopBarDivider11

TopBarDivider12.0=TopBarDivider0
TopBarDivider12.1=TopBarDivider12

TopBarDivider13.0=TopBarDivider0
TopBarDivider13.1=TopBarDivider13

TopBarDivider14.0=TopBarDivider0
TopBarDivider14.1=TopBarDivider14

TopBarDivider15.0=TopBarDivider0
TopBarDivider15.1=TopBarDivider15

TopBarDivider16.0=TopBarDivider0
TopBarDivider16.1=TopBarDivider16

TopBarDivider17.0=TopBarDivider0
TopBarDivider17.1=TopBarDivider17

TopBarDivider18.0=TopBarDivider0
TopBarDivider18.1=TopBarDivider18

TopBarDivider19.0=TopBarDivider0
TopBarDivider19.1=TopBarDivider19

TopBarDivider20.0=TopBarDivider0
TopBarDivider20.1=TopBarDivider20

TopBarDivider21.0=TopBarDivider0
TopBarDivider21.1=TopBarDivider21

TopBarDivider22.0=TopBarDivider0
TopBarDivider22.1=TopBarDivider22

TintIconOnMouseover0=[]
TintIconOnMouseover1=[!SetOption [#*CurrentSubFolder*]Icon ImageTint "#*DropdownFontColor2*#,#*HighlightFontOpacity2*#"][!SetOption [#*CurrentSubFolder*] ImageTint "#*DropdownFontColor2*#,#*HighlightFontOpacity2*#"][!SetOptionGroup CheckmarkGroup[#ItemCheckmarkGroup[##*CurrentSubFolder*#]] ImageTint "#*DropdownFontColor2*#,#*HighlightFontOpacity2*#"][!SetOptionGroup ItemGroup[#*CurrentSubFolder*] ImageTint "#*DropdownFontColor2*#,#*HighlightFontOpacity2*#"]
TintIcon=1

;-----------------------------------------
; Custom app settings # # # # # # # # # #
;-----------------------------------------

DefaultMeterStyle=InfoStyle | ToggleStyle[#ItemIsToggle[#*CURRENTSECTION*]] | CheckmarkStyle[#ItemIsCheckmark[#*CURRENTSECTION*]] | [#IsFolder[#ItemIsFolder[#*CURRENTSECTION*]]]

DroptopPath=#SKINSPATH#Droptop\
DroptopResources=#SKINSPATH#Droptop\@Resources\

CurrentAppPath=#SKINSPATH#Droptop Community Apps\Apps\[#CustomAppID[#MyAppID]]\
ItemIconPath=#SKINSPATH#Droptop Community Apps\Apps\#MyAppID#\Icons\

AutoDividerCalc0=(0)
AutoDividerCalc1=(0)
AutoDividerCalc2=([#DividerExists1])
AutoDividerCalc3=([#DividerExists1]+[#DividerExists2])
AutoDividerCalc4=([#DividerExists1]+[#DividerExists2]+[#DividerExists3])
AutoDividerCalc5=([#DividerExists1]+[#DividerExists2]+[#DividerExists3]+[#DividerExists4])
AutoDividerCalc6=([#DividerExists1]+[#DividerExists2]+[#DividerExists3]+[#DividerExists4]+[#DividerExists5])
AutoDividerCalc7=([#DividerExists1]+[#DividerExists2]+[#DividerExists3]+[#DividerExists4]+[#DividerExists5]+[#DividerExists6])
AutoDividerCalc8=([#DividerExists1]+[#DividerExists2]+[#DividerExists3]+[#DividerExists4]+[#DividerExists5]+[#DividerExists6]+[#DividerExists7])
AutoDividerCalc9=([#DividerExists1]+[#DividerExists2]+[#DividerExists3]+[#DividerExists4]+[#DividerExists5]+[#DividerExists6]+[#DividerExists7]+[#DividerExists8])
AutoDividerCalc10=([#DividerExists1]+[#DividerExists2]+[#DividerExists3]+[#DividerExists4]+[#DividerExists5]+[#DividerExists6]+[#DividerExists7]+[#DividerExists8]+[#DividerExists9])
AutoDividerCalc11=([#DividerExists1]+[#DividerExists2]+[#DividerExists3]+[#DividerExists4]+[#DividerExists5]+[#DividerExists6]+[#DividerExists7]+[#DividerExists8]+[#DividerExists9]+[#DividerExists10])
AutoDividerCalc12=([#DividerExists1]+[#DividerExists2]+[#DividerExists3]+[#DividerExists4]+[#DividerExists5]+[#DividerExists6]+[#DividerExists7]+[#DividerExists8]+[#DividerExists9]+[#DividerExists10]+[#DividerExists11])

InputFinishAction=
ActiveInputMeter=

OpenFolder=

CloseMenu=[!Hide][!HideGroup Submenus][!HideGroup Tray][!EnableMouseActionGroup "MouseOverAction" Buttons00 "Droptop\DropdownBar"][!SetVariable ActiveAll 0 "Droptop\DropdownBar"][!SetVariable ActiveTray 0 "Droptop\DropdownBar"][!HideMeterGroup HighlightSelected "Droptop\DropdownBar"][!UpdateMeasure MeasureActionTimer "Droptop\DropdownBar"][!UpdateMeter * "Droptop\DropdownBar"][!Redraw "Droptop\DropdownBar"]

NumberOfItems=0
NumberOfDividers=0
NumberOfBoxes=0

CustomAppID.Num=0

ActionIcon1=1
ActionIcon2=2
ActionIcon3=3
ActionIcon4=4
ActionIcon5=5
ActionIcon6=6
ActionIcon7=7
ActionIcon8=8
ActionIcon9=9
ActionIcon10=10
ActionIcon11=11
ActionIcon12=12

Divider1=1
Divider2=2
Divider3=3
Divider4=4
Divider5=5
Divider6=6
Divider7=7
Divider8=8
Divider9=9
Divider10=10
Divider11=11
Divider12=12

AutoDivider1=1
AutoDivider2=2
AutoDivider3=3
AutoDivider4=4
AutoDivider5=5
AutoDivider6=6
AutoDivider7=7
AutoDivider8=8
AutoDivider9=9

DividerY2=1
DividerY3=2
DividerY4=3
DividerY5=4
DividerY6=5
DividerY7=6
DividerY8=7
DividerY9=8
DividerY10=9
DividerY11=10
DividerY12=11

ItemIsFolder0=0
ItemIsFolder1=0
ItemIsFolder2=0
ItemIsFolder3=0
ItemIsFolder4=0
ItemIsFolder5=0
ItemIsFolder6=0
ItemIsFolder7=0
ItemIsFolder8=0
ItemIsFolder9=0
ItemIsFolder10=0
ItemIsFolder11=0
ItemIsFolder12=0

ItemIsToggle1=0
ItemIsToggle2=0
ItemIsToggle3=0
ItemIsToggle4=0
ItemIsToggle5=0
ItemIsToggle6=0
ItemIsToggle7=0
ItemIsToggle8=0
ItemIsToggle9=0
ItemIsToggle10=0
ItemIsToggle11=0
ItemIsToggle12=0

CustomApp1Num=1
CustomApp2Num=2
CustomApp3Num=3
CustomApp4Num=4
CustomApp5Num=5
CustomApp6Num=6
CustomApp7Num=7
CustomApp8Num=8
CustomApp9Num=9
CustomApp10Num=10
CustomApp11Num=11
CustomApp12Num=12

CustomAppType-CustomApp.ini=1
CustomAppType-Popout.ini=1
CustomAppType-Settings.ini=0
CustomAppType-Folder1.ini=0
CustomAppType-Folder2.ini=0
CustomAppType-Folder3.ini=0
CustomAppType-Folder4.ini=0
CustomAppType-Folder5.ini=0
CustomAppType-Folder6.ini=0
CustomAppType-Folder7.ini=0
CustomAppType-Folder8.ini=0
CustomAppType-Folder9.ini=0
CustomAppType-Folder10.ini=0
CustomAppType-Folder11.ini=0
CustomAppType-Folder12.ini=0

CustomAppType0=0
CustomAppType1=[#*MyAppIsWebView*]

CustomAppButtonAlpha00=[#*TopBarTitleOpacity*]
CustomAppButtonAlpha10=([#*TopBarTitleOpacity*]/3)

CustomAppButtonAlpha01=[#*TopBarTitleOpacity*]
CustomAppButtonAlpha11=[#*TopBarTitleOpacity*]

SysAppMenuXOffset=0
SysAppMenuWOffset=0

Icon0=[#[#**CURRENTSECTION**]]Icon
Icon1=0Icon

ItemIconFileName1=blank
ItemIconFileName2=blank
ItemIconFileName3=blank
ItemIconFileName4=blank
ItemIconFileName5=blank
ItemIconFileName6=blank
ItemIconFileName7=blank
ItemIconFileName8=blank
ItemIconFileName9=blank
ItemIconFileName10=blank
ItemIconFileName11=blank
ItemIconFileName12=blank

ItemIsCheckmark1=0
ItemIsCheckmark2=0
ItemIsCheckmark3=0
ItemIsCheckmark4=0
ItemIsCheckmark5=0
ItemIsCheckmark6=0
ItemIsCheckmark7=0
ItemIsCheckmark8=0
ItemIsCheckmark9=0
ItemIsCheckmark10=0
ItemIsCheckmark11=0
ItemIsCheckmark12=0

ItemCheckmarkGroup1=
ItemCheckmarkGroup2=
ItemCheckmarkGroup3=
ItemCheckmarkGroup4=
ItemCheckmarkGroup5=
ItemCheckmarkGroup6=
ItemCheckmarkGroup7=
ItemCheckmarkGroup8=
ItemCheckmarkGroup9=
ItemCheckmarkGroup10=
ItemCheckmarkGroup11=
ItemCheckmarkGroup12=

ItemCheckmarkValue1=
ItemCheckmarkValue2=
ItemCheckmarkValue3=
ItemCheckmarkValue4=
ItemCheckmarkValue5=
ItemCheckmarkValue6=
ItemCheckmarkValue7=
ItemCheckmarkValue8=
ItemCheckmarkValue9=
ItemCheckmarkValue10=
ItemCheckmarkValue11=
ItemCheckmarkValue12=

ItemToggleKey1=
ItemToggleKey2=
ItemToggleKey3=
ItemToggleKey4=
ItemToggleKey5=
ItemToggleKey6=
ItemToggleKey7=
ItemToggleKey8=
ItemToggleKey9=
ItemToggleKey10=
ItemToggleKey11=
ItemToggleKey12=

ItemText1=
ItemText2=
ItemText3=
ItemText4=
ItemText5=
ItemText6=
ItemText7=
ItemText8=
ItemText9=
ItemText10=
ItemText11=
ItemText12=

ItemAction1=
ItemAction2=
ItemAction3=
ItemAction4=
ItemAction5=
ItemAction6=
ItemAction7=
ItemAction8=
ItemAction9=
ItemAction10=
ItemAction11=
ItemAction12=

WebViewHeight=0

AnySkin.Config=

IsFolder0=
IsFolder1=FolderStyle

;Required blank
MyAppGUID=
MyThemeGUID=

PopoutZpos=1

Action0=[#ItemAction[#*CURRENTSECTION*]]
Action1=[!WriteKeyValue Variables FolderNumber [#*CURRENTSECTION*] "#CURRENTPATH#Folder\Config\FolderConfig.inc"][!CommandMeasure MeasureActionTimer "Stop 1"][#*OpenFolder*]

Command.WebBack=[!CommandMeasure Plugin.WebView "Navigate Back" "#MyAppLoc#"]
Command.WebForward=[!CommandMeasure Plugin.WebView "Navigate Forward" "#MyAppLoc#"]
Command.WebRefresh=[!CommandMeasure Plugin.WebView "Navigate Reload" "#MyAppLoc#"]
Command.WebHome=[!CommandMeasure Plugin.WebView "Navigate Home" "#MyAppLoc#"]
Command.WebCapture=[!CommandMeasure SendKeys.WebCapture "Send" "Droptop\DropdownBar"]
Command.PlayPause=[!CommandMeasure SendKeys.PlayPause "Send" "Droptop\DropdownBar"]

ExpandText0=Shrink view
ExpandText1=Expand view

;---------------------------------------------------------------------

; Slots 6-10 are Supporter only: AppSlotsOpen (Supporter.inc) is 0 without the Supporter version or its bar button files.
CustomAppActiveID10=#CustomAppID1#
CustomAppActiveID11=..\..\Droptop\@Resources\HiddenAppSlot

CustomAppActiveID20=#CustomAppID2#
CustomAppActiveID21=..\..\Droptop\@Resources\HiddenAppSlot

CustomAppActiveID30=#CustomAppID3#
CustomAppActiveID31=..\..\Droptop\@Resources\HiddenAppSlot

CustomAppActiveID40=#CustomAppID4#
CustomAppActiveID41=..\..\Droptop\@Resources\HiddenAppSlot

CustomAppActiveID50=#CustomAppID5#
CustomAppActiveID51=..\..\Droptop\@Resources\HiddenAppSlot

CustomAppActiveID60=[#CustomAppActiveID6Open[#AppSlotsOpen]]
CustomAppActiveID6Open0=..\..\Droptop\@Resources\HiddenAppSlot
CustomAppActiveID6Open1=#CustomAppID6#
CustomAppActiveID61=..\..\Droptop\@Resources\HiddenAppSlot

CustomAppActiveID70=[#CustomAppActiveID7Open[#AppSlotsOpen]]
CustomAppActiveID7Open0=..\..\Droptop\@Resources\HiddenAppSlot
CustomAppActiveID7Open1=#CustomAppID7#
CustomAppActiveID71=..\..\Droptop\@Resources\HiddenAppSlot

CustomAppActiveID80=[#CustomAppActiveID8Open[#AppSlotsOpen]]
CustomAppActiveID8Open0=..\..\Droptop\@Resources\HiddenAppSlot
CustomAppActiveID8Open1=#CustomAppID8#
CustomAppActiveID81=..\..\Droptop\@Resources\HiddenAppSlot

CustomAppActiveID90=[#CustomAppActiveID9Open[#AppSlotsOpen]]
CustomAppActiveID9Open0=..\..\Droptop\@Resources\HiddenAppSlot
CustomAppActiveID9Open1=#CustomAppID9#
CustomAppActiveID91=..\..\Droptop\@Resources\HiddenAppSlot

CustomAppActiveID100=[#CustomAppActiveID10Open[#AppSlotsOpen]]
CustomAppActiveID10Open0=..\..\Droptop\@Resources\HiddenAppSlot
CustomAppActiveID10Open1=#CustomAppID10#
CustomAppActiveID101=..\..\Droptop\@Resources\HiddenAppSlot

DividerExists1=1
DividerExists2=1
DividerExists3=1
DividerExists4=1
DividerExists5=1
DividerExists6=1
DividerExists7=1
DividerExists8=1
DividerExists9=1

;---------------------------------------------------------------------

SideAppSlotXPos1=([SystemTrayContainer:W]-[[#*SideAppSlotName1*]:W]-#TopBarContentXOffset#+(#TopBarContentXOffset#%1))
SideAppSlotXPos2=([SystemTrayContainer:W]-[[#*SideAppSlotName1*]:W]-[TopBarDivider1:W]-[[#*SideAppSlotName2*]:W]-#TopBarContentXOffset#+(#TopBarContentXOffset#%1))
SideAppSlotXPos3=([SystemTrayContainer:W]-[[#*SideAppSlotName1*]:W]-[TopBarDivider1:W]-[[#*SideAppSlotName2*]:W]-[TopBarDivider2:W]-[[#*SideAppSlotName3*]:W]-#TopBarContentXOffset#+(#TopBarContentXOffset#%1))
SideAppSlotXPos4=([SystemTrayContainer:W]-[[#*SideAppSlotName1*]:W]-[TopBarDivider1:W]-[[#*SideAppSlotName2*]:W]-[TopBarDivider2:W]-[[#*SideAppSlotName3*]:W]-[TopBarDivider3:W]-[[#*SideAppSlotName4*]:W]-#TopBarContentXOffset#+(#TopBarContentXOffset#%1))
SideAppSlotXPos5=([SystemTrayContainer:W]-[[#*SideAppSlotName1*]:W]-[TopBarDivider1:W]-[[#*SideAppSlotName2*]:W]-[TopBarDivider2:W]-[[#*SideAppSlotName3*]:W]-[TopBarDivider3:W]-[[#*SideAppSlotName4*]:W]-[TopBarDivider4:W]-[[#*SideAppSlotName5*]:W]-#TopBarContentXOffset#+(#TopBarContentXOffset#%1))
SideAppSlotXPos6=([SystemTrayContainer:W]-[[#*SideAppSlotName1*]:W]-[TopBarDivider1:W]-[[#*SideAppSlotName2*]:W]-[TopBarDivider2:W]-[[#*SideAppSlotName3*]:W]-[TopBarDivider3:W]-[[#*SideAppSlotName4*]:W]-[TopBarDivider4:W]-[[#*SideAppSlotName5*]:W]-[TopBarDivider5:W]-[[#*SideAppSlotName6*]:W]-#TopBarContentXOffset#+(#TopBarContentXOffset#%1))
SideAppSlotXPos7=([SystemTrayContainer:W]-[[#*SideAppSlotName1*]:W]-[TopBarDivider1:W]-[[#*SideAppSlotName2*]:W]-[TopBarDivider2:W]-[[#*SideAppSlotName3*]:W]-[TopBarDivider3:W]-[[#*SideAppSlotName4*]:W]-[TopBarDivider4:W]-[[#*SideAppSlotName5*]:W]-[TopBarDivider5:W]-[[#*SideAppSlotName6*]:W]-[TopBarDivider6:W]-[[#*SideAppSlotName7*]:W]-#TopBarContentXOffset#+(#TopBarContentXOffset#%1))
SideAppSlotXPos8=([SystemTrayContainer:W]-[[#*SideAppSlotName1*]:W]-[TopBarDivider1:W]-[[#*SideAppSlotName2*]:W]-[TopBarDivider2:W]-[[#*SideAppSlotName3*]:W]-[TopBarDivider3:W]-[[#*SideAppSlotName4*]:W]-[TopBarDivider4:W]-[[#*SideAppSlotName5*]:W]-[TopBarDivider5:W]-[[#*SideAppSlotName6*]:W]-[TopBarDivider6:W]-[[#*SideAppSlotName7*]:W]-[TopBarDivider7:W]-[[#*SideAppSlotName8*]:W]-#TopBarContentXOffset#+(#TopBarContentXOffset#%1))
SideAppSlotXPos9=([SystemTrayContainer:W]-[[#*SideAppSlotName1*]:W]-[TopBarDivider1:W]-[[#*SideAppSlotName2*]:W]-[TopBarDivider2:W]-[[#*SideAppSlotName3*]:W]-[TopBarDivider3:W]-[[#*SideAppSlotName4*]:W]-[TopBarDivider4:W]-[[#*SideAppSlotName5*]:W]-[TopBarDivider5:W]-[[#*SideAppSlotName6*]:W]-[TopBarDivider6:W]-[[#*SideAppSlotName7*]:W]-[TopBarDivider7:W]-[[#*SideAppSlotName8*]:W]-[TopBarDivider8:W]-[[#*SideAppSlotName9*]:W]-#TopBarContentXOffset#+(#TopBarContentXOffset#%1))
SideAppSlotXPos10=([SystemTrayContainer:W]-[[#*SideAppSlotName1*]:W]-[TopBarDivider1:W]-[[#*SideAppSlotName2*]:W]-[TopBarDivider2:W]-[[#*SideAppSlotName3*]:W]-[TopBarDivider3:W]-[[#*SideAppSlotName4*]:W]-[TopBarDivider4:W]-[[#*SideAppSlotName5*]:W]-[TopBarDivider5:W]-[[#*SideAppSlotName6*]:W]-[TopBarDivider6:W]-[[#*SideAppSlotName7*]:W]-[TopBarDivider7:W]-[[#*SideAppSlotName8*]:W]-[TopBarDivider8:W]-[[#*SideAppSlotName9*]:W]-[TopBarDivider9:W]-[[#*SideAppSlotName10*]:W]-#TopBarContentXOffset#+(#TopBarContentXOffset#%1))
SideAppSlotXPos11=([SystemTrayContainer:W]-[[#*SideAppSlotName1*]:W]-[TopBarDivider1:W]-[[#*SideAppSlotName2*]:W]-[TopBarDivider2:W]-[[#*SideAppSlotName3*]:W]-[TopBarDivider3:W]-[[#*SideAppSlotName4*]:W]-[TopBarDivider4:W]-[[#*SideAppSlotName5*]:W]-[TopBarDivider5:W]-[[#*SideAppSlotName6*]:W]-[TopBarDivider6:W]-[[#*SideAppSlotName7*]:W]-[TopBarDivider7:W]-[[#*SideAppSlotName8*]:W]-[TopBarDivider8:W]-[[#*SideAppSlotName9*]:W]-[TopBarDivider9:W]-[[#*SideAppSlotName10*]:W]-[TopBarDivider10:W]-[[#*SideAppSlotName11*]:W]-#TopBarContentXOffset#+(#TopBarContentXOffset#%1))
SideAppSlotXPos12=([SystemTrayContainer:W]-[[#*SideAppSlotName1*]:W]-[TopBarDivider1:W]-[[#*SideAppSlotName2*]:W]-[TopBarDivider2:W]-[[#*SideAppSlotName3*]:W]-[TopBarDivider3:W]-[[#*SideAppSlotName4*]:W]-[TopBarDivider4:W]-[[#*SideAppSlotName5*]:W]-[TopBarDivider5:W]-[[#*SideAppSlotName6*]:W]-[TopBarDivider6:W]-[[#*SideAppSlotName7*]:W]-[TopBarDivider7:W]-[[#*SideAppSlotName8*]:W]-[TopBarDivider8:W]-[[#*SideAppSlotName9*]:W]-[TopBarDivider9:W]-[[#*SideAppSlotName10*]:W]-[TopBarDivider10:W]-[[#*SideAppSlotName11*]:W]-[TopBarDivider11:W]-[[#*SideAppSlotName12*]:W]-#TopBarContentXOffset#+(#TopBarContentXOffset#%1))
SideAppSlotXPos13=([SystemTrayContainer:W]-[[#*SideAppSlotName1*]:W]-[TopBarDivider1:W]-[[#*SideAppSlotName2*]:W]-[TopBarDivider2:W]-[[#*SideAppSlotName3*]:W]-[TopBarDivider3:W]-[[#*SideAppSlotName4*]:W]-[TopBarDivider4:W]-[[#*SideAppSlotName5*]:W]-[TopBarDivider5:W]-[[#*SideAppSlotName6*]:W]-[TopBarDivider6:W]-[[#*SideAppSlotName7*]:W]-[TopBarDivider7:W]-[[#*SideAppSlotName8*]:W]-[TopBarDivider8:W]-[[#*SideAppSlotName9*]:W]-[TopBarDivider9:W]-[[#*SideAppSlotName10*]:W]-[TopBarDivider10:W]-[[#*SideAppSlotName11*]:W]-[TopBarDivider11:W]-[[#*SideAppSlotName12*]:W]-[TopBarDivider12:W]-[[#*SideAppSlotName13*]:W]-#TopBarContentXOffset#+(#TopBarContentXOffset#%1))
SideAppSlotXPos14=([SystemTrayContainer:W]-[[#*SideAppSlotName1*]:W]-[TopBarDivider1:W]-[[#*SideAppSlotName2*]:W]-[TopBarDivider2:W]-[[#*SideAppSlotName3*]:W]-[TopBarDivider3:W]-[[#*SideAppSlotName4*]:W]-[TopBarDivider4:W]-[[#*SideAppSlotName5*]:W]-[TopBarDivider5:W]-[[#*SideAppSlotName6*]:W]-[TopBarDivider6:W]-[[#*SideAppSlotName7*]:W]-[TopBarDivider7:W]-[[#*SideAppSlotName8*]:W]-[TopBarDivider8:W]-[[#*SideAppSlotName9*]:W]-[TopBarDivider9:W]-[[#*SideAppSlotName10*]:W]-[TopBarDivider10:W]-[[#*SideAppSlotName11*]:W]-[TopBarDivider11:W]-[[#*SideAppSlotName12*]:W]-[TopBarDivider12:W]-[[#*SideAppSlotName13*]:W]-[TopBarDivider13:W]-[[#*SideAppSlotName14*]:W]-#TopBarContentXOffset#+(#TopBarContentXOffset#%1))
SideAppSlotXPos15=([SystemTrayContainer:W]-[[#*SideAppSlotName1*]:W]-[TopBarDivider1:W]-[[#*SideAppSlotName2*]:W]-[TopBarDivider2:W]-[[#*SideAppSlotName3*]:W]-[TopBarDivider3:W]-[[#*SideAppSlotName4*]:W]-[TopBarDivider4:W]-[[#*SideAppSlotName5*]:W]-[TopBarDivider5:W]-[[#*SideAppSlotName6*]:W]-[TopBarDivider6:W]-[[#*SideAppSlotName7*]:W]-[TopBarDivider7:W]-[[#*SideAppSlotName8*]:W]-[TopBarDivider8:W]-[[#*SideAppSlotName9*]:W]-[TopBarDivider9:W]-[[#*SideAppSlotName10*]:W]-[TopBarDivider10:W]-[[#*SideAppSlotName11*]:W]-[TopBarDivider11:W]-[[#*SideAppSlotName12*]:W]-[TopBarDivider12:W]-[[#*SideAppSlotName13*]:W]-[TopBarDivider13:W]-[[#*SideAppSlotName14*]:W]-[TopBarDivider14:W]-[[#*SideAppSlotName15*]:W]-#TopBarContentXOffset#+(#TopBarContentXOffset#%1))
SideAppSlotXPos16=([SystemTrayContainer:W]-[[#*SideAppSlotName1*]:W]-[TopBarDivider1:W]-[[#*SideAppSlotName2*]:W]-[TopBarDivider2:W]-[[#*SideAppSlotName3*]:W]-[TopBarDivider3:W]-[[#*SideAppSlotName4*]:W]-[TopBarDivider4:W]-[[#*SideAppSlotName5*]:W]-[TopBarDivider5:W]-[[#*SideAppSlotName6*]:W]-[TopBarDivider6:W]-[[#*SideAppSlotName7*]:W]-[TopBarDivider7:W]-[[#*SideAppSlotName8*]:W]-[TopBarDivider8:W]-[[#*SideAppSlotName9*]:W]-[TopBarDivider9:W]-[[#*SideAppSlotName10*]:W]-[TopBarDivider10:W]-[[#*SideAppSlotName11*]:W]-[TopBarDivider11:W]-[[#*SideAppSlotName12*]:W]-[TopBarDivider12:W]-[[#*SideAppSlotName13*]:W]-[TopBarDivider13:W]-[[#*SideAppSlotName14*]:W]-[TopBarDivider14:W]-[[#*SideAppSlotName15*]:W]-[TopBarDivider15:W]-[[#*SideAppSlotName16*]:W]-#TopBarContentXOffset#+(#TopBarContentXOffset#%1))
SideAppSlotXPos17=([SystemTrayContainer:W]-[[#*SideAppSlotName1*]:W]-[TopBarDivider1:W]-[[#*SideAppSlotName2*]:W]-[TopBarDivider2:W]-[[#*SideAppSlotName3*]:W]-[TopBarDivider3:W]-[[#*SideAppSlotName4*]:W]-[TopBarDivider4:W]-[[#*SideAppSlotName5*]:W]-[TopBarDivider5:W]-[[#*SideAppSlotName6*]:W]-[TopBarDivider6:W]-[[#*SideAppSlotName7*]:W]-[TopBarDivider7:W]-[[#*SideAppSlotName8*]:W]-[TopBarDivider8:W]-[[#*SideAppSlotName9*]:W]-[TopBarDivider9:W]-[[#*SideAppSlotName10*]:W]-[TopBarDivider10:W]-[[#*SideAppSlotName11*]:W]-[TopBarDivider11:W]-[[#*SideAppSlotName12*]:W]-[TopBarDivider12:W]-[[#*SideAppSlotName13*]:W]-[TopBarDivider13:W]-[[#*SideAppSlotName14*]:W]-[TopBarDivider14:W]-[[#*SideAppSlotName15*]:W]-[TopBarDivider15:W]-[[#*SideAppSlotName16*]:W]-[TopBarDivider16:W]-[[#*SideAppSlotName17*]:W]-#TopBarContentXOffset#+(#TopBarContentXOffset#%1))
SideAppSlotXPos18=([SystemTrayContainer:W]-[[#*SideAppSlotName1*]:W]-[TopBarDivider1:W]-[[#*SideAppSlotName2*]:W]-[TopBarDivider2:W]-[[#*SideAppSlotName3*]:W]-[TopBarDivider3:W]-[[#*SideAppSlotName4*]:W]-[TopBarDivider4:W]-[[#*SideAppSlotName5*]:W]-[TopBarDivider5:W]-[[#*SideAppSlotName6*]:W]-[TopBarDivider6:W]-[[#*SideAppSlotName7*]:W]-[TopBarDivider7:W]-[[#*SideAppSlotName8*]:W]-[TopBarDivider8:W]-[[#*SideAppSlotName9*]:W]-[TopBarDivider9:W]-[[#*SideAppSlotName10*]:W]-[TopBarDivider10:W]-[[#*SideAppSlotName11*]:W]-[TopBarDivider11:W]-[[#*SideAppSlotName12*]:W]-[TopBarDivider12:W]-[[#*SideAppSlotName13*]:W]-[TopBarDivider13:W]-[[#*SideAppSlotName14*]:W]-[TopBarDivider14:W]-[[#*SideAppSlotName15*]:W]-[TopBarDivider15:W]-[[#*SideAppSlotName16*]:W]-[TopBarDivider16:W]-[[#*SideAppSlotName17*]:W]-[TopBarDivider17:W]-[[#*SideAppSlotName18*]:W]-#TopBarContentXOffset#+(#TopBarContentXOffset#%1))
SideAppSlotXPos19=([SystemTrayContainer:W]-[[#*SideAppSlotName1*]:W]-[TopBarDivider1:W]-[[#*SideAppSlotName2*]:W]-[TopBarDivider2:W]-[[#*SideAppSlotName3*]:W]-[TopBarDivider3:W]-[[#*SideAppSlotName4*]:W]-[TopBarDivider4:W]-[[#*SideAppSlotName5*]:W]-[TopBarDivider5:W]-[[#*SideAppSlotName6*]:W]-[TopBarDivider6:W]-[[#*SideAppSlotName7*]:W]-[TopBarDivider7:W]-[[#*SideAppSlotName8*]:W]-[TopBarDivider8:W]-[[#*SideAppSlotName9*]:W]-[TopBarDivider9:W]-[[#*SideAppSlotName10*]:W]-[TopBarDivider10:W]-[[#*SideAppSlotName11*]:W]-[TopBarDivider11:W]-[[#*SideAppSlotName12*]:W]-[TopBarDivider12:W]-[[#*SideAppSlotName13*]:W]-[TopBarDivider13:W]-[[#*SideAppSlotName14*]:W]-[TopBarDivider14:W]-[[#*SideAppSlotName15*]:W]-[TopBarDivider15:W]-[[#*SideAppSlotName16*]:W]-[TopBarDivider16:W]-[[#*SideAppSlotName17*]:W]-[TopBarDivider17:W]-[[#*SideAppSlotName18*]:W]-[TopBarDivider18:W]-[[#*SideAppSlotName19*]:W]-#TopBarContentXOffset#+(#TopBarContentXOffset#%1))
SideAppSlotXPos20=([SystemTrayContainer:W]-[[#*SideAppSlotName1*]:W]-[TopBarDivider1:W]-[[#*SideAppSlotName2*]:W]-[TopBarDivider2:W]-[[#*SideAppSlotName3*]:W]-[TopBarDivider3:W]-[[#*SideAppSlotName4*]:W]-[TopBarDivider4:W]-[[#*SideAppSlotName5*]:W]-[TopBarDivider5:W]-[[#*SideAppSlotName6*]:W]-[TopBarDivider6:W]-[[#*SideAppSlotName7*]:W]-[TopBarDivider7:W]-[[#*SideAppSlotName8*]:W]-[TopBarDivider8:W]-[[#*SideAppSlotName9*]:W]-[TopBarDivider9:W]-[[#*SideAppSlotName10*]:W]-[TopBarDivider10:W]-[[#*SideAppSlotName11*]:W]-[TopBarDivider11:W]-[[#*SideAppSlotName12*]:W]-[TopBarDivider12:W]-[[#*SideAppSlotName13*]:W]-[TopBarDivider13:W]-[[#*SideAppSlotName14*]:W]-[TopBarDivider14:W]-[[#*SideAppSlotName15*]:W]-[TopBarDivider15:W]-[[#*SideAppSlotName16*]:W]-[TopBarDivider16:W]-[[#*SideAppSlotName17*]:W]-[TopBarDivider17:W]-[[#*SideAppSlotName18*]:W]-[TopBarDivider18:W]-[[#*SideAppSlotName19*]:W]-[TopBarDivider19:W]-[[#*SideAppSlotName20*]:W]-#TopBarContentXOffset#+(#TopBarContentXOffset#%1))
SideAppSlotXPos21=([SystemTrayContainer:W]-[[#*SideAppSlotName1*]:W]-[TopBarDivider1:W]-[[#*SideAppSlotName2*]:W]-[TopBarDivider2:W]-[[#*SideAppSlotName3*]:W]-[TopBarDivider3:W]-[[#*SideAppSlotName4*]:W]-[TopBarDivider4:W]-[[#*SideAppSlotName5*]:W]-[TopBarDivider5:W]-[[#*SideAppSlotName6*]:W]-[TopBarDivider6:W]-[[#*SideAppSlotName7*]:W]-[TopBarDivider7:W]-[[#*SideAppSlotName8*]:W]-[TopBarDivider8:W]-[[#*SideAppSlotName9*]:W]-[TopBarDivider9:W]-[[#*SideAppSlotName10*]:W]-[TopBarDivider10:W]-[[#*SideAppSlotName11*]:W]-[TopBarDivider11:W]-[[#*SideAppSlotName12*]:W]-[TopBarDivider12:W]-[[#*SideAppSlotName13*]:W]-[TopBarDivider13:W]-[[#*SideAppSlotName14*]:W]-[TopBarDivider14:W]-[[#*SideAppSlotName15*]:W]-[TopBarDivider15:W]-[[#*SideAppSlotName16*]:W]-[TopBarDivider16:W]-[[#*SideAppSlotName17*]:W]-[TopBarDivider17:W]-[[#*SideAppSlotName18*]:W]-[TopBarDivider18:W]-[[#*SideAppSlotName19*]:W]-[TopBarDivider19:W]-[[#*SideAppSlotName20*]:W]-[TopBarDivider20:W]-[[#*SideAppSlotName21*]:W]-#TopBarContentXOffset#+(#TopBarContentXOffset#%1))
SideAppSlotXPos22=([SystemTrayContainer:W]-[[#*SideAppSlotName1*]:W]-[TopBarDivider1:W]-[[#*SideAppSlotName2*]:W]-[TopBarDivider2:W]-[[#*SideAppSlotName3*]:W]-[TopBarDivider3:W]-[[#*SideAppSlotName4*]:W]-[TopBarDivider4:W]-[[#*SideAppSlotName5*]:W]-[TopBarDivider5:W]-[[#*SideAppSlotName6*]:W]-[TopBarDivider6:W]-[[#*SideAppSlotName7*]:W]-[TopBarDivider7:W]-[[#*SideAppSlotName8*]:W]-[TopBarDivider8:W]-[[#*SideAppSlotName9*]:W]-[TopBarDivider9:W]-[[#*SideAppSlotName10*]:W]-[TopBarDivider10:W]-[[#*SideAppSlotName11*]:W]-[TopBarDivider11:W]-[[#*SideAppSlotName12*]:W]-[TopBarDivider12:W]-[[#*SideAppSlotName13*]:W]-[TopBarDivider13:W]-[[#*SideAppSlotName14*]:W]-[TopBarDivider14:W]-[[#*SideAppSlotName15*]:W]-[TopBarDivider15:W]-[[#*SideAppSlotName16*]:W]-[TopBarDivider16:W]-[[#*SideAppSlotName17*]:W]-[TopBarDivider17:W]-[[#*SideAppSlotName18*]:W]-[TopBarDivider18:W]-[[#*SideAppSlotName19*]:W]-[TopBarDivider19:W]-[[#*SideAppSlotName20*]:W]-[TopBarDivider20:W]-[[#*SideAppSlotName21*]:W]-[TopBarDivider21:W]-[[#*SideAppSlotName22*]:W]-#TopBarContentXOffset#+(#TopBarContentXOffset#%1))

FolderWidths=[Folder1:W]+[Folder2:W]+[Folder3:W]+[Folder4:W]+[Folder5:W]+[Folder6:W]+[Folder7:W]+[Folder8:W]+[Folder9:W]+[Folder10:W]+[Folder11:W]+[Folder12:W]+[Folder13:W]

SideAppWidths=[[#*SideAppName1*]:W]+[[#*SideAppName2*]:W]+[[#*SideAppName3*]:W]+[[#*SideAppName4*]:W]+[[#*SideAppName5*]:W]+[[#*SideAppName6*]:W]+[[#*SideAppName7*]:W]+[[#*SideAppName8*]:W]+[[#*SideAppName9*]:W]+[[#*SideAppName10*]:W]+[[#*SideAppName11*]:W]+[[#*SideAppName12*]:W]+[[#*SideAppName13*]:W]+[[#*SideAppName14*]:W]+[[#*SideAppName15*]:W]+[[#*SideAppName16*]:W]+[[#*SideAppName17*]:W]+[[#*SideAppName18*]:W]+[[#*SideAppName19*]:W]+[[#*SideAppName20*]:W]+[[#*SideAppName21*]:W]+[[#*SideAppName22*]:W]

DividerWidths=[TopBarDivider1:W]+[TopBarDivider2:W]+[TopBarDivider3:W]+[TopBarDivider4:W]+[TopBarDivider5:W]+[TopBarDivider6:W]+[TopBarDivider7:W]+[TopBarDivider8:W]+[TopBarDivider9:W]+[TopBarDivider10:W]+[TopBarDivider11:W]+[TopBarDivider12:W]+[TopBarDivider13:W]+[TopBarDivider14:W]+[TopBarDivider15:W]+[TopBarDivider16:W]+[TopBarDivider17:W]+[TopBarDivider18:W]+[TopBarDivider19:W]+[TopBarDivider20:W]

;---------------------------------------------------------------------
; Depreciated & failsafe variables # # # # # # # # # # Do not remove #
;---------------------------------------------------------------------

HighlightFontOpacity2=255
DropdownHLStrokeWidth=(0.5*#DroptopSize#)
FontName0=Segoe UI
ChamColorModFactor=0.835
ChamColorModFactorB=0.90
NowPlayingColor=255,255,255
NowPlayingOpacity=255
NowPlayingOpacity1=255
TopBarHLStrokeOpacity=55
DropdownHLStrokeOpacity=55
BlurType0=Blur
BlurType1=Blur
HighlightCornerMinMax0=0
HighlightCornerMinMax1=6
TopBarDividerSpace=((8*#DroptopSize#)*((#TopBarSections#-1)*-1))
TopBarDividerWidth=(#TopBarDividerSpace#/4)
TopBarDividerHeight=(0*#DroptopSize#)
TopBarShadowOffsetX=(0*#DroptopSize#)
TopBarShadowOffsetY=(2*#DroptopSize#)
AppDrawerStyle=1
TopBarHLShadow=0
DropdownHLShadow=0
TopBarShadowOpacity=155
TopBarGradientOpacity2=0
BatterySaverColor=255,225,95
BatteryFillColor0000=[#*TopBarFontColor1*]
BatteryFillColor0010=[#*TopBarFontColor1*]
BatteryFillColor0100=[#*TopBarFontColor1*]
BatteryFillColor0110=[#*TopBarFontColor1*]
BatteryFillColor1000=[#*TopBarFontColor1*]
BatteryFillColor1010=[#*BatteryDyingColor*]
BatteryFillColor1100=[#*BatteryChargingColor*]
BatteryFillColor1110=[#*BatteryDyingColor*]
BatteryFillColor0001=[#*TopBarFontColor1*]
BatteryFillColor0011=[#*TopBarFontColor1*]
BatteryFillColor0101=[#*TopBarFontColor1*]
BatteryFillColor0111=[#*TopBarFontColor1*]
BatteryFillColor1001=[#*BatterySaverColor*]
BatteryFillColor1011=[#*BatterySaverColor*]
BatteryFillColor1101=[#*BatteryChargingColor*]
BatteryFillColor1111=[#*BatteryChargingColor*]
BatteryFillColor0000B=[#*TopBarFontColor2*]
BatteryFillColor0010B=[#*TopBarFontColor2*]
BatteryFillColor0100B=[#*TopBarFontColor2*]
BatteryFillColor0110B=[#*TopBarFontColor2*]
BatteryFillColor1000B=[#*TopBarFontColor2*]
BatteryFillColor1010B=[#*BatteryDyingColor*]
BatteryFillColor1100B=[#*BatteryChargingColor*]
BatteryFillColor1110B=[#*BatteryDyingColor*]
BatteryFillColor0001B=[#*TopBarFontColor2*]
BatteryFillColor0011B=[#*TopBarFontColor2*]
BatteryFillColor0101B=[#*TopBarFontColor2*]
BatteryFillColor0111B=[#*TopBarFontColor2*]
BatteryFillColor1001B=[#*BatterySaverColor*]
BatteryFillColor1011B=[#*BatterySaverColor*]
BatteryFillColor1101B=[#*BatteryChargingColor*]
BatteryFillColor1111B=[#*BatteryChargingColor*]
TopBarHLSolidColor=0
DropdownHLSolidColor=0
PreviousClipboard=
MyAppIsWebView=0
TopBarHomeShape=0
TopBarSysAppWPadding=0
DroptopDisplayMonitor=
WebViewBackgroundColor=255,255,255
NumberOfActionIcons=0
WebNum=1
WebViewHideTop=0
; Read by community themes as [#AltFont[#LanguageNum]]: keep one per language
AltFont1=0
AltFont2=0
AltFont3=0
AltFont4=0
AltFont5=0
AltFont6=0
AltFont7=0
AltFont8=0
AltFont9=0
AltFont10=0
AltFont11=0
AltFont12=0
AltFont13=0
AltFont14=0
AltFont15=0
AltFont16=0
AltFont17=0
AltFont18=0
AltFont19=0
AltFont20=0
AltFont21=0
AltFont22=0
AltFont23=0
AltFont24=0
AltFont25=0
AltFont26=0
AltFont27=0
AltFont28=0
TopBarBlurCutout=0
TopBarShadowColor=0,0,0
TopBarGradientColor1=11,11,15
TopBarGradientColor2=211,211,215
SolidOverlayGradientColor1=255,255,255,0
SolidOverlayGradientColor2=255,255,255,0
RTLText=0
LocationLatitude=
LocationLongitude=
MyLocation=
BarXposOffset0=0
TopBarHLColor2=#TopBarHLColor1#
DropdownItemHL2=#DropdownItemHL#
ShowFadeNum=1
Show0=
Show1=Fade
Show=Show[#Show[#ShowFadeNum]]
Toggle=Toggle[#Show[#ShowFadeNum]]
Hide=HideFade
HideIcons=0
HideSubIcons=0
AppCommandHL=0
ShowTopBarBlurBorder=1
ShowDropdownBlurBorder=1
TopBarSysTextWPadding=0
None=0
StretchBarWidth=#TopBarWidthOffset#
CheckmarkStyle=1
ToggleStyle=1
FolderAltTitle7=
FolderAltTitle8=
FolderAltTitle9=
FolderAltTitle10=
FolderAltTitle11=
FolderAltTitle12=
UseMicaBlur=0
MicaAvailable=0
TopBarSolidColorOpacity=0
ItemIsHighlighted=0
AutohideBlurON=1
CustomSetting1=0
CustomSetting2=0
CustomSetting3=0
ActiveSettings=1
SideAppNumNewDesktop=1
SideAppNumTime=2
SideAppNumMail=3
SideAppNumAlarm=4
SideAppNumVolume=5
SideAppNumWeather=6
SideAppNumWifi=7
SideAppNumBattery=8
SideAppNumDownloads=9
SideAppNumRecent=10
SideAppNumCopy=11
SideAppNumAppDrawer=12
SideAppNumCustomApp1=13
SideAppNumCustomApp2=14
SideAppNumCustomApp3=15
SideAppNumCustomApp4=16
SideAppNumCustomApp5=17
SideAppNumCustomApp6=18
SideAppNumCustomApp7=19
SideAppNumCustomApp8=20
SideAppNumCustomApp9=21
SideAppNumCustomApp10=22
Command.Refresh=[!CommandMeasure Plugin.WebView "Navigate Reload"]
ActionItemIconFileName1=blank
ActionItemIconFileName2=blank
ActionItemIconFileName3=blank
ActionItemIconFileName4=blank
ActionItemIconFileName5=blank
ActionItemIconFileName6=blank
ActionItemIconFileName7=blank
ActionItemIconFileName8=blank
ActionItemIconFileName9=blank
ActionItemIconFileName10=blank
MyAppLoc=Droptop Community Apps\Apps\[#*MyAppID*]
ForceCommunityAppReset=0
