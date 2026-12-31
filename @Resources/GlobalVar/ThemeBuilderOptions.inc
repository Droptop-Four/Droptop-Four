; Option list of the Theme Builder: the color and style choices and the variables each one sets in the theme files. Included by ThemeBuilder.Create.ini.
[Variables]
NumberOfItems1.1.1=16
NumberOfItems1.2.1=10
NumberOfItems1.3.1=9

NumberOfItems2.1.1=11

NumberOfItems2.2.1=5
NumberOfItems2.2.2=5
NumberOfItems2.2.3=3

NumberOfItems2.3.1=5

NumberOfItems3.1.1=2

ShowLeftSide=[!SetVariable PreviewSideNum 0][!WriteKeyValue Variables PreviewSideNum 0]
ShowRightSide=[!SetVariable PreviewSideNum 1][!WriteKeyValue Variables PreviewSideNum 1]

DeactivateFolderTray=[!HideMeter HighlightSelected][!HideMeter HighlightSelected "Droptop\DropdownBar"][!DeactivateConfigGroup Tray][!DeactivateConfigGroup Folders][!DeactivateConfigGroup ContextBox][!DeactivateConfigGroup SM1][!Redraw "Droptop\DropdownBar"]

;SecNam = Name of current section
;VarVal = Variable being set when sliding
;VarSca = If required, scaling the slider to its non-scaled value
;VarSet = Value set to preview window
;VarWri = Value written to .inc on slider LeftMouseUp/MouseLeaveAction
;VarSid = Side of top bar to switch to when variable selected, if any
;SliderSca = Offset left/right slider position

; ---------------------------------------------
; NumberOfItems1.1.1

SecNam1.1.1=Top bar ➜ Shape & size

