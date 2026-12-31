-- WizardAnimation.lua
-- Animates the pages of the setup wizard, one step at a time.
--
-- Used by: the PageAnimation measure in Other/Startup/Style.inc
--   Show()     bring the parts of the page in, one after the other
--   Leave()    move all parts out, then run LeaveAction
--   Fade()     fade the language list back in after scrolling
--
-- Needed in the skin:
--   TweenNode1 to 5     variables, 0 = part hidden, 1 = part in place
--   Animation.1 to 5    meter groups, the meters of each part
--   ContentFade         variable, only for Fade()
--   LeaveAction         option of the measure
--
-- The steps use !Delay, because Rainmeter can crash when a skin with queued ActionTimer steps closes.

local PARTS = 5
local PART_TIME = 0.8     -- seconds for each part
local FADE_WAIT = 116     -- milliseconds
local FADE_TIME = 0.18    -- seconds
local FRAME = 15          -- milliseconds between two steps

function Initialize()
	page = math.floor(os.clock() * 1000)    -- steps of an earlier page are ignored
	state = 'waiting'
	run = 0
	fadeRun = 0
end

local function Queue(delay, step, number)
	SKIN:Bang(string.format('[!Delay %d][!CommandMeasure %s "%s(%d,%d)"]', delay, SELF:GetName(), step, page, number))
end

local function SetPart(part, progress)
	SKIN:Bang('!SetVariable', 'TweenNode' .. part, string.format('%.5f', 1 - (1 - progress) ^ 5))
	SKIN:Bang('!UpdateMeterGroup', 'Animation.' .. part)
end

local function SetAllParts(progress)
	for i = 1, PARTS do SetPart(i, progress) end
end

local function Start(newState)
	state = newState
	started = os.clock()
	run = run + 1
	Queue(FRAME, 'Step', run)
end

function Show()
	if state ~= 'waiting' then return end
	part = 1
	Start('showing')
end

function Leave()
	if state == 'leaving' or state == 'left' then return end
	Start('leaving')
end

function Step(fromPage, number)
	if fromPage ~= page or number ~= run then return end
	local progress = math.min((os.clock() - started) / PART_TIME, 1)

	if state == 'showing' then
		SetPart(part, progress)
	else
		SetAllParts(1 - progress)
	end
	SKIN:Bang('!Redraw')

	if progress == 1 then
		if state == 'leaving' then
			state = 'left'
			SKIN:Bang(SELF:GetOption('LeaveAction'))
			return
		end
		part = part + 1
		started = os.clock()
		if part > PARTS then
			state = 'shown'
			return
		end
	end
	Queue(FRAME, 'Step', run)
end

function Fade()
	fadeRun = fadeRun + 1
	fadeStarted = os.clock() + FADE_WAIT / 1000
	Queue(FADE_WAIT, 'FadeStep', fadeRun)
end

function FadeStep(fromPage, number)
	if fromPage ~= page or number ~= fadeRun then return end
	local progress = math.max(0, math.min((os.clock() - fadeStarted) / FADE_TIME, 1))
	SKIN:Bang('!SetVariable', 'ContentFade', string.format('%.3f', 0.1 + 0.9 * progress))
	for i = 1, PARTS do SKIN:Bang('!UpdateMeterGroup', 'Animation.' .. i) end
	SKIN:Bang('!Redraw')
	if progress < 1 then Queue(FRAME, 'FadeStep', fadeRun) end
end
