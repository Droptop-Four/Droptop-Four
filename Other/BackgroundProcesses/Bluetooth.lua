function Initialize()
    _Populate(1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12)

    SKIN:Bang("!SetVariable", "PageNumber", 0)
    for i = 1, 12 do
        SKIN:Bang("!SetVariable", "PageDevice" .. i, i)
    end
end

function RefreshStatus()
    local Status = tonumber(SKIN:ReplaceVariables('[&BluetoothDevicesMeasure:BluetoothStatus()]'))
    -- empty until the plugin's worker thread has read the adapter state once
    if Status == nil then return end
    local OldStatus = tonumber(SKIN:GetVariable('BTStatus'))

    if (OldStatus ~= Status) then
        SKIN:Bang("!SetVariable", "BTStatus", Status)
        SKIN:Bang("!SetVariable", "BTStatus", Status, "Droptop\\Other\\Apps\\Wifi")
        SKIN:Bang("!SetVariable", "BTStatus", Status, "Droptop\\Other\\Apps\\Wifi\\Folder")
        SKIN:Bang("!Update", "Droptop\\Other\\Apps\\Wifi")
        SKIN:Bang("!Update", "Droptop\\Other\\Apps\\Wifi\\Folder")
        SKIN:Bang("!Redraw", "Droptop\\Other\\Apps\\Wifi")
        SKIN:Bang("!Redraw", "Droptop\\Other\\Apps\\Wifi\\Folder")
        SKIN:Bang("!WriteKeyValue", "Variables", "BTStatus", string.format('%s', Status), "BluetoothVariables.inc")
    end
end

