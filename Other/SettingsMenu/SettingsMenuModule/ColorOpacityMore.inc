; Settings menu module. More colors list (top bar highlight, outline, borders, shadow). Second column. Loaded by the SettingsMenu skins.
[Rainmeter]

[Variables]

[InfoStyle]
FontColor=#DropdownFontColor1#,#DropdownItemOpacity#
MouseOverAction=[!SetVariable ItemIsHighlighted 1][!SetVariable [##CURRENTSECTION#]FolderActive 1][!SetVariable CurrentSubFolder #CURRENTSECTION#][!SetVariable CurrentFolder #CURRENTSECTION#][!UpdateMeter FolderBlock][!CommandMeasure MeasureActionTimer "Execute 3"]
MouseLeaveAction=[!SetVariable ItemIsHighlighted 0][!SetVariable ActionTimer.HLFadeIn 0.25][!SetVariable [##CURRENTSECTION#]FolderActive 0][!SetOption #CURRENTSECTION#Arrow StrokeColor "Stroke Color #*DropdownFontColor1*#,#*DropdownItemOpacity*#"][!SetOption #CURRENTSECTION#Arrow FillColor "Fill Color #*DropdownFontColor1*#,#*DropdownItemOpacity*#"][!SetOption #CURRENTSECTION#Folder FontColor #*DropdownFontColor1*#][!SetOption #CURRENTSECTION# FontColor "#*DropdownFontColor1*#,#*DropdownItemOpacity*#"][!UpdateMeter #CURRENTSECTION#Arrow][!UpdateMeter #CURRENTSECTION#][!CommandMeasure MeasureActionTimer "Stop 3"][!Delay 10][!UpdateMeasure CalcItemIsHighlighted]

[MeasureActionTimer]
ActionTimer.HLFadeInB.Start=[!SetOption #CurrentSubFolder#Arrow StrokeColor "Stroke Color #*DropdownFontColor2*#,(#*HighlightFontOpacity2*#*#*ContentFade*#)"][!SetOption #CurrentSubFolder#Arrow FillColor "Fill Color #*DropdownFontColor2*#,(#*HighlightFontOpacity2*#*#*ContentFade*#)"][!SetOption #CurrentSubFolder# FontColor "#*DropdownFontColor2*#,(#*HighlightFontOpacity2*#*#*ContentFade*#)"][!SetOptionGroup ItemGroup#CurrentSubFolder# FontColor "#*DropdownFontColor2*#,(#*HighlightFontOpacity2*#*#*ContentFade*#)"][!SetOptionGroup ItemGroup#CurrentSubFolder# ImageTint "#*DropdownFontColor2*#"][!UpdateMeter #CurrentSubFolder#][!UpdateMeter #CurrentSubFolder#Arrow][!UpdateMeterGroup ItemGroup#CurrentSubFolder#]

[1]
MeterStyle=InfoStyle | InfoStyleB

[1Icon]
ImageTint=#TopBarHLColor1#
ImageAlpha=255

[2]
MeterStyle=InfoStyle | InfoStyleB

[2Icon]
ImageTint=#TopBarHLColor2#
ImageAlpha=255

[3]
MeterStyle=InfoStyle | InfoStyleB

[3Icon]
ImageTint=#TopBarFontColor2#
ImageAlpha=255

[4]
MeterStyle=InfoStyle | InfoStyleB

[4Icon]
ImageTint=#TopBarStrokeColor#
ImageAlpha=255

[5]
MeterStyle=InfoStyle | InfoStyleB

[5Icon]
ImageTint=#TopBarHomeIconColor#
ImageAlpha=255

[6]
MeterStyle=InfoStyle | InfoStyleB

[6Icon]
ImageTint=#TopBarBorderTopColor#
ImageAlpha=255

[7]
MeterStyle=InfoStyle | InfoStyleB

[7Icon]
ImageTint=#TopBarBorderBottomColor#
ImageAlpha=255

[8]
MeterStyle=InfoStyle | InfoStyleB

[8Icon]
ImageTint=#TopBarShadowColor#
ImageAlpha=255

[Divider1]
Y=(#DropdownIconYOffset#+#DropdownItemYOffset#+(#DividerSpace#*1)+(#DropdownItemHeight#*8)-(#DividerHeight#/2))

[9]
MeterStyle=InfoStyle | InfoStyleB
Y=(#DividerSpace#*2)R

[9Icon]
ImageTint=#DropdownItemHL#
ImageAlpha=255
Y=(#DividerSpace#*2)R

[9Arrow]
Y=(#DividerSpace#*2)R

[10]
MeterStyle=InfoStyle | InfoStyleB

[10Icon]
ImageTint=#DropdownItemHL2#
ImageAlpha=255

[11]
MeterStyle=InfoStyle | InfoStyleB

[11Icon]
ImageTint=#DropdownFontColor2#
ImageAlpha=255

[12]
MeterStyle=InfoStyle | InfoStyleB

[12Icon]
ImageTint=#DropdownStrokeColor#
ImageAlpha=255

[13]
MeterStyle=InfoStyle | InfoStyleB

[13Icon]
ImageTint=#DropdownSliderColor1#
ImageAlpha=255

[Divider2]
Y=(#DropdownIconYOffset#+#DropdownItemYOffset#+(#DividerSpace#*3)+(#DropdownItemHeight#*13)-(#DividerHeight#/2))

[14]
MeterStyle=InfoStyle | InfoStyleB
Y=(#DividerSpace#*2)R

[14Icon]
ImageTint=#BatteryChargingColor#
ImageAlpha=255
Y=(#DividerSpace#*2)R

[14Arrow]
Y=(#DividerSpace#*2)R

[15]
MeterStyle=InfoStyle | InfoStyleB

[15Icon]
ImageTint=#BatteryDyingColor#
ImageAlpha=255

[16]
MeterStyle=InfoStyle | InfoStyleB

[16Icon]
ImageTint=#BatterySaverColor#
ImageAlpha=255

[FolderBlock]
H=((#DropdownItemHeight#*[#SettingsMenu[#SettingsMenuBlock].[#SettingsMenuNumber]FolderCount])+(((#DividerSpace#*2)+#DividerHeight#)*#NumberOfDividers#))