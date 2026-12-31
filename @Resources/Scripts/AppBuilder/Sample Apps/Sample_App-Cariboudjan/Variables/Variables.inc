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

MyAppID=Sample_App-Cariboudjan
MyAppName=Sample App
MyAppAuthor=Cariboudjan
MyAppGUID=
MyVariablesLoc=#SKINSPATH#Droptop Community Apps\Apps\Sample_App-Cariboudjan\Variables\Variables.inc
MyAppLoc=#SKINSPATH#Droptop Community Apps\Apps\Sample_App-Cariboudjan
MyAppIsWebView=0

; -------------------------------------------------------------------------------
; Add your variables below: 
; -------------------------------------------------------------------------------

;Main app
CustomToggle1=1

;Main settings menu
CustomSetting1=0
CustomSetting2=1

CustomCheckmark1=20
CustomCheckmark2=10
CustomCheckmark3=1

;Settings submenu 1
CustomSetting1.1=1
CustomSetting2.1=0
CustomSetting3.1=1

;Settings submenu 2
CustomSetting1.2=1
CustomSetting2.2=1
CustomSetting3.2=0

InputValue1=Input Value
InputValue2=Input Value 2
