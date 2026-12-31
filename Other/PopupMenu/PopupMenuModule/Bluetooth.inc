; Popup module with one entry that turns Bluetooth on or off. Included by PopupMenu.ini.
[Rainmeter]

[Variables]
NumberOfItems=1
NumberOfDividers=0

BTStatus1=0
BTStatus0=1

@IncludeBluetoothVariables=#SKINSPATH#Droptop\Other\BackgroundProcesses\BluetoothVariables.inc

[1]
Text=[#PopupMenuWifi1.[#BTStatus]]
LeftMouseDownAction=[!Hide][!DeactivateConfig "Droptop\Other\Apps\Wifi\Folder"][!CommandMeasure "BluetoothStatusMeasure" "ToggleBluetooth" "Droptop\Other\BackgroundProcesses"][!UpdateMeasure BluetoothStatusMeasure "Droptop\Other\BackgroundProcesses"][!UpdateMeasureGroup BluetoothPlugin "Droptop\Other\BackgroundProcesses"][!CommandMeasure LuaScript "Refresh()" "Droptop\Other\BackgroundProcesses"][!CommandMeasure LuaScript "RefreshStatus()" "Droptop\Other\BackgroundProcesses"][!DeactivateConfigGroup PopupMenu]

[1Icon]
ImageName=#@#Icons\Fixed\#IconSize#\Bluetooth[#BTStatus[#BTStatus]].png

[2]
Text=
LeftMouseDownAction=

[2Icon]
ImageName=

;dummy
[1Arrow]
Meter=String
Hidden=1

[2Arrow]
Meter=String
Hidden=1

[3Arrow]
Meter=String
Hidden=1