; Supporter flag: 1 when the Supporter version is unlocked, 0 for the Basic version. Included by the menus that lock options.
; Changing this value by hand doesn't give you the Supporter version for free: its files come only with the Supporter package.
[Variables]
Supporter=0
; Written by the top bar after it looks for the Supporter files: the missing theme numbers between commas, and 1 when a folder file is missing.
SupporterThemesMissing=,
SupporterFoldersMissing=0
; Written by the top bar: 1 when a bar button file of the app slots 6-10 is missing.
SupporterAppsMissing=0
; 1 when the app slots 6-10 can be used (Supporter version and all its button files). Picked by Supporter and SupporterAppsMissing.
AppSlotsOpenFor00=0
AppSlotsOpenFor01=0
AppSlotsOpenFor10=1
AppSlotsOpenFor11=0
AppSlotsOpen=[#AppSlotsOpenFor[#Supporter][#SupporterAppsMissing]]
; Same for the folders 7-12, picked by Supporter and SupporterFoldersMissing. A lookup and not a formula: menus use the 0 or 1 in style names.
FolderSlotsOpenFor00=0
FolderSlotsOpenFor01=0
FolderSlotsOpenFor10=1
FolderSlotsOpenFor11=0
FolderSlotsOpen=[#FolderSlotsOpenFor[#Supporter][#SupporterFoldersMissing]]
