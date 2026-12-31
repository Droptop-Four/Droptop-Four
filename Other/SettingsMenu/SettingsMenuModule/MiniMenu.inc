; Settings menu module. The small settings menu: basic and more color, font, top bar, shape and size, options and dropdown menus. Loaded by the SettingsMenu skins.
[Rainmeter]

[Variables]
DropdownMenuWidth=#DropdownSubMenuWidth#

[SubMenuStyle]
LeftMouseDownAction=[!SetTransparencyGroup 0 SM3][!Hide "Droptop\Other\SettingsMenu\SettingsMenu3"][!ShowMeter HighlightSelected][!SetVariable HighlightSelectedY (#DropdownIconYOffset#+#DropdownItemYOffset#+1+(#DropdownItemHeight#*7)+(#DividerSpace#*4))][!WriteKeyValue Variables SettingsMenuNumber "99.1.1.#CURRENTSECTION#" "#SKINSPATH#Droptop\Other\SettingsMenu\SettingsMenu3\SettingsMenu3.ini"][!WriteKeyValue Variables SettingsMenuIndex3 1 "#@#GlobalVar\SettingsMenuOptions.inc"][!WriteKeyValue Variables SettingsMenuIndex 1 "#SKINSPATH#Droptop\Other\SettingsMenu\SettingsMenu3\SettingsMenu3.ini"][!WriteKeyValue Variables SettingsMenuYpos HighlightSelectedY [[#CurrentFolder]:Y]-(#DropdownIconYOffset#+#DropdownItemYOffset#)) "#SKINSPATH#Droptop\Other\SettingsMenu\SettingsMenu3\SettingsMenu3.ini"][!WriteKeyValue Variables SettingsDirectory#SettingsMenuBlock# "SettingsMenu#SettingsMenuBlock#.#SettingsMenuNumber#.[#CurrentFolder]" "#@#GlobalVar\Control.inc"][!DeactivateConfig "Droptop\Other\SettingsMenu\SettingsMenu3"][!ActivateConfig "Droptop\Other\SettingsMenu\SettingsMenu3"][!Delay 105][!Move ([#CURRENTCONFIGX]+#DropdownMenuWidth#+#DropdownSubMenuXOffset#-(((#DropdownMenuWidth#+#DropdownSubMenuXOffset#)*2)*#SettingsSubMenuOpenLeft#)) ([#CURRENTCONFIGY]+(#DropdownIconYOffset#+#DropdownItemYOffset#+1+(#DropdownItemHeight#*7)+(#DividerSpace#*4))-[1:Y]) "Droptop\Other\SettingsMenu\SettingsMenu3"][!UpdateMeter HighlightSelected][!Redraw][!Delay 105][!CommandMeasure MeasureActionTimer "Execute 4" "Droptop\Other\SettingsMenu\SettingsMenu3"]
MouseLeaveAction=[!SetVariable ItemIsHighlighted 0][!SetVariable [##CURRENTSECTION#]FolderActive 0][!SetVariable FolderMode 0][!SetVariable [##CURRENTSECTION#]FolderActive 0][!SetOption #CURRENTSECTION#Arrow StrokeColor "Stroke Color #*DropdownFontColor1*#,#*DropdownItemOpacity*#"][!SetOption #CURRENTSECTION#Arrow FillColor "Fill Color #*DropdownFontColor1*#,#*DropdownItemOpacity*#"][!SetOption #CURRENTSECTION#Icon ImageTint "#*DropdownFontColor1*#,#*DropdownItemOpacity*#"][!SetOption #CURRENTSECTION#Folder FontColor #*DropdownFontColor1*#][!SetOption #CURRENTSECTION# FontColor "#*DropdownFontColor1*#,#*DropdownItemOpacity*#"][!UpdateMeter #CURRENTSECTION#Arrow][!UpdateMeter #CURRENTSECTION#Icon][!UpdateMeter #CURRENTSECTION#][!Delay 10][!UpdateMeasure CalcItemIsHighlighted]

[1]
MeterStyle=InfoStyle | SubMenuStyle
LeftMouseDownAction=[!SetTransparencyGroup 0 SM2][!Hide "Droptop\Other\SettingsMenu\SettingsMenu2"][!Refresh "Droptop\Other\SettingsMenu\SettingsMenu2"][!ShowMeter HighlightSelected][!SetVariable HighlightSelectedY [[#CurrentFolder]:Y]][!WriteKeyValue Variables SettingsMenuNumber "1.3" "#SKINSPATH#Droptop\Other\SettingsMenu\SettingsMenu2\SettingsMenu2.ini"][!WriteKeyValue Variables SettingsMenuIndex2 1 "#@#GlobalVar\SettingsMenuOptions.inc"][!WriteKeyValue Variables SettingsMenuIndex 1 "#SKINSPATH#Droptop\Other\SettingsMenu\SettingsMenu2\SettingsMenu2.ini"][!WriteKeyValue Variables SettingsMenuYpos HighlightSelectedY [[#CurrentFolder]:Y]-(#DropdownIconYOffset#+#DropdownItemYOffset#)) "#SKINSPATH#Droptop\Other\SettingsMenu\SettingsMenu2\SettingsMenu2.ini"][!WriteKeyValue Variables SettingsDirectory#SettingsMenuBlock# "SettingsMenu#SettingsMenuBlock#.#SettingsMenuNumber#.[#CurrentFolder]" "#@#GlobalVar\Control.inc"][!ActivateConfig "Droptop\Other\SettingsMenu\SettingsMenu2"][!Delay 105][!Move ([#CURRENTCONFIGX]+#DropdownMenuWidth#+#DropdownSubMenuXOffset#-(((#DropdownMenuWidth#+#DropdownSubMenuXOffset#)*2)*#SettingsSubMenuOpenLeft#)) ([#CURRENTCONFIGY]+[[#CurrentFolder]:Y]-[1:Y]) "Droptop\Other\SettingsMenu\SettingsMenu2"][!UpdateMeter HighlightSelected][!Redraw][!Delay 105][!CommandMeasure MeasureActionTimer "Execute 4" "Droptop\Other\SettingsMenu\SettingsMenu2"]

[1Arrow]
Hidden=1

[2]
MeterStyle=InfoStyle | SubMenuStyle
LeftMouseDownAction=[!SetTransparencyGroup 0 SM2][!Hide "Droptop\Other\SettingsMenu\SettingsMenu2"][!Refresh "Droptop\Other\SettingsMenu\SettingsMenu2"][!ShowMeter HighlightSelected][!SetVariable HighlightSelectedY [[#CurrentFolder]:Y]][!WriteKeyValue Variables SettingsMenuNumber "99.99" "#SKINSPATH#Droptop\Other\SettingsMenu\SettingsMenu2\SettingsMenu2.ini"][!WriteKeyValue Variables SettingsMenuIndex2 1 "#@#GlobalVar\SettingsMenuOptions.inc"][!WriteKeyValue Variables SettingsMenuIndex 1 "#SKINSPATH#Droptop\Other\SettingsMenu\SettingsMenu2\SettingsMenu2.ini"][!WriteKeyValue Variables SettingsMenuYpos HighlightSelectedY [[#CurrentFolder]:Y]-(#DropdownIconYOffset#+#DropdownItemYOffset#)) "#SKINSPATH#Droptop\Other\SettingsMenu\SettingsMenu2\SettingsMenu2.ini"][!WriteKeyValue Variables SettingsDirectory#SettingsMenuBlock# "SettingsMenu#SettingsMenuBlock#.#SettingsMenuNumber#.[#CurrentFolder]" "#@#GlobalVar\Control.inc"][!ActivateConfig "Droptop\Other\SettingsMenu\SettingsMenu2"][!Delay 105][!Move ([#CURRENTCONFIGX]+#DropdownMenuWidth#+#DropdownSubMenuXOffset#-(((#DropdownMenuWidth#+#DropdownSubMenuXOffset#)*2)*#SettingsSubMenuOpenLeft#)) ([#CURRENTCONFIGY]+[[#CurrentFolder]:Y]-[1:Y]) "Droptop\Other\SettingsMenu\SettingsMenu2"][!UpdateMeter HighlightSelected][!Redraw][!Delay 105][!CommandMeasure MeasureActionTimer "Execute 4" "Droptop\Other\SettingsMenu\SettingsMenu2"]

[2Arrow]
Hidden=1

[3]
MeterStyle=InfoStyle | SubMenuStyle
LeftMouseDownAction=[!SetTransparencyGroup 0 SM2][!Hide "Droptop\Other\SettingsMenu\SettingsMenu4"][!Refresh "Droptop\Other\SettingsMenu\SettingsMenu4"][!ShowMeter HighlightSelected][!SetVariable HighlightSelectedY [[#CurrentFolder]:Y]][!WriteKeyValue Variables SettingsMenuNumber "1.4.5.1" "#SKINSPATH#Droptop\Other\SettingsMenu\SettingsMenu4\SettingsMenu4.ini"][!WriteKeyValue Variables SettingsMenuIndex2 1 "#@#GlobalVar\SettingsMenuOptions.inc"][!WriteKeyValue Variables SettingsMenuIndex 1 "#SKINSPATH#Droptop\Other\SettingsMenu\SettingsMenu4\SettingsMenu4.ini"][!WriteKeyValue Variables SettingsMenuYpos HighlightSelectedY [[#CurrentFolder]:Y]-(#DropdownIconYOffset#+#DropdownItemYOffset#)) "#SKINSPATH#Droptop\Other\SettingsMenu\SettingsMenu4\SettingsMenu4.ini"][!WriteKeyValue Variables SettingsDirectory#SettingsMenuBlock# "SettingsMenu#SettingsMenuBlock#.#SettingsMenuNumber#.[#CurrentFolder]" "#@#GlobalVar\Control.inc"][!ActivateConfig "Droptop\Other\SettingsMenu\SettingsMenu4"][!Delay 105][!Move ([#CURRENTCONFIGX]+#DropdownMenuWidth#+#DropdownSubMenuXOffset#-(((#DropdownMenuWidth#+#DropdownSubMenuXOffset#)*2)*#SettingsSubMenuOpenLeft#)) ([#CURRENTCONFIGY]+[[#CurrentFolder]:Y]-[1:Y]) "Droptop\Other\SettingsMenu\SettingsMenu4"][!UpdateMeter HighlightSelected][!Redraw][!Delay 105][!CommandMeasure MeasureActionTimer "Execute 4" "Droptop\Other\SettingsMenu\SettingsMenu4"]

[3Arrow]
Hidden=1

[Divider1]
Y=(#DropdownIconYOffset#+#DropdownItemYOffset#+(#DividerSpace#*1)+(#DropdownItemHeight#*3)-(#DividerHeight#/2))

[4]
Padding=#DropdownNoIconPadding#,#DropdownItemPaddingY#,(#DropdownNoIconPadding#*2),(#DropdownItemPaddingY#*-1)
Y=(#DividerSpace#*2)R
FontColor=#DropdownFontColor1#,(#DropdownItemOpacity#/2)
MouseOverAction=[]
MouseLeaveAction=[]
InlineSetting=Underline

[5]
MeterStyle=InfoStyle

[5Icon]
Y=(#DropdownIconYOffset#+#DropdownItemYOffset#+1+(#DropdownItemHeight#*4)+(#DividerSpace#*2))

[6]
MeterStyle=InfoStyle

[7]
MeterStyle=InfoStyle

[9Icon]
Y=(#DropdownIconYOffset#+#DropdownItemYOffset#+1+(#DropdownItemHeight#*8)+(#DividerSpace#*4))

[Divider2]
Y=(#DropdownIconYOffset#+#DropdownItemYOffset#+(#DividerSpace#*3)+(#DropdownItemHeight#*7)-(#DividerHeight#/2))

[8]
Padding=#DropdownNoIconPadding#,#DropdownItemPaddingY#,(#DropdownNoIconPadding#*2),(#DropdownItemPaddingY#*-1)
Y=(#DividerSpace#*2)R
FontColor=#DropdownFontColor1#,(#DropdownItemOpacity#/2)
MouseOverAction=[]
MouseLeaveAction=[]
InlineSetting=Underline

[9]
MeterStyle=InfoStyle

[10]
MeterStyle=InfoStyle | SubMenuStyle
LeftMouseDownAction=[!SetTransparencyGroup 0 SM2][!Hide "Droptop\Other\SettingsMenu\SettingsMenu2"][!Refresh "Droptop\Other\SettingsMenu\SettingsMenu2"][!ShowMeter HighlightSelected][!SetVariable HighlightSelectedY [[#CurrentFolder]:Y]][!WriteKeyValue Variables SettingsMenuNumber "99.9" "#SKINSPATH#Droptop\Other\SettingsMenu\SettingsMenu2\SettingsMenu2.ini"][!WriteKeyValue Variables SettingsMenuIndex2 1 "#@#GlobalVar\SettingsMenuOptions.inc"][!WriteKeyValue Variables SettingsMenuIndex 1 "#SKINSPATH#Droptop\Other\SettingsMenu\SettingsMenu2\SettingsMenu2.ini"][!WriteKeyValue Variables SettingsMenuYpos HighlightSelectedY [[#CurrentFolder]:Y]-(#DropdownIconYOffset#+#DropdownItemYOffset#)) "#SKINSPATH#Droptop\Other\SettingsMenu\SettingsMenu2\SettingsMenu2.ini"][!WriteKeyValue Variables SettingsDirectory#SettingsMenuBlock# "SettingsMenu#SettingsMenuBlock#.#SettingsMenuNumber#.[#CurrentFolder]" "#@#GlobalVar\Control.inc"][!ActivateConfig "Droptop\Other\SettingsMenu\SettingsMenu2"][!Delay 105][!Move ([#CURRENTCONFIGX]+#DropdownMenuWidth#+#DropdownSubMenuXOffset#-(((#DropdownMenuWidth#+#DropdownSubMenuXOffset#)*2)*#SettingsSubMenuOpenLeft#)) ([#CURRENTCONFIGY]+[[#CurrentFolder]:Y]-[1:Y]) "Droptop\Other\SettingsMenu\SettingsMenu2"][!UpdateMeter HighlightSelected][!Redraw][!Delay 105][!CommandMeasure MeasureActionTimer "Execute 4" "Droptop\Other\SettingsMenu\SettingsMenu2"]

[10Arrow]
Y=(#DropdownIconYOffset#+#DropdownItemYOffset#+1+(#DropdownItemHeight#*9)+(#DividerSpace#*4))
Hidden=1
DynamicVariables=1

[11]
MeterStyle=InfoStyle

[Divider3]
Y=(#DropdownIconYOffset#+#DropdownItemYOffset#+(#DividerSpace#*5)+(#DropdownItemHeight#*11)-(#DividerHeight#/2))

[12]
MeterStyle=InfoStyle
Y=(#DividerSpace#*2)R

[12Icon]
Y=(#DropdownIconYOffset#+#DropdownItemYOffset#+1+(#DropdownItemHeight#*11)+(#DividerSpace#*6))