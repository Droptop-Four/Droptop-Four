; DroptopAHK.ahk
; Keyboard, clipboard and tray actions that Rainmeter cannot do itself.
;
; Usage: DroptopAHK.ahk <action> [x] [y] [direction] [button]
;   SendClipboard     type the clipboard text into the active window
;   Lowercase, Uppercase, Sentencecase, Capitalcase, Oppositecase, Alternatingcase,
;   Snakecase, Kebabcase
;                     change the case of the clipboard text
;   ActivateTray0     open the hidden tray icons at x, y (Windows 11)
;   ActivateTray1     the same on Windows 10, by clicking the taskbar button <button>
; It runs one action and exits. The direction is not used.
;
; DroptopAHK.exe is this script compiled with Ahk2Exe, base AutoHotkey64.exe of v2.0.35.
; After a change, compile it again and run tools\check-ahk.ps1 -Update.

#Requires AutoHotkey v2.0
#SingleInstance Force
#NoTrayIcon
DetectHiddenWindows true
SetWinDelay 0
SendMode "Event"

; exit without an error window, e.g. when the tray closes while it is being moved
OnError (*) => ExitApp(1)

if A_Args.Length = 0
    ExitApp

; only these actions can be called from the command line
switch A_Args[1], "Off"
{
    ; {Text}: Droptop's fields miss characters typed with AltGr or Alt codes, such as @ on an Italian keyboard
    case "SendClipboard":   Send "{Text}" StrReplace(A_Clipboard, "`r`n", "`n")  ; or every line break is typed twice
    case "Lowercase":       A_Clipboard := StrLower(A_Clipboard)
    case "Uppercase":       A_Clipboard := StrUpper(A_Clipboard)
    case "Sentencecase":    A_Clipboard := RegExReplace(StrLower(A_Clipboard), "((?:^|[.!?]\s+)[a-z])", "$u1")
    case "Capitalcase":     A_Clipboard := StrTitle(A_Clipboard)
    case "Oppositecase":    A_Clipboard := OppositeCase(A_Clipboard)
    case "Alternatingcase": A_Clipboard := AlternatingCase(A_Clipboard)
    case "Snakecase":       A_Clipboard := StrReplace(A_Clipboard, " ", "_")
    case "Kebabcase":       A_Clipboard := StrReplace(A_Clipboard, " ", "-")
    case "ActivateTray0":   OpenTrayWin11(A_Args[2], A_Args[3])
    case "ActivateTray1":   OpenTrayWin10(A_Args[2], A_Args[3], A_Args[5])
}
ExitApp

OppositeCase(text)
{
    result := ""
    Loop Parse text
        result .= IsUpper(A_LoopField) ? StrLower(A_LoopField) : IsLower(A_LoopField) ? StrUpper(A_LoopField) : A_LoopField
    return result
}

AlternatingCase(text)
{
    result := ""
    Loop Parse text
        result .= Mod(A_Index, 2) ? StrUpper(A_LoopField) : StrLower(A_LoopField)
    return result
}

OpenTrayWin11(x, y)
{
    tray := "ahk_class TopLevelWindowForOverflowXamlIsland"
    taskbar := "ahk_class Shell_TrayWnd"
    if WinActive(tray)
    {
        WinHide tray
        return
    }
    if TrayJustClosed(tray)
        return
    ; an auto-hidden taskbar would slide in when it gets the focus
    WinGetPos , &taskbarY, , , taskbar
    autohide := taskbarY = A_ScreenHeight - 2
    if autohide
        WinHide taskbar
    Send "{Esc}"
    ; transparent until it is in place; "try" because the tray may not exist yet
    try WinSetTransparent 0, tray
    Loop 3
    {
        Send "#b"
        ; Space opens the tray only once the taskbar has the focus
        WinWaitActive taskbar, , 0.5
        Send "{Space}"
        ; Windows sometimes misses the key: try again, unless another window was activated
        if WinWaitActive(tray, , 0.7) || !WinActive(taskbar)
            break
    }
    try MoveTray(tray, x, y)
    if autohide
        WinShow taskbar
    WinSetTransparent "Off", tray
    KeepTrayInPlace(tray, x, y)
}

OpenTrayWin10(x, y, button)
{
    tray := "ahk_class NotifyIconOverflowWindow"
    taskbar := "ahk_class Shell_TrayWnd"
    if WinActive(tray)
    {
        WinHide tray
        return
    }
    if TrayJustClosed(tray)
        return
    ControlClick button, taskbar
    WinSetTransparent 0, tray
    ControlClick button, taskbar
    MoveTray(tray, x, y)
    WinShow taskbar
    WinSetTransparent "Off", tray
    KeepTrayInPlace(tray, x, y)
}

; centre the tray on x, with its top at y
MoveTray(tray, x, y)
{
    WinGetPos , , &width, , tray
    WinMove x - width / 2, y - 1.5, , , tray
}

; Windows moves the tray back, so hold it there until it loses the focus
KeepTrayInPlace(tray, x, y)
{
    if !WinActive(tray)
        return
    WinGetPos , , &width, , tray
    while WinActive(tray)
    {
        WinMove x - width / 2, y - 1.5, , , tray
        Sleep 10
    }
    ; for TrayJustClosed, which runs in the next process
    DllCall("SetProp", "Ptr", WinExist(tray), "Str", "DroptopTrayClosed", "Ptr", A_TickCount)
}

; clicking the button while the tray is open closes it before this script starts:
; that click must not open it again
TrayJustClosed(tray)
{
    closed := DllCall("GetProp", "Ptr", WinExist(tray), "Str", "DroptopTrayClosed", "Ptr")
    return closed && A_TickCount - closed < 800
}
