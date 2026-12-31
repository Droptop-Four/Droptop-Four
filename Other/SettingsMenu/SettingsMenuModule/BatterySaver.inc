; Settings menu module. Battery Saver percentage choices (disabled, 10 to 100 percent); sets the Windows power threshold with powercfg. Fourth column. Loaded by the SettingsMenu skins.
[MeasureBatterySaverPS]
Measure=Plugin
Plugin=RunCommand
Program=PowerShell
Parameter=powercfg /setdcvalueindex SCHEME_CURRENT SUB_ENERGYSAVER ESBATTTHRESHOLD [#BatteryPowerLowThreshold0]; powercfg /setactive scheme_current
State=Hide
OutputType=ANSI
OutputFile=
DynamicVariables=1
UpdateDivider=-1
Disabled=1
FinishAction=
Group=BatterySaver