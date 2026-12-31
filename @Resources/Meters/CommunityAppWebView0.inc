; Window part for a community app that is not a WebView app: its right-click menu (refresh, how to make an app, open Variables files). Included by CommunityAppMeters.inc.
[Rainmeter]

ContextTitle=Refresh
ContextAction=[!Refresh]
ContextTitle2=------
ContextAction2=
ContextTitle3=ℹ How to make a Community App
ContextAction3=["https://docs.droptopfour.com/community-apps/introduction"]
ContextTitle4=------
ContextAction4=
ContextTitle5=Open Variables.inc
ContextAction5=["#CONFIGEDITOR#" "#SKINSPATH#Droptop Community Apps\Apps\#MyAppID#\Variables\Variables.inc"]
ContextTitle6=Open VariablesDefault.inc
ContextAction6=["#CONFIGEDITOR#" "#SKINSPATH#Droptop Community Apps\Apps\#MyAppID#\Variables\VariablesDefault.inc"]
ContextTitle7=Open VariablesData.inc
ContextAction7=["#CONFIGEDITOR#" "#SKINSPATH#Droptop Community Apps\Apps\#MyAppID#\Variables\VariablesData.inc"]
ContextTitle8=------
ContextAction8=
ContextTitle9=Open BackgroundProcesses.inc
ContextAction9=["#CONFIGEDITOR#" "#SKINSPATH#Droptop Community Apps\Apps\#MyAppID#\BackgroundProcesses\BackgroundProcesses.inc"]
ContextTitle10=Open BarModifier.inc
ContextAction10=["#SKINSPATH#Droptop Community Apps\Apps\#MyAppID#\BarModifier\BarModifier.inc"]
ContextTitle11=------
ContextAction11=
ContextTitle12=Open MainConfig.inc (Main app)
ContextAction12=["#CONFIGEDITOR#" "#SKINSPATH#Droptop Community Apps\Apps\#MyAppID#\Config\MainConfig.inc"]
ContextTitle13=Open FolderConfig.inc
ContextAction13=["#CONFIGEDITOR#" "#SKINSPATH#Droptop Community Apps\Apps\#MyAppID#\Folder\Config\FolderConfig.inc"]
ContextTitle14=------
ContextAction14=
ContextTitle15=Open MainConfig.inc (Settings)
ContextAction15=["#CONFIGEDITOR#" "#SKINSPATH#Droptop Community Apps\Apps\#MyAppID#\Settings\Config\MainConfig.inc"]
ContextTitle16=Open FolderConfig.inc
ContextAction16=["#CONFIGEDITOR#" "#SKINSPATH#Droptop Community Apps\Apps\#MyAppID#\Settings\Folder\Config\FolderConfig.inc"]
ContextTitle17=------
ContextAction17=
ContextTitle18=📂 Open #MyAppName# folder
ContextAction18=["#SKINSPATH#Droptop Community Apps\Apps\#MyAppID#]
ContextTitle19=📂 Open Icons folder
ContextAction19=["#SKINSPATH#Droptop Community Apps\Apps\#MyAppID#\Icons]
ContextTitle20=------
ContextAction20=
ContextTitle21=Edit skin (#CURRENTFILE#)
ContextAction21=["#CONFIGEDITOR#" "#CURRENTPATH##CURRENTFILE#"]

[AutoStartup]
Measure=Calc
Formula=Counter
IfCondition=(AutoStartup=1)
IfTrueAction=[!Zpos 1][!Zpos #PopoutZpos#]
OnUpdateAction=[!Zpos 1]
DynamicVariables=1
UpdateDivider=-1