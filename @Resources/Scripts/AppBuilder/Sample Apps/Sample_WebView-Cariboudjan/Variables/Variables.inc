; How the variables files work: https://docs.droptopfour.com/community-apps/parts-of-your-app/variables-files

[Variables]
; -------------------------------------------------------------------------------
; VariablesDefault.inc should be a copy of Variables.inc, but contain all of the 'default' settings when the app is first installed.
; Any settings changed by the user should be written to Variables.inc, not VariablesDefault.inc.
; VariablesDefault.inc and Variables.inc should contain all of the user-configurable options for your app.
; -------------------------------------------------------------------------------

; -------------------------------------------------------------------------------
; Below variables are required for the app's function. Do not remove or change.
; -------------------------------------------------------------------------------

MyAppID=Sample_WebView-Cariboudjan
MyAppName=Sample WebView
MyAppAuthor=Cariboudjan
MyAppGUID=
MyVariablesLoc=#SKINSPATH#Droptop Community Apps\Apps\Sample_WebView-Cariboudjan\Variables\Variables.inc
MyAppLoc=Droptop Community Apps\Apps\Sample_WebView-Cariboudjan
MyAppIsWebView=1

; -------------------------------------------------------------------------------
; Add your variables below: 
; -------------------------------------------------------------------------------

WebViewURL1=https://www.google.com/
WebViewURL2=https://en.wikipedia.org/
WebViewURL3=https://www.weather.com/
WebViewURL4=https://en.wikipedia.org/
WebViewURL5=https://www.weather.com/
WebViewURL6=https://www.google.com/
WebViewURL7=https://en.wikipedia.org/
WebViewURL8=https://www.weather.com/

WebNum=1

WidthNum=0

;Main app
CustomToggle1=1

;Main settings menu
CustomSetting1=1
CustomSetting2=1
CustomSetting3=1

CustomCheckmark=1

;Settings submenu 1
CustomSetting1.1=1
CustomSetting2.1=0
CustomSetting3.1=1

;Settings submenu 2
CustomSetting1.2=0
CustomSetting2.2=1
CustomSetting3.2=1

InputValue1=Input Value 1
InputValue2=Input Value 2
