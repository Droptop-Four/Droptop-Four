-- InputHandlerWindow.lua
-- InputHandler.lua for the App Builder and Theme Builder windows, with their colors.
--
-- Used by: @Resources/Meters/WindowMeters.inc (measure InputHandler)
-- Same functions and options as InputHandler.lua, except:
--   - Enter, Esc and Tab also run the SaveAndLoad:M measure (Input.SaveLocation, SaveLocation2)
--   - Commit() saves the text being typed, like Enter. The Generate buttons call it on mouse down
--     and generate on mouse up, when the saved text is in place
--   - Backspace, Delete and the arrow keys move by byte, not by character

Running = false

function Initiate()
    Running = true
    Caret = ''

    local valid = false

    MainMeter = SELF:GetOption('MainMeterName')
    TargetVariable = SELF:GetOption('TargetVariableName')
    CaretMeter = SELF:GetOption('CaretMeterName')
    UpdateGroup = SELF:GetOption('UpdateGroup', '*')
    ContainingFile = SELF:GetOption('ContainingFilePath')
    Multiline = SELF:GetOption('Multiline') == '1'

    if SKIN:GetMeter(MainMeter) and SKIN:GetMeter(CaretMeter) then valid = true end

    if not valid then
        error("Measure options invalid!")
    end

    if ContainingFile ~= '' then
        local file = assert(io.open(ContainingFile), 'File not valid: ' .. ContainingFile)
        file:close()
    end

    local tabWidth = tonumber(SELF:GetOption('TabWidth', 4))
    Tab = (function() local x = ''; for i = 1, tabWidth do x = x .. ' ' end ; return x; end)()
    CaretChar = SELF:GetOption('CaretCharacter')

    UserInputList = {}
    for _, v in ipairs(SplitString(SKIN:GetMeter(MainMeter):GetOption('Text', ''), '\n')) do
        table.insert(UserInputList, v)
    end

    if not UserInputList[1] then UserInputList[1] = '' end

    CurrentLine = #UserInputList or 1
    CurrentColumn = UserInputList[CurrentLine] and #UserInputList[CurrentLine] or 0

    Caret = UserInput() .. CaretChar
	InputTest = UserInput()

    SKIN:Bang('!ShowMeter', CaretMeter)
    UnD()
    
    SKIN:Bang('!Log "Starting input..." Debug')
    SKIN:Bang('!CommandMeasure', 'HotInput', 'Start')
    SKIN:Bang(SELF:GetOption('OnStartAction'))
end

function Terminate()
    if not Running then return end
    Running = false

    SKIN:Bang('!SetVariableGroup', TargetVariable, UserInput():gsub('\n', '#*CRLF*#'), 'DroptopSuite')
    SKIN:Bang('!UpdateGroup', 'DroptopSuite')
    SKIN:Bang('!WriteKeyValue', 'Variables', TargetVariable, UserInput():gsub('\n', '#*CRLF*#'), ContainingFile)
    local finalValue = UserInput()
    local crlfValue = (finalValue:gsub('\n', '#*CRLF*#'))
    local finishAction = SELF:GetOption('OnFinishAction')
    finishAction = finishAction:gsub(
        '%$[Uu][Ss][Ee][Rr][Ii][Nn][Pp][Uu][Tt]%$',
        function() return finalValue end
    )
    finishAction = finishAction:gsub(
        '%$[Uu][Ss][Ee][Rr][Ii][Nn][Pp][Uu][Tt]%:[Cc][Rr][Ll][Ff]%$',
        function() return crlfValue end
    )
    SKIN:Bang(finishAction)
    SKIN:Bang('!HideMeter', CaretMeter)
    SKIN:Bang('!CommandMeasure', 'HotInput', 'Stop')
    UnD()
    SKIN:Bang('!Log "Stopped input!" Debug')
end

function Commit()
    if Running then HandleInput('RETURN') end
end

