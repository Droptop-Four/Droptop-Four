-- DropScroll.lua
-- Moves the scrollbar of a menu when its list is scrolled.
--
-- Used by: the ScrollbarScript measure of every menu with a scrollbar, through the LuaLoc variable
--   UpdateCurrentPos(amount)    move by this many items, negative = up
--
-- Needed in the skin:
--   MaxItem         variable, items shown at once
--   AnalyzeTotal    measure, items in the list
--   Size            measure, height of the scrollbar track
--   CurrentPos      meter, the scrollbar that is moved

function Initialize()
	currentPos = 0
end

-- Move the scrollbar meter using relative positioning.
function UpdateCurrentPos(amount)
	currentPos = currentPos + amount

	-- prevent the meter from moving when at the top of the list
	if currentPos < 0 then
		currentPos = 0
	end

	local count = SKIN:GetVariable('MaxItem')
	local topHeight = SKIN:GetVariable('TopHeight')
	local maxItems = SKIN:GetMeasure('AnalyzeTotal'):GetValue()

	-- prevent the meter from moving when at the bottom of the list
	if currentPos ~= 0 and currentPos > (maxItems - count) then
		currentPos = maxItems - count
	end

	local size = SKIN:GetMeasure('Size'):GetValue()
	SKIN:Bang('!SetOption', 'CurrentPos', 'Y', currentPos * (size / maxItems)+(2) ..'R')
end