VarNam1.1.1.1=Top bar height
VarDes1.1.1.1=Height of the top bar
VarKey1.1.1.1=CustomThemeTopBarHeight
VarSca1.1.1.1=
VarAdj1.1.1.1=[&MeasureCurrentSlide]
VarSet1.1.1.1=[!SetVariable [#VarKey[#*RegionNum*].[#*CategoryNum*].[#*SubCatNum*].[#*VarNum*]] "[&SliderMouseXCalc]"][!SetVariable TopHeight "([&SliderMouseXCalc]*[#*DroptopSize*])"][!HideMeter HighlightBackground][!UpdateMeterGroup Highlight][!Redraw]
VarSub1.1.1.1="\+0\+0":""
VarWri1.1.1.1=[&MeasureCurrentSlideAdjust]
VarLoc1.1.1.1="#@#Themes\99Settings.inc"
VarSid1.1.1.1=
SliderSca1.1.1.1=+(56*#DroptopSize#)
SliderMin1.1.1.1=10
SliderMax1.1.1.1=50

VarNam1.1.1.2=Top bar font size
VarDes1.1.1.2=Adjust the font size of the top bar text
VarKey1.1.1.2=TopBarFontSize
VarSca1.1.1.2=/[#*DroptopSize*]
VarAdj1.1.1.2=[&MeasureCurrentSlide]
VarSet1.1.1.2=[!SetVariable [#VarKey[#*RegionNum*].[#*CategoryNum*].[#*SubCatNum*].[#*VarNum*]] "(([&SliderMouseXCalc]*[#*DroptopSize*])+([#*FontSizeOffset*]*[#*DroptopSize*]))"][!SetVariable FontSizeOffset 0][!WriteKeyValue Variables FontSizeOffset 0 "#@#Themes\99Settings.inc"][!HideMeter HighlightBackground][!UpdateMeterGroup Highlight][!Redraw]
VarSub1.1.1.2="\+0\+0":""
VarWri1.1.1.2=(([&MeasureCurrentSlideAdjust]*#*DroptopSize*#)+(#*FontSizeOffset*#*#*DroptopSize*#))
VarLoc1.1.1.2="#@#Themes\99.inc"
VarSid1.1.1.2=#ShowLeftSide#
SliderSca1.1.1.2=+(85*#DroptopSize#)
SliderMin1.1.1.2=6
SliderMax1.1.1.2=20

VarNam1.1.1.3=Top bar corner radius
VarDes1.1.1.3=The roundness of the top bar corners
VarKey1.1.1.3=TopBarCorner
VarSca1.1.1.3=/[#*DroptopSize*]
VarAdj1.1.1.3=[&MeasureCurrentSlide]
VarSet1.1.1.3=[!SetVariable [#VarKey[#*RegionNum*].[#*CategoryNum*].[#*SubCatNum*].[#*VarNum*]] "([&SliderMouseXCalc]*[#*DroptopSize*])"][!HideMeter HighlightBackground][!UpdateMeterGroup Highlight][!Redraw]
VarSub1.1.1.3="\+0\+0":""
VarWri1.1.1.3=([&MeasureCurrentSlideAdjust]*#*DroptopSize*#)
VarLoc1.1.1.3="#@#Themes\99Settings.inc"
VarSid1.1.1.3=
SliderSca1.1.1.3=+(0*#DroptopSize#)
SliderMin1.1.1.3=0
SliderMax1.1.1.3=10

VarNam1.1.1.4=Rounded top
VarDes1.1.1.4=Toggle whether the top corners are rounded or square
VarKey1.1.1.4=TopBarRoundTop
VarSca1.1.1.4=
VarAdj1.1.1.4=[&MeasureCurrentSlide]
VarSet1.1.1.4=[!SetVariable [#VarKey[#*RegionNum*].[#*CategoryNum*].[#*SubCatNum*].[#*VarNum*]] "[&SliderMouseXCalc]"][!HideMeter HighlightBackground][!UpdateMeterGroup Highlight][!Redraw]
VarSub1.1.1.4="\+0\+0":""
VarWri1.1.1.4=[&MeasureCurrentSlideAdjust]
VarLoc1.1.1.4="#@#Themes\99.inc"
VarSid1.1.1.4=
SliderSca1.1.1.4=+(0*#DroptopSize#)
SliderMin1.1.1.4=0
SliderMax1.1.1.4=1

VarNam1.1.1.5=Skew shape
VarDes1.1.1.5=Toggle whether the bar is skewed to one side
VarKey1.1.1.5=TopBarHLSkew
VarSca1.1.1.5=
VarAdj1.1.1.5=[&MeasureCurrentSlide]
VarSet1.1.1.5=[!SetVariable [#VarKey[#*RegionNum*].[#*CategoryNum*].[#*SubCatNum*].[#*VarNum*]] "[&SliderMouseXCalc]"][!HideMeter HighlightBackground][!UpdateMeterGroup Highlight][!Redraw]
VarSub1.1.1.5="\+0\+0":""
VarWri1.1.1.5=[&MeasureCurrentSlideAdjust]
VarLoc1.1.1.5="#@#Themes\99Settings.inc"
VarSid1.1.1.5=
SliderSca1.1.1.5=+(0*#DroptopSize#)
SliderMin1.1.1.5=0
SliderMax1.1.1.5=1

VarNam1.1.1.6=Top border height
VarDes1.1.1.6=Height of the border on the top edge of the bar
VarKey1.1.1.6=TopBarBorderTopH
VarSca1.1.1.6=/[#*DroptopSize*]
VarAdj1.1.1.6=[&MeasureCurrentSlide]
VarSet1.1.1.6=[!SetVariable [#VarKey[#*RegionNum*].[#*CategoryNum*].[#*SubCatNum*].[#*VarNum*]] "([&SliderMouseXCalc]*[#*DroptopSize*])"][!HideMeter HighlightBackground][!UpdateMeterGroup Highlight][!Redraw]
VarSub1.1.1.6="\+0\+0":""
VarWri1.1.1.6=([&MeasureCurrentSlideAdjust]*#*DroptopSize*#)
VarLoc1.1.1.6="#@#Themes\99.inc"
VarSid1.1.1.6=
SliderSca1.1.1.6=+(0*#DroptopSize#)
SliderMin1.1.1.6=0
SliderMax1.1.1.6=10

VarNam1.1.1.7=Bottom border height
VarDes1.1.1.7=Height of the border on the bottom edge of the bar
VarKey1.1.1.7=TopBarBorderBottomH
VarSca1.1.1.7=/[#*DroptopSize*]
VarAdj1.1.1.7=[&MeasureCurrentSlide]
VarSet1.1.1.7=[!SetVariable [#VarKey[#*RegionNum*].[#*CategoryNum*].[#*SubCatNum*].[#*VarNum*]] "([&SliderMouseXCalc]*[#*DroptopSize*])"][!HideMeter HighlightBackground][!UpdateMeterGroup Highlight][!Redraw]
VarSub1.1.1.7="\+0\+0":""
VarWri1.1.1.7=([&MeasureCurrentSlideAdjust]*#*DroptopSize*#)
VarLoc1.1.1.7="#@#Themes\99.inc"
VarSid1.1.1.7=
SliderSca1.1.1.7=+(0*#DroptopSize#)
SliderMin1.1.1.7=0
SliderMax1.1.1.7=10

VarNam1.1.1.8=Outline width
VarDes1.1.1.8=The width of the outline around the bar
VarKey1.1.1.8=TopBarStrokeWidth
VarSca1.1.1.8=/[#*DroptopSize*]
VarAdj1.1.1.8=[&MeasureCurrentSlide]
VarSet1.1.1.8=[!SetVariable [#VarKey[#*RegionNum*].[#*CategoryNum*].[#*SubCatNum*].[#*VarNum*]] "([&SliderMouseXCalc]*[#*DroptopSize*])"][!HideMeter HighlightBackground][!UpdateMeterGroup Highlight][!Redraw]
VarSub1.1.1.8="\+0\+0":""
VarWri1.1.1.8=([&MeasureCurrentSlideAdjust]*#*DroptopSize*#)
VarLoc1.1.1.8="#@#Themes\99.inc"
VarSid1.1.1.8=
SliderSca1.1.1.8=+(0*#DroptopSize#)
SliderMin1.1.1.8=0
SliderMax1.1.1.8=10

VarNam1.1.1.9=Top bar cut-out
VarDes1.1.1.9=Cut-out surrounding edges of the top bar
VarKey1.1.1.9=TopBarCutout
VarSca1.1.1.9=/[#*DroptopSize*]
VarAdj1.1.1.9=[&MeasureCurrentSlide]
VarSet1.1.1.9=[!SetVariable [#VarKey[#*RegionNum*].[#*CategoryNum*].[#*SubCatNum*].[#*VarNum*]] "([&SliderMouseXCalc]*[#*DroptopSize*])"][!SetVariable TopBarGradientCutout "([&SliderMouseXCalc]*[#*DroptopSize*])"][!HideMeter HighlightBackground][!UpdateMeterGroup Highlight][!Redraw]
VarSub1.1.1.9="\+0\+0":""
VarWri1.1.1.9=([&MeasureCurrentSlideAdjust]*#*DroptopSize*#)
VarLoc1.1.1.9="#@#Themes\99.inc"
VarSid1.1.1.9=
SliderSca1.1.1.9=+(0*#DroptopSize#)
SliderMin1.1.1.9=0
SliderMax1.1.1.9=10

VarNam1.1.1.10=Top bar blur cut-out
VarDes1.1.1.10=Cut-out the blur surrounding edges of the top bar
VarKey1.1.1.10=TopBarBlurCutout
VarSca1.1.1.10=/[#*DroptopSize*]
VarAdj1.1.1.10=[&MeasureCurrentSlide]
VarSet1.1.1.10=[!SetVariable [#VarKey[#*RegionNum*].[#*CategoryNum*].[#*SubCatNum*].[#*VarNum*]] "([&SliderMouseXCalc]*[#*DroptopSize*])"][!HideMeter HighlightBackground][!UpdateMeterGroup Highlight][!Redraw]
VarSub1.1.1.10="\+0\+0":""
VarWri1.1.1.10=(([&MeasureCurrentSlideAdjust]*#*DroptopSize*#)*((#*TopBarSections*#-1)*-1))
VarLoc1.1.1.10="#@#Themes\99.inc"
VarSid1.1.1.10=
SliderSca1.1.1.10=+(0*#DroptopSize#)
SliderMin1.1.1.10=0
SliderMax1.1.1.10=10

VarNam1.1.1.11=Icon size
VarDes1.1.1.11=How large or small the icons should be
VarKey1.1.1.11=TopBarIconHOffset
VarSca1.1.1.11=/[#*DroptopSize*]
VarAdj1.1.1.11=[&MeasureCurrentSlide]
VarSet1.1.1.11=[!SetVariable [#VarKey[#*RegionNum*].[#*CategoryNum*].[#*SubCatNum*].[#*VarNum*]] "(([&SliderMouseXCalc]*[#*DroptopSize*])+([#*IconSizeOffset*]*[#*DroptopSize*]))"][!HideMeter HighlightBackground][!UpdateMeterGroup Highlight][!Redraw]
VarSub1.1.1.11="\+0\+0":""
VarWri1.1.1.11=(([&MeasureCurrentSlideAdjust]*#*DroptopSize*#)+(#*IconSizeOffset*#*#*DroptopSize*#))
VarLoc1.1.1.11="#@#Themes\99.inc"
VarSid1.1.1.11=#ShowRightSide#
SliderSca1.1.1.11=-(100*#DroptopSize#)
SliderMin1.1.1.11=-25
SliderMax1.1.1.11=25

VarNam1.1.1.12=Move highlight up/down
VarDes1.1.1.12=Move the highlight shape up or down
VarKey1.1.1.12=TopBarHLOffsetY
VarSca1.1.1.12=/[#*DroptopSize*]
VarAdj1.1.1.12=[&MeasureCurrentSlide]
VarSet1.1.1.12=[!SetVariable [#VarKey[#*RegionNum*].[#*CategoryNum*].[#*SubCatNum*].[#*VarNum*]] "([&SliderMouseXCalc]*[#*DroptopSize*])"][!SetVariable HighlightedButton Application][!ShowMeter HighlightBackground][!UpdateMeterGroup Highlight][!Redraw]
VarSub1.1.1.12="\+0\+0":""
VarWri1.1.1.12=([&MeasureCurrentSlideAdjust]*#*DroptopSize*#)
VarLoc1.1.1.12="#@#Themes\99.inc"
VarSid1.1.1.12=#ShowLeftSide#[!SetVariable HighlightedButton Application][!ShowMeter HighlightBackground][!UpdateMeterGroup Highlight][!Redraw]
SliderSca1.1.1.12=-(70*#DroptopSize#)
SliderMin1.1.1.12=-10
SliderMax1.1.1.12=18

VarNam1.1.1.13=Highlight height
VarDes1.1.1.13=The height of the highlight shape
VarKey1.1.1.13=TopBarHLOffsetH
VarSca1.1.1.13=/[#*DroptopSize*]
VarAdj1.1.1.13=[&MeasureCurrentSlide]
VarSet1.1.1.13=[!SetVariable [#VarKey[#*RegionNum*].[#*CategoryNum*].[#*SubCatNum*].[#*VarNum*]] "([&SliderMouseXCalc]*[#*DroptopSize*])"][!SetVariable HighlightedButton Application][!ShowMeter HighlightBackground][!UpdateMeterGroup Highlight][!Redraw]
VarSub1.1.1.13="\+0\+0":""
VarWri1.1.1.13=([&MeasureCurrentSlideAdjust]*#*DroptopSize*#)
VarLoc1.1.1.13="#@#Themes\99.inc"
VarSid1.1.1.13=#ShowLeftSide#[!SetVariable HighlightedButton Application][!ShowMeter HighlightBackground][!UpdateMeterGroup Highlight][!Redraw]
SliderSca1.1.1.13=-(40*#DroptopSize#)
SliderMin1.1.1.13=-4
SliderMax1.1.1.13=20

VarNam1.1.1.14=Highlight corner radius
VarDes1.1.1.14=The roundness of the highlight corners
VarKey1.1.1.14=TopBarHighlightCorner
VarSca1.1.1.14=/[#*DroptopSize*]
VarAdj1.1.1.14=[&MeasureCurrentSlide]
VarSet1.1.1.14=[!SetVariable [#VarKey[#*RegionNum*].[#*CategoryNum*].[#*SubCatNum*].[#*VarNum*]] "([&SliderMouseXCalc]*[#*DroptopSize*])"][!SetVariable HighlightedButton Application][!ShowMeter HighlightBackground][!UpdateMeterGroup Highlight][!Redraw]
VarSub1.1.1.14="\+0\+0":""
VarWri1.1.1.14=([&MeasureCurrentSlideAdjust]*#*DroptopSize*#)
VarLoc1.1.1.14="#@#Themes\99Settings.inc"
VarSid1.1.1.14=#ShowLeftSide#[!SetVariable HighlightedButton Application][!ShowMeter HighlightBackground][!UpdateMeterGroup Highlight][!Redraw]
SliderSca1.1.1.14=+(0*#DroptopSize#)
SliderMin1.1.1.14=0
SliderMax1.1.1.14=10

VarNam1.1.1.15=Divider space
VarDes1.1.1.15=The amount of space the divider separates apps
VarKey1.1.1.15=TopBarDividerSpace
VarSca1.1.1.15=/[#*DroptopSize*]
VarAdj1.1.1.15=[&MeasureCurrentSlide]
VarSet1.1.1.15=[!SetVariable [#VarKey[#*RegionNum*].[#*CategoryNum*].[#*SubCatNum*].[#*VarNum*]] "([&SliderMouseXCalc]*[#*DroptopSize*])"][!SetVariable TopBarDividerWidth "([#*TopBarDividerSpace*]/4)"][!HideMeter HighlightBackground][!UpdateMeterGroup Highlight][!Redraw]
VarSub1.1.1.15="\+0\+0":""
VarWri1.1.1.15=(([&MeasureCurrentSlideAdjust]*#*DroptopSize*#)*((#*TopBarSections*#-1)*-1))
VarLoc1.1.1.15="#@#Themes\99.inc"
VarSid1.1.1.15=#ShowRightSide#
SliderSca1.1.1.15=+(5*#DroptopSize#)
SliderMin1.1.1.15=1
SliderMax1.1.1.15=25

VarNam1.1.1.16=Divider height
VarDes1.1.1.16=The height of the divider
VarKey1.1.1.16=TopBarDividerHeight
VarSca1.1.1.16=/[#*DroptopSize*]
VarAdj1.1.1.16=[&MeasureCurrentSlide]
VarSet1.1.1.16=[!SetVariable [#VarKey[#*RegionNum*].[#*CategoryNum*].[#*SubCatNum*].[#*VarNum*]] "([&SliderMouseXCalc]*[#*DroptopSize*])"][!HideMeter HighlightBackground][!UpdateMeterGroup Highlight][!Redraw]
VarSub1.1.1.16="\+0\+0":""
VarWri1.1.1.16=([&MeasureCurrentSlideAdjust]*#*DroptopSize*#)
VarLoc1.1.1.16="#@#Themes\99.inc"
VarSid1.1.1.16=#ShowRightSide#
SliderSca1.1.1.16=-(140*#DroptopSize#)
SliderMin1.1.1.16=-20
SliderMax1.1.1.16=10

; ---------------------------------------------
; NumberOfItems1.2.1

SecNam1.2.1=Top bar ➜ Spacing

VarNam1.2.1.1=Move title text up/down
VarDes1.2.1.1=Move top bar text up or down
VarKey1.2.1.1=TopBarTextYOffset
VarSca1.2.1.1=/[#*DroptopSize*]
VarAdj1.2.1.1=[&MeasureCurrentSlide]
VarSet1.2.1.1=[!SetVariable [#VarKey[#*RegionNum*].[#*CategoryNum*].[#*SubCatNum*].[#*VarNum*]] "(([&SliderMouseXCalc]*[#*DroptopSize*])+([#*FontYposOffset*]*[#*DroptopSize*]))"][!HideMeter HighlightBackground][!UpdateMeterGroup Highlight][!Redraw]
VarSub1.2.1.1="\+0\+0":""
VarWri1.2.1.1=(([&MeasureCurrentSlideAdjust]*#*DroptopSize*#)+(#*FontYposOffset*#*#*DroptopSize*#))
VarLoc1.2.1.1="#@#Themes\99.inc"
VarSid1.2.1.1=#ShowLeftSide#
SliderSca1.2.1.1=-(100*#DroptopSize#)
SliderMin1.2.1.1=-10
SliderMax1.2.1.1=10

VarNam1.2.1.2=Move app text up/down
VarDes1.2.1.2=Move the app text up or down
VarKey1.2.1.2=TopBarSysTextYPadding
VarSca1.2.1.2=/[#*DroptopSize*]
VarAdj1.2.1.2=[&MeasureCurrentSlide]
VarSet1.2.1.2=[!SetVariable [#VarKey[#*RegionNum*].[#*CategoryNum*].[#*SubCatNum*].[#*VarNum*]] "([&SliderMouseXCalc]*[#*DroptopSize*])"][!HideMeter HighlightBackground][!UpdateMeterGroup Highlight][!Redraw]
VarSub1.2.1.2="\+0\+0":""
VarWri1.2.1.2=([&MeasureCurrentSlideAdjust]*#*DroptopSize*#)
VarLoc1.2.1.2="#@#Themes\99.inc"
VarSid1.2.1.2=#ShowRightSide#
SliderSca1.2.1.2=-(100*#DroptopSize#)
SliderMin1.2.1.2=-10
SliderMax1.2.1.2=10

VarNam1.2.1.3=Spacing between titles
VarDes1.2.1.3=Adjust amount of space between folder titles
VarKey1.2.1.3=TopBarTitlePadding
VarSca1.2.1.3=/[#*DroptopSize*]
VarAdj1.2.1.3=[&MeasureCurrentSlide]
VarSet1.2.1.3=[!SetVariable [#VarKey[#*RegionNum*].[#*CategoryNum*].[#*SubCatNum*].[#*VarNum*]] "(([&SliderMouseXCalc]*[#*DroptopSize*])+([#*TitleSpaOffset*]*[#*DroptopSize*])),(0*[#*DroptopSize*]),(([&SliderMouseXCalc]*[#*DroptopSize*])+([#*TitleSpaOffset*]*[#*DroptopSize*])),0"][!HideMeter HighlightBackground][!UpdateMeterGroup Highlight][!Redraw]
VarSub1.2.1.3="\+.*\+0\+0":")"
VarWri1.2.1.3=(([&MeasureCurrentSlideAdjust]*#*DroptopSize*#)+(#*TitleSpaOffset*#*#*DroptopSize*#)),(0*#*DroptopSize*#),(([&MeasureCurrentSlideAdjust]*#*DroptopSize*#)+(#*TitleSpaOffset*#*#*DroptopSize*#)),0
VarLoc1.2.1.3="#@#Themes\99.inc"
VarSid1.2.1.3=#ShowLeftSide#
SliderSca1.2.1.3=+(0*#DroptopSize#)
SliderMin1.2.1.3=0
SliderMax1.2.1.3=10

VarNam1.2.1.4=Space from edge
VarDes1.2.1.4=Adjust space between home icon and the display edge
VarKey1.2.1.4=TopBarContentXOffset
VarSca1.2.1.4=/[#*DroptopSize*]
VarAdj1.2.1.4=[&MeasureCurrentSlide]
VarSet1.2.1.4=[!SetVariable [#VarKey[#*RegionNum*].[#*CategoryNum*].[#*SubCatNum*].[#*VarNum*]] "([&SliderMouseXCalc]*[#*DroptopSize*])"][!HideMeter HighlightBackground][!UpdateMeterGroup Highlight][!Redraw]
VarSub1.2.1.4="\+0\+0":""
VarWri1.2.1.4=(([&MeasureCurrentSlideAdjust]*#*DroptopSize*#)-(([&MeasureCurrentSlideAdjust]*#*DroptopSize*#)%1))
VarLoc1.2.1.4="#@#Themes\99.inc"
VarSid1.2.1.4=#ShowLeftSide#
SliderSca1.2.1.4=+(0*#DroptopSize#)
SliderMin1.2.1.4=0
SliderMax1.2.1.4=50

VarNam1.2.1.5=Toggle top bar sections
VarDes1.2.1.5=Toggle top bar sections on or off
VarKey1.2.1.5=TopBarSections
VarSca1.2.1.5=
VarAdj1.2.1.5=[&MeasureCurrentSlide]
VarSet1.2.1.5=[!SetVariable [#VarKey[#*RegionNum*].[#*CategoryNum*].[#*SubCatNum*].[#*VarNum*]] "[&SliderMouseXCalc]"][!HideMeter HighlightBackground][!UpdateMeterGroup Highlight][!Redraw]
VarSub1.2.1.5="\+0\+0":""
VarWri1.2.1.5=[&MeasureCurrentSlideAdjust]
VarLoc1.2.1.5="#@#Themes\99Settings.inc"
VarSid1.2.1.5=#ShowLeftSide#
SliderSca1.2.1.5=+(0*#DroptopSize#)
SliderMin1.2.1.5=0
SliderMax1.2.1.5=1

VarNam1.2.1.6=Distance between sections
VarDes1.2.1.6=Adjust space between individual sections
VarKey1.2.1.6=TopBarSectionSpacingX
VarSca1.2.1.6=/[#*DroptopSize*]
VarAdj1.2.1.6=[&MeasureCurrentSlide]
VarSet1.2.1.6=[!SetVariable [#VarKey[#*RegionNum*].[#*CategoryNum*].[#*SubCatNum*].[#*VarNum*]] "([&SliderMouseXCalc]*[#*DroptopSize*])"][!HideMeter HighlightBackground][!UpdateMeterGroup Highlight][!Redraw]
VarSub1.2.1.6="\+0\+0":""
VarWri1.2.1.6=((([&MeasureCurrentSlideAdjust]*#*DroptopSize*#)-(([&MeasureCurrentSlideAdjust]*#*DroptopSize*#)%1))*#*TopBarSections*#)
VarLoc1.2.1.6="#@#Themes\99.inc"
VarSid1.2.1.6=#ShowLeftSide#
SliderSca1.2.1.6=+(0*#DroptopSize#)
SliderMin1.2.1.6=0
SliderMax1.2.1.6=50

VarNam1.2.1.7=Section distance from top
VarDes1.2.1.7=Adjust section space from the top of the display
VarKey1.2.1.7=TopBarSectionSpacingY
VarSca1.2.1.7=/[#*DroptopSize*]
VarAdj1.2.1.7=[&MeasureCurrentSlide]
VarSet1.2.1.7=[!SetVariable [#VarKey[#*RegionNum*].[#*CategoryNum*].[#*SubCatNum*].[#*VarNum*]] "([&SliderMouseXCalc]*[#*DroptopSize*])"][!HideMeter HighlightBackground][!UpdateMeterGroup Highlight][!Redraw]
VarSub1.2.1.7="\+0\+0":""
VarWri1.2.1.7=((([&MeasureCurrentSlideAdjust]*#*DroptopSize*#)-(([&MeasureCurrentSlideAdjust]*#*DroptopSize*#)%1))*#*TopBarSections*#)
VarLoc1.2.1.7="#@#Themes\99.inc"
VarSid1.2.1.7=#ShowLeftSide#
SliderSca1.2.1.7=+(0*#DroptopSize#)
SliderMin1.2.1.7=0
SliderMax1.2.1.7=12

VarNam1.2.1.8=Section padding
VarDes1.2.1.8=Adjust extra space on each section's edge
VarKey1.2.1.8=TopBarSectionPadding
VarSca1.2.1.8=/[#*DroptopSize*]
VarAdj1.2.1.8=[&MeasureCurrentSlide]
VarSet1.2.1.8=[!SetVariable [#VarKey[#*RegionNum*].[#*CategoryNum*].[#*SubCatNum*].[#*VarNum*]] "([&SliderMouseXCalc]*[#*DroptopSize*])"][!HideMeter HighlightBackground][!UpdateMeterGroup Highlight][!Redraw]
VarSub1.2.1.8="\+0\+0":""
VarWri1.2.1.8=((([&MeasureCurrentSlideAdjust]*#*DroptopSize*#)-(([&MeasureCurrentSlideAdjust]*#*DroptopSize*#)%1))*#*TopBarSections*#)
VarLoc1.2.1.8="#@#Themes\99.inc"
VarSid1.2.1.8=#ShowLeftSide#
SliderSca1.2.1.8=+(0*#DroptopSize#)
SliderMin1.2.1.8=0
SliderMax1.2.1.8=25

VarNam1.2.1.9=Shadow X Position
VarDes1.2.1.9=Top Bar shadow X postition (With blur off)
VarKey1.2.1.9=TopBarShadowOffsetX
VarSca1.2.1.9=/[#*DroptopSize*]
VarAdj1.2.1.9=[&MeasureCurrentSlide]
VarSet1.2.1.9=[!SetVariable [#VarKey[#*RegionNum*].[#*CategoryNum*].[#*SubCatNum*].[#*VarNum*]] "([&SliderMouseXCalc]*[#*DroptopSize*])"][!HideMeter HighlightBackground][!UpdateMeterGroup Highlight][!Redraw]
VarSub1.2.1.9="\+0\+0":""
VarWri1.2.1.9=([&MeasureCurrentSlideAdjust]*#*DroptopSize*#)
VarLoc1.2.1.9="#@#Themes\99.inc"
VarSid1.2.1.9=
SliderSca1.2.1.9=-(100*#DroptopSize#)
SliderMin1.2.1.9=-5
SliderMax1.2.1.9=5

VarNam1.2.1.10=Shadow Y Position
VarDes1.2.1.10=Top Bar shadow Y postition (With blur off)
VarKey1.2.1.10=TopBarShadowOffsetY
VarSca1.2.1.10=/[#*DroptopSize*]
VarAdj1.2.1.10=[&MeasureCurrentSlide]
VarSet1.2.1.10=[!SetVariable [#VarKey[#*RegionNum*].[#*CategoryNum*].[#*SubCatNum*].[#*VarNum*]] "([&SliderMouseXCalc]*[#*DroptopSize*])"][!HideMeter HighlightBackground][!UpdateMeterGroup Highlight][!Redraw]
VarSub1.2.1.10="\+0\+0":""
VarWri1.2.1.10=([&MeasureCurrentSlideAdjust]*#*DroptopSize*#)
VarLoc1.2.1.10="#@#Themes\99.inc"
VarSid1.2.1.10=
SliderSca1.2.1.10=-(100*#DroptopSize#)
SliderMin1.2.1.10=-5
SliderMax1.2.1.10=5

; ---------------------------------------------
; NumberOfItems1.3.1

SecNam1.3.1=Top bar ➜ Options

VarNam1.3.1.1=Turn blur on/off
VarDes1.3.1.1=Toggle top bar blur effect on or off
VarKey1.3.1.1=TopBarBlur
VarSca1.3.1.1=
VarAdj1.3.1.1=[&MeasureCurrentSlide]
VarSet1.3.1.1=[!SetVariable [#VarKey[#*RegionNum*].[#*CategoryNum*].[#*SubCatNum*].[#*VarNum*]] "[&SliderMouseXCalc]"][!HideMeter HighlightBackground][!UpdateMeterGroup Highlight][!Redraw]
VarSub1.3.1.1="\+0\+0":""
VarWri1.3.1.1=[&MeasureCurrentSlideAdjust]
VarLoc1.3.1.1="#@#Themes\99Settings.inc"
VarSid1.3.1.1=
SliderSca1.3.1.1=+(0*#DroptopSize#)
SliderMin1.3.1.1=0
SliderMax1.3.1.1=1

VarNam1.3.1.2=Blur border
VarDes1.3.1.2=Toggle the border around blur
VarKey1.3.1.2=ShowTopBarBlurBorder
VarSca1.3.1.2=
VarAdj1.3.1.2=[&MeasureCurrentSlide]
VarSet1.3.1.2=[!SetVariable [#VarKey[#*RegionNum*].[#*CategoryNum*].[#*SubCatNum*].[#*VarNum*]] "[&SliderMouseXCalc]"][!HideMeter HighlightBackground][!UpdateMeterGroup Highlight][!Redraw]
VarSub1.3.1.2="\+0\+0":""
VarWri1.3.1.2=[&MeasureCurrentSlideAdjust]
VarLoc1.3.1.2="#@#Themes\99Settings.inc"
VarSid1.3.1.2=
SliderSca1.3.1.2=+(0*#DroptopSize#)
SliderMin1.3.1.2=0
SliderMax1.3.1.2=1

VarNam1.3.1.3=Toggle icon greyscale
VarDes1.3.1.3=Toggle whether to greyscale all top bar icons
VarKey1.3.1.3=TopBarIconGreyscale
VarSca1.3.1.3=
VarAdj1.3.1.3=[&MeasureCurrentSlide]
VarSet1.3.1.3=[!SetVariable [#VarKey[#*RegionNum*].[#*CategoryNum*].[#*SubCatNum*].[#*VarNum*]] "[&SliderMouseXCalc]"][!HideMeter HighlightBackground][!UpdateMeterGroup Highlight][!Redraw]
VarSub1.3.1.3="\+0\+0":""
VarWri1.3.1.3=[&MeasureCurrentSlideAdjust]
VarLoc1.3.1.3="#@#Themes\99Settings.inc"
VarSid1.3.1.3=#ShowLeftSide#
SliderSca1.3.1.3=+(0*#DroptopSize#)
SliderMin1.3.1.3=0
SliderMax1.3.1.3=1

VarNam1.3.1.4=Force string case
VarDes1.3.1.4=Toggle whether to force uppercase or lowercase letters
VarKey1.3.1.4=TopBarTitleCaseNum
VarSca1.3.1.4=
VarAdj1.3.1.4=[&MeasureCurrentSlide]
VarSet1.3.1.4=[!SetVariable [#VarKey[#*RegionNum*].[#*CategoryNum*].[#*SubCatNum*].[#*VarNum*]] "[&SliderMouseXCalc]"][!HideMeter HighlightBackground][!UpdateMeterGroup Highlight][!Redraw]
VarSub1.3.1.4="\+0\+0":""
VarWri1.3.1.4=[&MeasureCurrentSlideAdjust]
VarLoc1.3.1.4="#@#Themes\99Settings.inc"
VarSid1.3.1.4=#ShowLeftSide#
SliderSca1.3.1.4=+(0*#DroptopSize#)
SliderMin1.3.1.4=0
SliderMax1.3.1.4=2

VarNam1.3.1.5=Toggle antialiasing
VarDes1.3.1.5=Toggle whether to use text antialiasing
VarKey1.3.1.5=TopBarAntiAlias
VarSca1.3.1.5=
VarAdj1.3.1.5=[&MeasureCurrentSlide]
VarSet1.3.1.5=[!SetVariable [#VarKey[#*RegionNum*].[#*CategoryNum*].[#*SubCatNum*].[#*VarNum*]] "[&SliderMouseXCalc]"][!HideMeter HighlightBackground][!UpdateMeterGroup Highlight][!Redraw]
VarSub1.3.1.5="\+0\+0":""
VarWri1.3.1.5=[&MeasureCurrentSlideAdjust]
VarLoc1.3.1.5="#@#Themes\99Settings.inc"
VarSid1.3.1.5=#ShowLeftSide#
SliderSca1.3.1.5=+(0*#DroptopSize#)
SliderMin1.3.1.5=0
SliderMax1.3.1.5=1

VarNam1.3.1.6=Top bar gradient shadow
VarDes1.3.1.6=Toggle top bar gradient shadow
VarKey1.3.1.6=TopBarGradient
VarSca1.3.1.6=
VarAdj1.3.1.6=[&MeasureCurrentSlide]
VarSet1.3.1.6=[!SetVariable [#VarKey[#*RegionNum*].[#*CategoryNum*].[#*SubCatNum*].[#*VarNum*]] "[&SliderMouseXCalc]"][!HideMeter HighlightBackground][!UpdateMeterGroup Highlight][!Redraw]
VarSub1.3.1.6="\+0\+0":""
VarWri1.3.1.6=[&MeasureCurrentSlideAdjust]
VarLoc1.3.1.6="#@#Themes\99Settings.inc"
VarSid1.3.1.6=
SliderSca1.3.1.6=+(0*#DroptopSize#)
SliderMin1.3.1.6=0
SliderMax1.3.1.6=1

VarNam1.3.1.7=Icon theme
VarDes1.3.1.7=Choose between available icon packs
VarKey1.3.1.7=IconStyle
VarSca1.3.1.7=
VarAdj1.3.1.7=[&MeasureCurrentSlide]
VarSet1.3.1.7=[!SetVariable [#VarKey[#*RegionNum*].[#*CategoryNum*].[#*SubCatNum*].[#*VarNum*]] "[&SliderMouseXCalc]"][!UpdateMeter *][!Redraw][!HideMeter HighlightBackground][!UpdateMeterGroup Highlight][!Redraw]
VarSub1.3.1.7="\+0\+0":""
VarWri1.3.1.7=[&MeasureCurrentSlideAdjust]
VarLoc1.3.1.7="#@#Themes\99Settings.inc"
VarSid1.3.1.7=#ShowRightSide#
SliderSca1.3.1.7=+(100*#DroptopSize#)
SliderMin1.3.1.7=1
SliderMax1.3.1.7=3

VarNam1.3.1.8=Highlight gradient shadow
VarDes1.3.1.8=Toggle highlight gradient shadow
VarKey1.3.1.8=TopBarHLShadow
VarSca1.3.1.8=
VarAdj1.3.1.8=[&MeasureCurrentSlide]
VarSet1.3.1.8=[!SetVariable [#VarKey[#*RegionNum*].[#*CategoryNum*].[#*SubCatNum*].[#*VarNum*]] "[&SliderMouseXCalc]"][!HideMeter HighlightBackground][!UpdateMeterGroup Highlight][!Redraw]
VarSub1.3.1.8="\+0\+0":""
VarWri1.3.1.8=[&MeasureCurrentSlideAdjust]
VarLoc1.3.1.8="#@#Themes\99Settings.inc"
VarSid1.3.1.8=
SliderSca1.3.1.8=+(0*#DroptopSize#)
SliderMin1.3.1.8=0
SliderMax1.3.1.8=1

VarNam1.3.1.9=Drop shadow
VarDes1.3.1.9=Toggle drop shadow for the bar
VarKey1.3.1.9=TopBarShadow
VarSca1.3.1.9=
VarAdj1.3.1.9=[&MeasureCurrentSlide]
VarSet1.3.1.9=[!SetVariable [#VarKey[#*RegionNum*].[#*CategoryNum*].[#*SubCatNum*].[#*VarNum*]] "[&SliderMouseXCalc]"][!HideMeter HighlightBackground][!UpdateMeterGroup Highlight][!Redraw]
VarSub1.3.1.9="\+0\+0":""
VarWri1.3.1.9=[&MeasureCurrentSlideAdjust]
VarLoc1.3.1.9="#@#Themes\99Settings.inc"
VarSid1.3.1.9=
SliderSca1.3.1.9=+(0*#DroptopSize#)
SliderMin1.3.1.9=0
SliderMax1.3.1.9=1

; ---------------------------------------------
; NumberOfItems2.1.1

SecNam2.1.1=Dropdown menus ➜ Shape & size

VarNam2.1.1.1=Dropdown menu width
VarDes2.1.1.1=Width of the dropdown menus
VarKey2.1.1.1=DropdownMenuWidth
VarSca2.1.1.1=/[#*DroptopSize*]
VarAdj2.1.1.1=[&MeasureCurrentSlide]
VarSet2.1.1.1=[!SetVariable [#VarKey[#*RegionNum*].[#*CategoryNum*].[#*SubCatNum*].[#*VarNum*]] "([&SliderMouseXCalc]*[#*DroptopSize*])"]#DeactivateFolderTray#
VarSub2.1.1.1="\+0\+0":""
VarWri2.1.1.1=(([&MeasureCurrentSlideAdjust]*#*DroptopSize*#)-(([&MeasureCurrentSlideAdjust]*#*DroptopSize*#)%1))
VarLoc2.1.1.1="#@#Themes\99.inc"
VarSid2.1.1.1=
SliderSca2.1.1.1=+(240*#DroptopSize#)
SliderMin2.1.1.1=275
SliderMax2.1.1.1=500

VarNam2.1.1.2=Dropdown menu height
VarDes2.1.1.2=Height of the dropdown menus
VarKey2.1.1.2=DropdownItemHeight
VarSca2.1.1.2=/[#*DroptopSize*]
VarAdj2.1.1.2=[&MeasureCurrentSlide]
VarSet2.1.1.2=[!SetVariable [#VarKey[#*RegionNum*].[#*CategoryNum*].[#*SubCatNum*].[#*VarNum*]] "([&SliderMouseXCalc]*[#*DroptopSize*])"]#DeactivateFolderTray#
VarSub2.1.1.2="\+0\+0":""
VarWri2.1.1.2=(([&MeasureCurrentSlideAdjust]*#*DroptopSize*#)-(([&MeasureCurrentSlideAdjust]*#*DroptopSize*#)%1))
VarLoc2.1.1.2="#@#Themes\99.inc"
VarSid2.1.1.2=
SliderSca2.1.1.2=+(170*#DroptopSize#)
SliderMin2.1.1.2=23
SliderMax2.1.1.2=50

VarNam2.1.1.3=Dropdown submenu width
VarDes2.1.1.3=Width of the sub-menus within Droptop apps
VarKey2.1.1.3=DropdownSubMenuWidth
VarSca2.1.1.3=/[#*DroptopSize*]
VarAdj2.1.1.3=[&MeasureCurrentSlide]
VarSet2.1.1.3=[!SetVariable [#VarKey[#*RegionNum*].[#*CategoryNum*].[#*SubCatNum*].[#*VarNum*]] "([&SliderMouseXCalc]*[#*DroptopSize*])"]#DeactivateFolderTray#
VarSub2.1.1.3="\+0\+0":""
VarWri2.1.1.3=([&MeasureCurrentSlideAdjust]*#*DroptopSize*#)
VarLoc2.1.1.3="#@#Themes\99.inc"
VarSid2.1.1.3=#ShowRightSide#
SliderSca2.1.1.3=+(245*#DroptopSize#)
SliderMin2.1.1.3=165
SliderMax2.1.1.3=300

VarNam2.1.1.4=Dropdown menu font size
VarDes2.1.1.4=Adjust the font size of the dropdown menu text
VarKey2.1.1.4=DropdownItemFontSize
VarSca2.1.1.4=/[#*DroptopSize*]
VarAdj2.1.1.4=[&MeasureCurrentSlide]
VarSet2.1.1.4=[!SetVariable [#VarKey[#*RegionNum*].[#*CategoryNum*].[#*SubCatNum*].[#*VarNum*]] "(([&SliderMouseXCalc]*[#*DroptopSize*])+([#*FontSizeOffset*]*[#*DroptopSize*]))"]#DeactivateFolderTray#
VarSub2.1.1.4="\+0\+0":""
VarWri2.1.1.4=(([&MeasureCurrentSlideAdjust]*#*DroptopSize*#)+(#*FontSizeOffset*#*#*DroptopSize*#))
VarLoc2.1.1.4="#@#Themes\99.inc"
VarSid2.1.1.4=
SliderSca2.1.1.4=+(85*#DroptopSize#)
SliderMin2.1.1.4=6
SliderMax2.1.1.4=20

VarNam2.1.1.5=Divider thickness
VarDes2.1.1.5=Thickness of the menu dividers
VarKey2.1.1.5=DividerHeight
VarSca2.1.1.5=/[#*DroptopSize*]
VarAdj2.1.1.5=[&MeasureCurrentSlide]
VarSet2.1.1.5=[!SetVariable [#VarKey[#*RegionNum*].[#*CategoryNum*].[#*SubCatNum*].[#*VarNum*]] "([&SliderMouseXCalc]*[#*DroptopSize*])"]#DeactivateFolderTray#
VarSub2.1.1.5="\+0\+0":""
VarWri2.1.1.5=([&MeasureCurrentSlideAdjust]*#*DroptopSize*#)
VarLoc2.1.1.5="#@#Themes\99.inc"
VarSid2.1.1.5=#ShowRightSide#
SliderSca2.1.1.5=+(0*#DroptopSize#)
SliderMin2.1.1.5=0
SliderMax2.1.1.5=5

VarNam2.1.1.6=Divider width
VarDes2.1.1.6=Adjust the width of the dropdown menu dividers
VarKey2.1.1.6=DividerX
VarSca2.1.1.6=/[#*DroptopSize*]
VarAdj2.1.1.6=[&MeasureCurrentSlide]
VarSet2.1.1.6=[!SetVariable [#VarKey[#*RegionNum*].[#*CategoryNum*].[#*SubCatNum*].[#*VarNum*]] "([&SliderMouseXCalc]*[#*DroptopSize*])"]#DeactivateFolderTray#
VarSub2.1.1.6="\+0\+0":""
VarWri2.1.1.6=([&MeasureCurrentSlideAdjust]*#*DroptopSize*#)
VarLoc2.1.1.6="#@#Themes\99.inc"
VarSid2.1.1.6=#ShowRightSide#
SliderSca2.1.1.6=+(0*#DroptopSize#)
SliderMin2.1.1.6=0
SliderMax2.1.1.6=50

VarNam2.1.1.7=Outline width
VarDes2.1.1.7=The width of the outline around the dropdown menus
VarKey2.1.1.7=DropdownStrokeWidth
VarSca2.1.1.7=/[#*DroptopSize*]
VarAdj2.1.1.7=[&MeasureCurrentSlide]
VarSet2.1.1.7=[!SetVariable [#VarKey[#*RegionNum*].[#*CategoryNum*].[#*SubCatNum*].[#*VarNum*]] "([&SliderMouseXCalc]*[#*DroptopSize*])"]#DeactivateFolderTray#
VarSub2.1.1.7="\+0\+0":""
VarWri2.1.1.7=([&MeasureCurrentSlideAdjust]*#*DroptopSize*#)
VarLoc2.1.1.7="#@#Themes\99.inc"
VarSid2.1.1.7=
SliderSca2.1.1.7=+(0*#DroptopSize#)
SliderMin2.1.1.7=0
SliderMax2.1.1.7=10

VarNam2.1.1.8=Calendar date stroke width
VarDes2.1.1.8=Outline thickness around current day in Time app
VarKey2.1.1.8=CurrentDayStrokeWidth
VarSca2.1.1.8=/[#*DroptopSize*]
VarAdj2.1.1.8=[&MeasureCurrentSlide]
VarSet2.1.1.8=[!SetVariable [#VarKey[#*RegionNum*].[#*CategoryNum*].[#*SubCatNum*].[#*VarNum*]] "([&SliderMouseXCalc]*[#*DroptopSize*])"]#DeactivateFolderTray#
VarSub2.1.1.8="\+0\+0":""
VarWri2.1.1.8=([&MeasureCurrentSlideAdjust]*#*DroptopSize*#)
VarLoc2.1.1.8="#@#Themes\99.inc"
VarSid2.1.1.8=
SliderSca2.1.1.8=+(30*#DroptopSize#)
SliderMin2.1.1.8=1
SliderMax2.1.1.8=5

VarNam2.1.1.9=Toggle square top
VarDes2.1.1.9=Toggle whether the top of the menu has square corners
VarKey2.1.1.9=DropdownMenuFlatTop
VarSca2.1.1.9=
VarAdj2.1.1.9=[&MeasureCurrentSlide]
VarSet2.1.1.9=[!SetVariable [#VarKey[#*RegionNum*].[#*CategoryNum*].[#*SubCatNum*].[#*VarNum*]] "[&SliderMouseXCalc]"]#DeactivateFolderTray#
VarSub2.1.1.9="\+0\+0":""
VarWri2.1.1.9=[&MeasureCurrentSlideAdjust]
VarLoc2.1.1.9="#@#Themes\99.inc"
VarSid2.1.1.9=
SliderSca2.1.1.9=+(0*#DroptopSize#)
SliderMin2.1.1.9=0
SliderMax2.1.1.9=1

VarNam2.1.1.10=Toggle round menu corners
VarDes2.1.1.10=Toggle whether the menus have rounded corners
VarKey2.1.1.10=DropdownRoundCorners
VarSca2.1.1.10=
VarAdj2.1.1.10=[&MeasureCurrentSlide]
VarSet2.1.1.10=[!SetVariable [#VarKey[#*RegionNum*].[#*CategoryNum*].[#*SubCatNum*].[#*VarNum*]] "[&SliderMouseXCalc]"]#DeactivateFolderTray#
VarSub2.1.1.10="\+0\+0":""
VarWri2.1.1.10=[&MeasureCurrentSlideAdjust]
VarLoc2.1.1.10="#@#Themes\99Settings.inc"
VarSid2.1.1.10=
SliderSca2.1.1.10=+(0*#DroptopSize#)
SliderMin2.1.1.10=0
SliderMax2.1.1.10=1

VarNam2.1.1.11=Highlight corner radius
VarDes2.1.1.11=The roundness of the highlight corners
VarKey2.1.1.11=DropdownHighlightCorner
VarSca2.1.1.11=/[#*DroptopSize*]
VarAdj2.1.1.11=[&MeasureCurrentSlide]
VarSet2.1.1.11=[!SetVariable [#VarKey[#*RegionNum*].[#*CategoryNum*].[#*SubCatNum*].[#*VarNum*]] "([&SliderMouseXCalc]*[#*DroptopSize*])"]#DeactivateFolderTray#
VarSub2.1.1.11="\+0\+0":""
VarWri2.1.1.11=([&MeasureCurrentSlideAdjust]*#*DroptopSize*#)
VarLoc2.1.1.11="#@#Themes\99Settings.inc"
VarSid2.1.1.11=
SliderSca2.1.1.11=+(0*#DroptopSize#)
SliderMin2.1.1.11=0
SliderMax2.1.1.11=10

; ---------------------------------------------
; NumberOfItems2.2.1

SecNam2.2.1=Dropdown menus ➜ Background spacing

VarNam2.2.1.1=Dropdown menu Y position
VarDes2.2.1.1=Space between the dropdown menus and the top bar
VarKey2.2.1.1=DropdownMenuYOffset
VarSca2.2.1.1=/[#*DroptopSize*]
VarAdj2.2.1.1=[&MeasureCurrentSlide]
VarSet2.2.1.1=[!SetVariable [#VarKey[#*RegionNum*].[#*CategoryNum*].[#*SubCatNum*].[#*VarNum*]] "([&SliderMouseXCalc]*[#*DroptopSize*])"][!SetVariable [#VarKey[#*RegionNum*].[#*CategoryNum*].[#*SubCatNum*].[#*VarNum*]] "([&SliderMouseXCalc]*[#*DroptopSize*])" "Droptop\DropdownBar"][!UpdateMeter * "Droptop\DropdownBar"]#DeactivateFolderTray#
VarSub2.2.1.1="\+0\+0":""
VarWri2.2.1.1=([&MeasureCurrentSlideAdjust]*#*DroptopSize*#)
VarLoc2.2.1.1="#@#Themes\99.inc"
VarSid2.2.1.1=
SliderSca2.2.1.1=+(0*#DroptopSize#)
SliderMin2.2.1.1=0
SliderMax2.2.1.1=10

VarNam2.2.1.2=Context menu Y position
VarDes2.2.1.2=Space between the context menus and the top bar
VarKey2.2.1.2=DropdownContextMenuYOffset
VarSca2.2.1.2=/[#*DroptopSize*]
VarAdj2.2.1.2=[&MeasureCurrentSlide]
VarSet2.2.1.2=[!SetVariable [#VarKey[#*RegionNum*].[#*CategoryNum*].[#*SubCatNum*].[#*VarNum*]] "([&SliderMouseXCalc]*[#*DroptopSize*])"][!SetVariable [#VarKey[#*RegionNum*].[#*CategoryNum*].[#*SubCatNum*].[#*VarNum*]] "([&SliderMouseXCalc]*[#*DroptopSize*])" "Droptop\DropdownBar"][!UpdateMeter TopBar "Droptop\DropdownBar"]#DeactivateFolderTray#
VarSub2.2.1.2="\+0\+0":""
VarWri2.2.1.2=([&MeasureCurrentSlideAdjust]*#*DroptopSize*#)
VarLoc2.2.1.2="#@#Themes\99.inc"
VarSid2.2.1.2=#ShowLeftSide#
SliderSca2.2.1.2=+(0*#DroptopSize#)
SliderMin2.2.1.2=0
SliderMax2.2.1.2=10

VarNam2.2.1.3=Background Y position
VarDes2.2.1.3=Offset the Y position of the dropdown menu background
VarKey2.2.1.3=DropdownMenuShapeOffsetH
VarSca2.2.1.3=/[#*DroptopSize*]
VarAdj2.2.1.3=[&MeasureCurrentSlide]
VarSet2.2.1.3=[!SetVariable [#VarKey[#*RegionNum*].[#*CategoryNum*].[#*SubCatNum*].[#*VarNum*]] "([&SliderMouseXCalc]*[#*DroptopSize*])"]#DeactivateFolderTray#
VarSub2.2.1.3="\+0\+0":""
VarWri2.2.1.3=([&MeasureCurrentSlideAdjust]*#*DroptopSize*#)
VarLoc2.2.1.3="#@#Themes\99.inc"
VarSid2.2.1.3=
SliderSca2.2.1.3=-(100*#DroptopSize#)
SliderMin2.2.1.3=-10
SliderMax2.2.1.3=10

VarNam2.2.1.4=Submenu X position
VarDes2.2.1.4=Space between the dropdown menus and submenus
VarKey2.2.1.4=DropdownSubMenuXOffset
VarSca2.2.1.4=/[#*DroptopSize*]
VarAdj2.2.1.4=[&MeasureCurrentSlide]
VarSet2.2.1.4=[!SetVariable [#VarKey[#*RegionNum*].[#*CategoryNum*].[#*SubCatNum*].[#*VarNum*]] "([&SliderMouseXCalc]*[#*DroptopSize*])"]#DeactivateFolderTray#
VarSub2.2.1.4="\+0\+0":""
VarWri2.2.1.4=([&MeasureCurrentSlideAdjust]*#*DroptopSize*#)
VarLoc2.2.1.4="#@#Themes\99.inc"
VarSid2.2.1.4=#ShowRightSide#
SliderSca2.2.1.4=+(0*#DroptopSize#)
SliderMin2.2.1.4=0
SliderMax2.2.1.4=10

VarNam2.2.1.5=Menu landing height
VarDes2.2.1.5=Space for buttons at the bottom of dropdown menus
VarKey2.2.1.5=DropdownMenuLandingHeight
VarSca2.2.1.5=/[#*DroptopSize*]
VarAdj2.2.1.5=[&MeasureCurrentSlide]
VarSet2.2.1.5=[!SetVariable [#VarKey[#*RegionNum*].[#*CategoryNum*].[#*SubCatNum*].[#*VarNum*]] "([&SliderMouseXCalc]*[#*DroptopSize*])"]#DeactivateFolderTray#
VarSub2.2.1.5="\+0\+0":""
VarWri2.2.1.5=([&MeasureCurrentSlideAdjust]*#*DroptopSize*#)
VarLoc2.2.1.5="#@#Themes\99.inc"
VarSid2.2.1.5=#ShowLeftSide#
SliderSca2.2.1.5=+(100*#DroptopSize#)
SliderMin2.2.1.5=10
SliderMax2.2.1.5=30

; ---------------------------------------------
; NumberOfItems2.2.2

SecNam2.2.2=Dropdown menus ➜ Icons & text spacing

VarNam2.2.2.1=Top & bottom spacing
VarDes2.2.2.1=Extra space for the top & bottom of the menu
VarKey2.2.2.1=DropdownItemYOffset
VarSca2.2.2.1=/[#*DroptopSize*]
VarAdj2.2.2.1=[&MeasureCurrentSlide]
VarSet2.2.2.1=[!SetVariable [#VarKey[#*RegionNum*].[#*CategoryNum*].[#*SubCatNum*].[#*VarNum*]] "([&SliderMouseXCalc]*[#*DroptopSize*])"]#DeactivateFolderTray#
VarSub2.2.2.1="\+0\+0":""
VarWri2.2.2.1=(([&MeasureCurrentSlideAdjust]*#*DroptopSize*#)-(([&MeasureCurrentSlideAdjust]*#*DroptopSize*#)%1))
VarLoc2.2.2.1="#@#Themes\99.inc"
VarSid2.2.2.1=
SliderSca2.2.2.1=+(0*#DroptopSize#)
SliderMin2.2.2.1=0
SliderMax2.2.2.1=15

VarNam2.2.2.2=Move text up/down
VarDes2.2.2.2=Move dropdown menu text up or down
VarKey2.2.2.2=DropdownItemPaddingY
VarSca2.2.2.2=/[#*DroptopSize*]
VarAdj2.2.2.2=[&MeasureCurrentSlide]
VarSet2.2.2.2=[!SetVariable [#VarKey[#*RegionNum*].[#*CategoryNum*].[#*SubCatNum*].[#*VarNum*]] "(([&SliderMouseXCalc]+[#*FontYposOffset*])*[#*DroptopSize*])"]#DeactivateFolderTray#
VarSub2.2.2.2="\+0\+0":""
VarWri2.2.2.2=(([&MeasureCurrentSlideAdjust]+#*FontYposOffset*#)*#*DroptopSize*#)
VarLoc2.2.2.2="#@#Themes\99.inc"
VarSid2.2.2.2=
SliderSca2.2.2.2=-(100*#DroptopSize#)
SliderMin2.2.2.2=-3
SliderMax2.2.2.2=3

VarNam2.2.2.3=Move text left/right
VarDes2.2.2.3=Move dropdown menu text left or right
VarKey2.2.2.3=DropdownItemPadding1
VarSca2.2.2.3=/[#*DroptopSize*]
VarAdj2.2.2.3=[&MeasureCurrentSlide]
VarSet2.2.2.3=[!SetVariable [#VarKey[#*RegionNum*].[#*CategoryNum*].[#*SubCatNum*].[#*VarNum*]] "([&SliderMouseXCalc]*[#*DroptopSize*])"]#DeactivateFolderTray#
VarSub2.2.2.3="\+0\+0":""
VarWri2.2.2.3=([&MeasureCurrentSlideAdjust]*#*DroptopSize*#)
VarLoc2.2.2.3="#@#Themes\99.inc"
VarSid2.2.2.3=
SliderSca2.2.2.3=+(0*#DroptopSize#)
SliderMin2.2.2.3=0
SliderMax2.2.2.3=50

VarNam2.2.2.4=Move icons left/right
VarDes2.2.2.4=Move dropdown menu icons left or right
VarKey2.2.2.4=DropdownIconXoffset
VarSca2.2.2.4=/[#*DroptopSize*]
VarAdj2.2.2.4=[&MeasureCurrentSlide]
VarSet2.2.2.4=[!SetVariable [#VarKey[#*RegionNum*].[#*CategoryNum*].[#*SubCatNum*].[#*VarNum*]] "([&SliderMouseXCalc]*[#*DroptopSize*])"]#DeactivateFolderTray#
VarSub2.2.2.4="\+0\+0":""
VarWri2.2.2.4=([&MeasureCurrentSlideAdjust]*#*DroptopSize*#)
VarLoc2.2.2.4="#@#Themes\99.inc"
VarSid2.2.2.4=
SliderSca2.2.2.4=+(0*#DroptopSize#)
SliderMin2.2.2.4=0
SliderMax2.2.2.4=25

VarNam2.2.2.5=Text highlight width
VarDes2.2.2.5=Adjust the width of the text highlight
VarKey2.2.2.5=DropdownHLOffsetX
VarSca2.2.2.5=/[#*DroptopSize*]
VarAdj2.2.2.5=[&MeasureCurrentSlide]
VarSet2.2.2.5=[!SetVariable [#VarKey[#*RegionNum*].[#*CategoryNum*].[#*SubCatNum*].[#*VarNum*]] "([&SliderMouseXCalc]*[#*DroptopSize*])"]#DeactivateFolderTray#
VarSub2.2.2.5="\+0\+0":""
VarWri2.2.2.5=(([&MeasureCurrentSlideAdjust]*#*DroptopSize*#)-(([&MeasureCurrentSlideAdjust]*#*DroptopSize*#)%1))
VarLoc2.2.2.5="#@#Themes\99.inc"
VarSid2.2.2.5=
SliderSca2.2.2.5=+(0*#DroptopSize#)
SliderMin2.2.2.5=-1
SliderMax2.2.2.5=25

; ---------------------------------------------
; NumberOfItems2.2.3

SecNam2.2.3=Dropdown menus ➜ Arrow & divider spacing

VarNam2.2.3.1=Move right arrows left/right
VarDes2.2.3.1=Move the right-side arrows left or right
VarKey2.2.3.1=DropdownArrowXOffset
VarSca2.2.3.1=/[#*DroptopSize*]
VarAdj2.2.3.1=[&MeasureCurrentSlide]
VarSet2.2.3.1=[!SetVariable [#VarKey[#*RegionNum*].[#*CategoryNum*].[#*SubCatNum*].[#*VarNum*]] "([&SliderMouseXCalc]*[#*DroptopSize*])"]#DeactivateFolderTray#
VarSub2.2.3.1="\+0\+0":""
VarWri2.2.3.1=(([&MeasureCurrentSlideAdjust]*#*DroptopSize*#)+(#*DropdownMenuCutout*#%1))
VarLoc2.2.3.1="#@#Themes\99.inc"
VarSid2.2.3.1=#ShowLeftSide#
SliderSca2.2.3.1=-(100*#DroptopSize#)
SliderMin2.2.3.1=-15
SliderMax2.2.3.1=15

VarNam2.2.3.2=Move left arrows left/right
VarDes2.2.3.2=Move the left-side arrows left or right
VarKey2.2.3.2=DropdownArrowXOffsetTray
VarSca2.2.3.2=/[#*DroptopSize*]
VarAdj2.2.3.2=[&MeasureCurrentSlide]
VarSet2.2.3.2=[!SetVariable [#VarKey[#*RegionNum*].[#*CategoryNum*].[#*SubCatNum*].[#*VarNum*]] "([&SliderMouseXCalc]*[#*DroptopSize*])"]#DeactivateFolderTray#
VarSub2.2.3.2="\+0\+0":""
VarWri2.2.3.2=(([&MeasureCurrentSlideAdjust]*#*DroptopSize*#)+(#*DropdownMenuCutout*#%1))
VarLoc2.2.3.2="#@#Themes\99.inc"
VarSid2.2.3.2=#ShowRightSide#
SliderSca2.2.3.2=-(100*#DroptopSize#)
SliderMin2.2.3.2=-15
SliderMax2.2.3.2=15

VarNam2.2.3.3=Extra space for arrows
VarDes2.2.3.3=Adjust the amount of extra space for arrows
VarKey2.2.3.3=DropdownArrowHighlightW
VarSca2.2.3.3=/[#*DroptopSize*]
VarAdj2.2.3.3=[&MeasureCurrentSlide]
VarSet2.2.3.3=[!SetVariable [#VarKey[#*RegionNum*].[#*CategoryNum*].[#*SubCatNum*].[#*VarNum*]] "([&SliderMouseXCalc]*[#*DroptopSize*])"]#DeactivateFolderTray#
VarSub2.2.3.3="\+0\+0":""
VarWri2.2.3.3=(([&MeasureCurrentSlideAdjust]*#*DroptopSize*#)-(([&MeasureCurrentSlideAdjust]*#*DroptopSize*#)%1))
VarLoc2.2.3.3="#@#Themes\99.inc"
VarSid2.2.3.3=#ShowLeftSide#
SliderSca2.2.3.3=+(50*#DroptopSize#)
SliderMin2.2.3.3=10
SliderMax2.2.3.3=50

; ---------------------------------------------
; NumberOfItems2.3.1

SecNam2.3.1=Dropdown menus ➜ Options

VarNam2.3.1.1=Turn blur on/off
VarDes2.3.1.1=Toggle dropdown menu blur effect on or off
VarKey2.3.1.1=DropdownMenuBlur
VarSca2.3.1.1=
VarAdj2.3.1.1=[&MeasureCurrentSlide]
VarSet2.3.1.1=[!SetVariable [#VarKey[#*RegionNum*].[#*CategoryNum*].[#*SubCatNum*].[#*VarNum*]] "[&SliderMouseXCalc]"]#DeactivateFolderTray#
VarSub2.3.1.1="\+0\+0":""
VarWri2.3.1.1=[&MeasureCurrentSlideAdjust]
VarLoc2.3.1.1="#@#Themes\99Settings.inc"
VarSid2.3.1.1=#ShowLeftSide#
SliderSca2.3.1.1=+(0*#DroptopSize#)
SliderMin2.3.1.1=0
SliderMax2.3.1.1=1

VarNam2.3.1.2=Blur border
VarDes2.3.1.2=Toggle the border around blur
VarKey2.3.1.2=ShowDropdownBlurBorder
VarSca2.3.1.2=
VarAdj2.3.1.2=[&MeasureCurrentSlide]
VarSet2.3.1.2=[!SetVariable [#VarKey[#*RegionNum*].[#*CategoryNum*].[#*SubCatNum*].[#*VarNum*]] "[&SliderMouseXCalc]"]#DeactivateFolderTray#
VarSub2.3.1.2="\+0\+0":""
VarWri2.3.1.2=[&MeasureCurrentSlideAdjust]
VarLoc2.3.1.2="#@#Themes\99Settings.inc"
VarSid2.3.1.2=
SliderSca2.3.1.2=+(0*#DroptopSize#)
SliderMin2.3.1.2=0
SliderMax2.3.1.2=1

VarNam2.3.1.3=Toggle icon greyscale
VarDes2.3.1.3=Toggle whether to greyscale all dropdown menu icons
VarKey2.3.1.3=IconGreyscale
VarSca2.3.1.3=
VarAdj2.3.1.3=[&MeasureCurrentSlide]
VarSet2.3.1.3=[!SetVariable [#VarKey[#*RegionNum*].[#*CategoryNum*].[#*SubCatNum*].[#*VarNum*]] "[&SliderMouseXCalc]"]#DeactivateFolderTray#
VarSub2.3.1.3="\+0\+0":""
VarWri2.3.1.3=[&MeasureCurrentSlideAdjust]
VarLoc2.3.1.3="#@#Themes\99Settings.inc"
VarSid2.3.1.3=
SliderSca2.3.1.3=+(0*#DroptopSize#)
SliderMin2.3.1.3=0
SliderMax2.3.1.3=1

VarNam2.3.1.4=Toggle antialiasing
VarDes2.3.1.4=Toggle whether to use text antialiasing
VarKey2.3.1.4=DropdownAntiAlias
VarSca2.3.1.4=
VarAdj2.3.1.4=[&MeasureCurrentSlide]
VarSet2.3.1.4=[!SetVariable [#VarKey[#*RegionNum*].[#*CategoryNum*].[#*SubCatNum*].[#*VarNum*]] "[&SliderMouseXCalc]"]#DeactivateFolderTray#
VarSub2.3.1.4="\+0\+0":""
VarWri2.3.1.4=[&MeasureCurrentSlideAdjust]
VarLoc2.3.1.4="#@#Themes\99Settings.inc"
VarSid2.3.1.4=
SliderSca2.3.1.4=+(0*#DroptopSize#)
SliderMin2.3.1.4=0
SliderMax2.3.1.4=1

VarNam2.3.1.5=Highlight gradient shadow
VarDes2.3.1.5=Toggle highlight gradient shadow
VarKey2.3.1.5=DropdownHLShadow
VarSca2.3.1.5=
VarAdj2.3.1.5=[&MeasureCurrentSlide]
VarSet2.3.1.5=[!SetVariable [#VarKey[#*RegionNum*].[#*CategoryNum*].[#*SubCatNum*].[#*VarNum*]] "[&SliderMouseXCalc]"]#DeactivateFolderTray#
VarSub2.3.1.5="\+0\+0":""
VarWri2.3.1.5=[&MeasureCurrentSlideAdjust]
VarLoc2.3.1.5="#@#Themes\99Settings.inc"
VarSid2.3.1.5=
SliderSca2.3.1.5=+(0*#DroptopSize#)
SliderMin2.3.1.5=0
SliderMax2.3.1.5=1

; ---------------------------------------------
; NumberOfItems3.1.1

SecNam3.1.1=General options

VarNam3.1.1.1=Font weight
VarDes3.1.1.1=Adjust the boldness of the font letters
VarKey3.1.1.1=FontWeight
VarSca3.1.1.1=
VarAdj3.1.1.1=[&MeasureCurrentSlide]
VarSet3.1.1.1=[!SetVariable [#VarKey[#*RegionNum*].[#*CategoryNum*].[#*SubCatNum*].[#*VarNum*]] "[&SliderMouseXCalc]"]#DeactivateFolderTray#
VarSub3.1.1.1="\+0\+0":""
VarWri3.1.1.1=[&MeasureCurrentSlideAdjust]
VarLoc3.1.1.1="#@#Themes\99Settings.inc"
VarSid3.1.1.1=#ShowLeftSide#
SliderSca3.1.1.1=+(65*#DroptopSize#)
SliderMin3.1.1.1=200
SliderMax3.1.1.1=800

VarNam3.1.1.2=Application font weight
VarDes3.1.1.2=Adjust the boldness of the application name
VarKey3.1.1.2=ApplicationFontWeight
VarSca3.1.1.2=
VarAdj3.1.1.2=[&MeasureCurrentSlide]
VarSet3.1.1.2=[!SetVariable [#VarKey[#*RegionNum*].[#*CategoryNum*].[#*SubCatNum*].[#*VarNum*]] "[&SliderMouseXCalc]"]#DeactivateFolderTray#
VarSub3.1.1.2="\+0\+0":""
VarWri3.1.1.2=[&MeasureCurrentSlideAdjust]
VarLoc3.1.1.2="#@#Themes\99Settings.inc"
VarSid3.1.1.2=#ShowLeftSide#
SliderSca3.1.1.2=+(65*#DroptopSize#)
SliderMin3.1.1.2=200
SliderMax3.1.1.2=800