function HandleInput(key)
    -- HotInput reports Enter as LINEFEED (Shift+Enter) when it comes soon after a capital letter
    if key == 'LINEFEED' and not Multiline then key = 'RETURN' end

    --#region TERMINATE
    if (key == 'RETURN') then
		SKIN:Bang('!SetOptionGroup', 'InputBox', 'FillColor', 'Fill Color 90,90,90')
		SKIN:Bang('!SetOption', MainMeter, 'FontColor', '255,255,255,185')
		SKIN:Bang('!SetOption', MainMeter, 'InlineSetting', 'Shadow | 1 | 1 | 2 | 0,0,0,145')
		SKIN:Bang('!UpdateMeterGroup', 'InputBox')
		SKIN:Bang('!Redraw')
		SKIN:Bang('!EnableMouseAction', '*', '*')
		SKIN:Bang('!EnableMeasure', 'SaveAndLoad:M')
		SKIN:Bang('!UpdateMeasure', 'SaveAndLoad:M')
        Terminate()
    elseif (key == 'ESC') then
		SKIN:Bang('!SetOptionGroup', 'InputBox', 'FillColor', 'Fill Color 90,90,90')
		SKIN:Bang('!SetOption', MainMeter, 'FontColor', '255,255,255,185')
		SKIN:Bang('!SetOption', MainMeter, 'InlineSetting', 'Shadow | 1 | 1 | 2 | 0,0,0,145')
		SKIN:Bang('!UpdateMeterGroup', 'InputBox')
		SKIN:Bang('!Redraw')
		SKIN:Bang('!EnableMouseAction', '*', '*')
		SKIN:Bang('!EnableMeasure', 'SaveAndLoad:M')
		SKIN:Bang('!UpdateMeasure', 'SaveAndLoad:M')
        Terminate()
    --#endregion

    --#region WHITESPACE
    elseif (key == 'LINEFEED') then
        if (not Multiline) then
            return
        end
        AddToInput('\n')
    elseif (key == 'TAB') then
		SKIN:Bang('!SetOptionGroup', 'InputBox', 'FillColor', 'Fill Color 90,90,90')
		SKIN:Bang('!SetOption', MainMeter, 'FontColor', '255,255,255,185')
		SKIN:Bang('!SetOption', MainMeter, 'InlineSetting', 'Shadow | 1 | 1 | 2 | 0,0,0,145')
		SKIN:Bang('!UpdateMeterGroup', 'InputBox')
		SKIN:Bang('!Redraw')
		SKIN:Bang('!EnableMouseAction', '*', '*')
		SKIN:Bang('!EnableMeasure', 'SaveAndLoad:M')
		SKIN:Bang('!UpdateMeasure', 'SaveAndLoad:M')
        Terminate()
	elseif (key == 'PASTE') then
		SKIN:Bang('!EnableMeasure', 'SendClipboard')
		SKIN:Bang('!UpdateMeasure', 'SendClipboard')
    elseif (key == 'SPACE') then
        AddToInput(' ')
    --#endregion

    --#region REMOVAL
    elseif (key == 'BACKSPACE') then
        SetCaret()
        local curr = UserInputList[CurrentLine]
        if CurrentColumn <= 0 then
            if CurrentLine <= 1 then return end
            CurrentLine = CurrentLine - 1
            CurrentColumn = #UserInputList[CurrentLine]
            UserInputList[CurrentLine] = UserInputList[CurrentLine] .. curr
            table.remove(UserInputList, CurrentLine + 1)
        else
            UserInputList[CurrentLine] = curr:sub(1, CurrentColumn - 1) .. curr:sub(CurrentColumn + 1, #curr)
            CurrentColumn = CurrentColumn - 1
			if (CurrentColumn <= 0) then
				SKIN:Bang('!SetOption', MainMeter, 'FontColor', '0,0,0,0')
				SKIN:Bang('!SetOption', MainMeter, 'InlineSetting', 'None')
			end
        end
        SetCaret()
		SKIN:Bang('!UpdateMeterGroup', 'InputBox')
		SKIN:Bang('!Redraw')
    elseif (key == 'DELETE') then
        SetCaret()
        local curr = UserInputList[CurrentLine]
        if CurrentColumn >= #curr then
            if CurrentLine >= #UserInputList then return end
            UserInputList[CurrentLine] = UserInputList[CurrentLine] .. UserInputList[CurrentLine + 1]
            table.remove(UserInputList, CurrentLine + 1)
        else
            UserInputList[CurrentLine] = curr:sub(1, CurrentColumn) .. curr:sub(CurrentColumn + 2, #curr)
        end
        SetCaret()
		SKIN:Bang('!UpdateMeterGroup', 'InputBox')
		SKIN:Bang('!Redraw')
    --#endregion

    --#region CHARACTER
    elseif (key) then
        AddToInput(key)
		SKIN:Bang('!SetOption', MainMeter, 'FontColor', '0,0,0,185')
		SKIN:Bang('!UpdateMeter', MainMeter)
		SKIN:Bang('!Redraw')
    end
    --#endregion
end

function HandleNavigation(key)
    if key == 'LEFT' then
        if CurrentColumn > 0 then
            CurrentColumn = CurrentColumn - 1
            SetCaret()
        elseif CurrentColumn <= 0 then
            if CurrentLine <= 1 then return end
            CurrentLine = CurrentLine - 1
            CurrentColumn = #UserInputList[CurrentLine]
            SetCaret()
        end
    elseif key == 'RIGHT' then
        if CurrentColumn < #UserInputList[CurrentLine] then
            CurrentColumn = CurrentColumn + 1
            SetCaret()
        elseif CurrentColumn >= #UserInputList[CurrentLine] then
            if CurrentLine >= #UserInputList then return end
            CurrentLine = CurrentLine + 1
            CurrentColumn = 0
            SetCaret()
        end
    elseif key == 'UP' then
        if CurrentLine > 1 then
            CurrentLine = CurrentLine - 1
            ShowCaret()
        end
    elseif key == 'DOWN' then
        if CurrentLine < #UserInputList then
            CurrentLine = CurrentLine + 1
            ShowCaret()
        end
    end
end

function AddToInput(char)
    SetCaret()
    local curr = UserInputList[CurrentLine]

    if char == '\n' then
        local next = curr:sub(CurrentColumn + 1, #curr)
        UserInputList[CurrentLine] = curr:sub(1, CurrentColumn)
        CurrentLine = CurrentLine + 1
        table.insert(UserInputList, CurrentLine, next)
        CurrentColumn = 0
    else
        UserInputList[CurrentLine] = curr:sub(1, CurrentColumn) .. char .. curr:sub(CurrentColumn + 1, #curr)
        CurrentColumn = CurrentColumn + #char
    end

    CaretOffset = #UserInputList[CurrentLine] - CurrentColumn
    SetCaret()
	SKIN:Bang('!UpdateMeterGroup', 'InputBox')
	SKIN:Bang('!Redraw')
end

function UserInput()
    return table.concat(UserInputList, '\n')
end

function ShowCaret() -- Shows the caret, but doesn't change the position permamnently
    local curr = UserInputList[CurrentLine]
    local currentColumn = CurrentColumn

    if CurrentColumn < 0 then currentColumn = 0 end
    if CurrentColumn > #curr then currentColumn = #curr end

    Caret = (function()
        local n = ''
        for i = 1, CurrentLine - 1 do
            n = n .. '\n'
        end
        return n
    end)() .. curr:sub(1, currentColumn) .. CaretChar

    UnD()
end

function SetCaret(update) -- Changes the caret position permamnently
    local curr = UserInputList[CurrentLine] or ''

    if CurrentColumn < 0 then CurrentColumn = 0 end
    if CurrentColumn > #curr then CurrentColumn = #curr end

    Caret = (function()
        local n = ''
        for i = 1, CurrentLine - 1 do
            n = n .. '\n'
        end
        return n
    end)() .. curr:sub(1, CurrentColumn) .. CaretChar

    if not update then UnD() end
end

function UnD()
    SKIN:Bang('!SetOption', MainMeter, 'Text', UserInput())
    SKIN:Bang('!SetOption', CaretMeter, 'Text', Caret)
    if (UpdateGroup ~= '*') then SKIN:Bang('!UpdateMeterGroup', UpdateGroup)
    else SKIN:Bang('!UpdateMeter', '*') end
    SKIN:Bang('!Redraw')
end

-- ==========================================================

function SplitString(inString, inDelimiter)
	assert(inDelimiter:len() == 1, 'SplitString: Delimiter may only be a single character')

	local outTable = {}

	for matchedString in inString:gmatch('[^%' .. inDelimiter .. ']+') do
		table.insert(outTable, matchedString)
	end

	return outTable

end