function Refresh()
    local DevicesString = SKIN:ReplaceVariables('[&BluetoothDevicesMeasure:AvailableDevices()]')
    local OldDevicesString = SKIN:GetVariable('Devices')
    local Status = tonumber(SKIN:GetVariable('BTStatus'))

    if ((OldDevicesString ~= DevicesString) and (DevicesString ~= "") and (Status ~= 0)) then
        SKIN:Bang("!SetVariable", "Devices", DevicesString)
        SKIN:Bang("!SetVariable", "Devices", DevicesString, "Droptop\\Other\\Apps\\Wifi\\Folder")
        SKIN:Bang("!WriteKeyValue", "Variables", "Devices", string.format('%s', DevicesString), "BluetoothVariables.inc")

        local Devices = _DivideDevices(DevicesString)

        SKIN:Bang("!SetVariable", "DevicesNumber", #Devices)
        SKIN:Bang("!SetVariable", "DevicesNumber", #Devices, "Droptop\\Other\\Apps\\Wifi\\Folder")
        SKIN:Bang("!WriteKeyValue", "Variables", "DevicesNumber", string.format('%s', #Devices), "BluetoothVariables.inc")

        _Populate(1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12)

        SKIN:Bang("!SetVariable", "PageNumber", 0)
        for i = 1, 12 do
            SKIN:Bang("!SetVariable", "PageDevice" .. i, i)
        end
    end
end

function PageDown()
    local PageNumber = tonumber(SKIN:GetVariable('PageNumber'))
    if (PageNumber > 0) then
        PageNumber = PageNumber - 12
        for i = 1, 12 do
            SKIN:Bang("!SetVariable", "PageDevice" .. i, PageNumber + i)
        end
        SKIN:Bang("!SetVariable", "PageNumber", PageNumber)
        _Populate(PageNumber + 1, PageNumber + 2, PageNumber + 3, PageNumber + 4, PageNumber + 5, PageNumber + 6,
            PageNumber + 7, PageNumber + 8, PageNumber + 9, PageNumber + 10, PageNumber + 11, PageNumber + 12)
    end
end

function PageUp()
    local PageNumber = tonumber(SKIN:GetVariable('PageNumber'))
    local DevicesNumber = SKIN:GetVariable('DevicesNumber')
    if (PageNumber < (tonumber(DevicesNumber) - 12)) then
        PageNumber = PageNumber + 12
        for i = 1, 12 do
            SKIN:Bang("!SetVariable", "PageDevice" .. i, PageNumber + i)
        end
        SKIN:Bang("!SetVariable", "PageNumber", PageNumber)
        _Populate(PageNumber + 1, PageNumber + 2, PageNumber + 3, PageNumber + 4, PageNumber + 5, PageNumber + 6,
            PageNumber + 7, PageNumber + 8, PageNumber + 9, PageNumber + 10, PageNumber + 11, PageNumber + 12)
    end
end

---- [Private functions] ----

function _Populate(PageDevice1, PageDevice2, PageDevice3, PageDevice4, PageDevice5, PageDevice6, PageDevice7, PageDevice8, PageDevice9, PageDevice10, PageDevice11, PageDevice12)
    local DevicesStr = SKIN:GetVariable('Devices')
    local DevicesNumber = SKIN:GetVariable('DevicesNumber')

    local Devices = _DivideDevices(DevicesStr)

    for i, PageDevice in ipairs({ PageDevice1, PageDevice2, PageDevice3, PageDevice4, PageDevice5, PageDevice6, PageDevice7, PageDevice8, PageDevice9, PageDevice10, PageDevice11, PageDevice12 }) do
        if PageDevice <= tonumber(DevicesNumber) then
            local Device = _DivideItems(Devices[PageDevice])
            local DeviceName = Device[1]
            _SetThumb(i, DeviceName)
            SKIN:Bang("!SetVariable", "Device" .. i .. "Name", DeviceName)
            SKIN:Bang("!SetVariable", "Device" .. i .. "Name", DeviceName, "Droptop\\Other\\Apps\\Wifi\\Folder")
            SKIN:Bang("!WriteKeyValue", "Variables", "Device" .. i .. "Name", string.format('%s', DeviceName),
                "BluetoothVariables.inc")
            local DeviceAddress = Device[2]
            SKIN:Bang("!SetVariable", "Device" .. i .. "Address", DeviceAddress)
            SKIN:Bang("!SetVariable", "Device" .. i .. "Address", DeviceAddress, "Droptop\\Other\\Apps\\Wifi\\Folder")
            SKIN:Bang("!WriteKeyValue", "Variables", "Device" .. i .. "Address", string.format('%s', DeviceAddress),
                "BluetoothVariables.inc")
            local DeviceId = Device[3]
            SKIN:Bang("!SetVariable", "Device" .. i .. "Id", DeviceId)
            SKIN:Bang("!SetVariable", "Device" .. i .. "Id", DeviceId, "Droptop\\Other\\Apps\\Wifi\\Folder")
            SKIN:Bang("!WriteKeyValue", "Variables", "Device" .. i .. "Id", string.format('%s', DeviceId),
                "BluetoothVariables.inc")
            local DeviceConnected = Device[4]
            SKIN:Bang("!SetVariable", "Device" .. i .. "Connected", DeviceConnected)
            SKIN:Bang("!SetVariable", "Device" .. i .. "Connected", DeviceConnected, "Droptop\\Other\\Apps\\Wifi\\Folder")
            SKIN:Bang("!WriteKeyValue", "Variables", "Device" .. i .. "Connected", string.format('%s', DeviceConnected),
                "BluetoothVariables.inc")
            local DevicePaired = Device[5]
            SKIN:Bang("!SetVariable", "Device" .. i .. "Paired", DevicePaired)
            SKIN:Bang("!SetVariable", "Device" .. i .. "Paired", DevicePaired, "Droptop\\Other\\Apps\\Wifi\\Folder")
            SKIN:Bang("!WriteKeyValue", "Variables", "Device" .. i .. "Paired", string.format('%s', DevicePaired),
                "BluetoothVariables.inc")
            local DeviceCanPair = Device[6]
            SKIN:Bang("!SetVariable", "Device" .. i .. "CanPair", DeviceCanPair)
            SKIN:Bang("!SetVariable", "Device" .. i .. "CanPair", DeviceCanPair, "Droptop\\Other\\Apps\\Wifi\\Folder")
            SKIN:Bang("!WriteKeyValue", "Variables", "Device" .. i .. "CanPair", string.format('%s', DeviceCanPair),
                "BluetoothVariables.inc")
            local DeviceMajorCategory = Device[7]
            SKIN:Bang("!SetVariable", "Device" .. i .. "MajorCategory", DeviceMajorCategory)
            SKIN:Bang("!SetVariable", "Device" .. i .. "MajorCategory", DeviceMajorCategory,
                "Droptop\\Other\\Apps\\Wifi\\Folder")
            SKIN:Bang("!WriteKeyValue", "Variables", "Device" .. i .. "MajorCategory",
                string.format('%s', DeviceMajorCategory), "BluetoothVariables.inc")
            local DeviceMinorCategory = Device[8]
            SKIN:Bang("!SetVariable", "Device" .. i .. "MinorCategory", DeviceMinorCategory)
            SKIN:Bang("!SetVariable", "Device" .. i .. "MinorCategory", DeviceMinorCategory,
                "Droptop\\Other\\Apps\\Wifi\\Folder")
            SKIN:Bang("!WriteKeyValue", "Variables", "Device" .. i .. "MinorCategory",
                string.format('%s', DeviceMinorCategory), "BluetoothVariables.inc")
            local DeviceHasBatteryLevel = Device[9]
            SKIN:Bang("!SetVariable", "Device" .. i .. "HasBatteryLevel", DeviceHasBatteryLevel)
            SKIN:Bang("!SetVariable", "Device" .. i .. "HasBatteryLevel", DeviceHasBatteryLevel,
                "Droptop\\Other\\Apps\\Wifi\\Folder")
            SKIN:Bang("!WriteKeyValue", "Variables", "Device" .. i .. "HasBatteryLevel",
                string.format('%s', DeviceHasBatteryLevel), "BluetoothVariables.inc")
            local DeviceBattery = Device[10]
            SKIN:Bang("!SetVariable", "Device" .. i .. "Battery", DeviceBattery)
            SKIN:Bang("!SetVariable", "Device" .. i .. "Battery", DeviceBattery, "Droptop\\Other\\Apps\\Wifi\\Folder")
            SKIN:Bang("!WriteKeyValue", "Variables", "Device" .. i .. "Battery", string.format('%s', DeviceBattery),
                "BluetoothVariables.inc")
            local DeviceIsBLE = Device[11]
            SKIN:Bang("!SetVariable", "Device" .. i .. "IsBLE", DeviceIsBLE)
            SKIN:Bang("!SetVariable", "Device" .. i .. "IsBLE", DeviceIsBLE, "Droptop\\Other\\Apps\\Wifi\\Folder")
            SKIN:Bang("!WriteKeyValue", "Variables", "Device" .. i .. "IsBLE", string.format('%s', DeviceIsBLE),
                "BluetoothVariables.inc")
        else
            _SetThumb(i, nil)
        end
    end

    SKIN:Bang("!Update", "Droptop\\Other\\Apps\\Wifi")
    SKIN:Bang("!Redraw", "Droptop\\Other\\Apps\\Wifi")
    SKIN:Bang("!Refresh", "Droptop\\Other\\Apps\\Wifi\\Folder")
end

function _SetThumb(i, DeviceName)
    -- Folder4 shows Device<i>Thumb as the device photo. Point it at the photo only when the
    -- file exists; an empty value draws nothing instead of logging "Unable to open".
    local Thumb = ""
    if DeviceName and DeviceName ~= "" then
        local Path = SKIN:ReplaceVariables("#@#") .. "Images\\Bluetooth\\" .. DeviceName .. "_thumbnail.jpg"
        local File = io.open(Path, "rb")
        if File then
            File:close()
            Thumb = Path
        end
    end
    if Thumb ~= SKIN:GetVariable("Device" .. i .. "Thumb", "") then
        SKIN:Bang("!SetVariable", "Device" .. i .. "Thumb", Thumb)
        SKIN:Bang("!SetVariable", "Device" .. i .. "Thumb", Thumb, "Droptop\\Other\\Apps\\Wifi\\Folder")
        SKIN:Bang("!WriteKeyValue", "Variables", "Device" .. i .. "Thumb", Thumb, "BluetoothVariables.inc")
    end
end

function _DivideDevices(DevicesStr)
    local Devices = {}
    for section in DevicesStr:gmatch("[^;]+") do
        table.insert(Devices, section)
    end
    return Devices
end

function _DivideItems(DeviceStr)
    local Device = {}
    for section in DeviceStr:gmatch("[^|]+") do
        table.insert(Device, section)
    end
    return Device
end
