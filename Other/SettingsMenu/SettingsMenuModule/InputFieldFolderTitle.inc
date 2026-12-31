; Settings menu module. Text field to rename a folder (12 folder slots share this module). Fourth column. Loaded by the SettingsMenu skins.
[Rainmeter]
OnRefreshAction=[!DisableMouseAction Tab1 "MouseLeaveAction|MouseOverAction"][!ShowMeterGroup 1]

[Variables]
@IncludeFolderSettings=#@#GlobalVar\FolderSettings.inc
@IncludeTopBarPositions=#@#GlobalVar\TopBarPos.inc

InputName1=FolderTitle[#SlotFolder[#SettingsMenuIndex2]]
InputName2=

Input1=[#*[#*InputName1*]*]
Input2=[#*[#*InputName2*]*]

InputLoc1=#@#GlobalVar\UserSettings.inc
InputLoc2=#@#GlobalVar\UserSettings.inc

DropdownItemPadding1=#DropdownNoIconPadding#

TabNum=1

;-----------------
RowIcon1.1.1.Symbol=😀
RowIcon1.2.1.Symbol=😁
RowIcon1.3.1.Symbol=😂
RowIcon1.4.1.Symbol=🤣
RowIcon1.5.1.Symbol=😃
RowIcon1.6.1.Symbol=😄
RowIcon1.7.1.Symbol=😅
RowIcon1.8.1.Symbol=😆
RowIcon1.9.1.Symbol=😉

RowIcon2.1.1.Symbol=😊
RowIcon2.2.1.Symbol=😎
RowIcon2.3.1.Symbol=😋
RowIcon2.4.1.Symbol=😍
RowIcon2.5.1.Symbol=😘
RowIcon2.6.1.Symbol=🥰
RowIcon2.7.1.Symbol=😗
RowIcon2.8.1.Symbol=😙
RowIcon2.9.1.Symbol=😇

RowIcon3.1.1.Symbol=😚
RowIcon3.2.1.Symbol=🥳
RowIcon3.3.1.Symbol=🙂
RowIcon3.4.1.Symbol=🤗
RowIcon3.5.1.Symbol=🤩
RowIcon3.6.1.Symbol=🤔
RowIcon3.7.1.Symbol=🤨
RowIcon3.8.1.Symbol=😐
RowIcon3.9.1.Symbol=😑

RowIcon4.1.1.Symbol=😶
RowIcon4.2.1.Symbol=😣
RowIcon4.3.1.Symbol=🙄
RowIcon4.4.1.Symbol=😏
RowIcon4.5.1.Symbol=🥺
RowIcon4.6.1.Symbol=😥
RowIcon4.7.1.Symbol=😮
RowIcon4.8.1.Symbol=🤐
RowIcon4.9.1.Symbol=😯

RowIcon5.1.1.Symbol=😪
RowIcon5.2.1.Symbol=😫
RowIcon5.3.1.Symbol=🥱
RowIcon5.4.1.Symbol=😴
RowIcon5.5.1.Symbol=😌
RowIcon5.6.1.Symbol=😛
RowIcon5.7.1.Symbol=😜
RowIcon5.8.1.Symbol=😝
RowIcon5.9.1.Symbol=🤤

RowIcon6.1.1.Symbol=😒
RowIcon6.2.1.Symbol=😓
RowIcon6.3.1.Symbol=😔
RowIcon6.4.1.Symbol=😕
RowIcon6.5.1.Symbol=🙃
RowIcon6.6.1.Symbol=🤑
RowIcon6.7.1.Symbol=😲
RowIcon6.8.1.Symbol=☹️
RowIcon6.9.1.Symbol=🙁

RowIcon7.1.1.Symbol=😖
RowIcon7.2.1.Symbol=😞
RowIcon7.3.1.Symbol=😟
RowIcon7.4.1.Symbol=😤
RowIcon7.5.1.Symbol=😢
RowIcon7.6.1.Symbol=😭
RowIcon7.7.1.Symbol=😦
RowIcon7.8.1.Symbol=😧
RowIcon7.9.1.Symbol=😨

RowIcon8.1.1.Symbol=😩
RowIcon8.2.1.Symbol=🤯
RowIcon8.3.1.Symbol=😬
RowIcon8.4.1.Symbol=😷
RowIcon8.5.1.Symbol=🤒
RowIcon8.6.1.Symbol=😰
RowIcon8.7.1.Symbol=😱
RowIcon8.8.1.Symbol=🥵
RowIcon8.9.1.Symbol=🥶

RowIcon9.1.1.Symbol=😳
RowIcon9.2.1.Symbol=🤪
RowIcon9.3.1.Symbol=😵
RowIcon9.4.1.Symbol=😵
RowIcon9.5.1.Symbol=🥴
RowIcon9.6.1.Symbol=😠
RowIcon9.7.1.Symbol=🤬
RowIcon9.8.1.Symbol=🤕
RowIcon9.9.1.Symbol=🤢

RowIcon10.1.1.Symbol=🤮
RowIcon10.2.1.Symbol=🤧
RowIcon10.3.1.Symbol=🤠
RowIcon10.4.1.Symbol=🤓
RowIcon10.5.1.Symbol=🤥
RowIcon10.6.1.Symbol=🤫
RowIcon10.7.1.Symbol=🤭
RowIcon10.8.1.Symbol=🧐
RowIcon10.9.1.Symbol=😈

RowIcon11.1.1.Symbol=👤
RowIcon11.2.1.Symbol=💩
RowIcon11.3.1.Symbol=🤡
RowIcon11.4.1.Symbol=👹
RowIcon11.5.1.Symbol=👺
RowIcon11.6.1.Symbol=🤖
RowIcon11.7.1.Symbol=👽
RowIcon11.8.1.Symbol=👾
RowIcon11.9.1.Symbol=💀

RowIcon12.1.1.Symbol=👊🏽
RowIcon12.2.1.Symbol=🤛🏽
RowIcon12.3.1.Symbol=🤜🏽
RowIcon12.4.1.Symbol=👋🏽
RowIcon12.5.1.Symbol=🤚🏽
RowIcon12.6.1.Symbol=🙏🏽
RowIcon12.7.1.Symbol=🤝🏽
RowIcon12.8.1.Symbol=✍🏽
RowIcon12.9.1.Symbol=👏🏽

RowIcon13.1.1.Symbol=💪🏽
RowIcon13.2.1.Symbol=👍🏽
RowIcon13.3.1.Symbol=👎🏽
RowIcon13.4.1.Symbol=👂🏽
RowIcon13.5.1.Symbol=🖖
RowIcon13.6.1.Symbol=👃🏽
RowIcon13.7.1.Symbol=🤏🏽
RowIcon13.8.1.Symbol=👈🏽
RowIcon13.9.1.Symbol=👉🏽

RowIcon14.1.1.Symbol=☝🏽
RowIcon14.2.1.Symbol=👆🏽
RowIcon14.3.1.Symbol=👇🏽
RowIcon14.4.1.Symbol=🤞🏽
RowIcon14.5.1.Symbol=🤘🏽
RowIcon14.6.1.Symbol=🤙🏽
RowIcon14.7.1.Symbol=🤟
RowIcon14.8.1.Symbol=🖐🏽
RowIcon14.9.1.Symbol=✋🏽

RowIcon15.1.1.Symbol=
RowIcon15.2.1.Symbol=
RowIcon15.3.1.Symbol=
RowIcon15.4.1.Symbol=
RowIcon15.5.1.Symbol=
RowIcon15.6.1.Symbol=
RowIcon15.7.1.Symbol=
RowIcon15.8.1.Symbol=
RowIcon15.9.1.Symbol=

;-----------------

RowIcon1.1.2.Symbol=🐶
RowIcon1.2.2.Symbol=🐺
RowIcon1.3.2.Symbol=🐯
RowIcon1.4.2.Symbol=🐷
RowIcon1.5.2.Symbol=🐻
RowIcon1.6.2.Symbol=🐹
RowIcon1.7.2.Symbol=🐸
RowIcon1.8.2.Symbol=🐮
RowIcon1.9.2.Symbol=🐰

RowIcon2.1.2.Symbol=🙈
RowIcon2.2.2.Symbol=🙉
RowIcon2.3.2.Symbol=🙊
RowIcon2.4.2.Symbol=🐵
RowIcon2.5.2.Symbol=🐶
RowIcon2.6.2.Symbol=🐺
RowIcon2.7.2.Symbol=🐱
RowIcon2.8.2.Symbol=🦁
RowIcon2.9.2.Symbol=🐯

RowIcon3.1.2.Symbol=🦒
RowIcon3.2.2.Symbol=🦊
RowIcon3.3.2.Symbol=🦝
RowIcon3.4.2.Symbol=🐮
RowIcon3.5.2.Symbol=🐷
RowIcon3.6.2.Symbol=🐗
RowIcon3.7.2.Symbol=🐭
RowIcon3.8.2.Symbol=🐹
RowIcon3.9.2.Symbol=🐰

RowIcon4.1.2.Symbol=🐻
RowIcon4.2.2.Symbol=🐻
RowIcon4.3.2.Symbol=🐨
RowIcon4.4.2.Symbol=🐼
RowIcon4.5.2.Symbol=🐸
RowIcon4.6.2.Symbol=🦓
RowIcon4.7.2.Symbol=🐴
RowIcon4.8.2.Symbol=🦄
RowIcon4.9.2.Symbol=🐔

RowIcon5.1.2.Symbol=🐲
RowIcon5.2.2.Symbol=🐽
RowIcon5.3.2.Symbol=🐾
RowIcon5.4.2.Symbol=🐒
RowIcon5.5.2.Symbol=🦍
RowIcon5.6.2.Symbol=🦧
RowIcon5.7.2.Symbol=🦮
RowIcon5.8.2.Symbol=🐕
RowIcon5.9.2.Symbol=🐩

RowIcon6.1.2.Symbol=🐕
RowIcon6.2.2.Symbol=🐈
RowIcon6.3.2.Symbol=🐈
RowIcon6.4.2.Symbol=🐅
RowIcon6.5.2.Symbol=🐆
RowIcon6.6.2.Symbol=🐎
RowIcon6.7.2.Symbol=🦌
RowIcon6.8.2.Symbol=🐞
RowIcon6.9.2.Symbol=🦏

RowIcon7.1.2.Symbol=🦛
RowIcon7.2.2.Symbol=🐂
RowIcon7.3.2.Symbol=🐃
RowIcon7.4.2.Symbol=🐄
RowIcon7.5.2.Symbol=🐖
RowIcon7.6.2.Symbol=🐏
RowIcon7.7.2.Symbol=🐑
RowIcon7.8.2.Symbol=🐐
RowIcon7.9.2.Symbol=🐪

RowIcon8.1.2.Symbol=🐫
RowIcon8.2.2.Symbol=🦙
RowIcon8.3.2.Symbol=🦘
RowIcon8.4.2.Symbol=🦥
RowIcon8.5.2.Symbol=🦨
RowIcon8.6.2.Symbol=🦡
RowIcon8.7.2.Symbol=🐘
RowIcon8.8.2.Symbol=🦠
RowIcon8.9.2.Symbol=🐁

RowIcon9.1.2.Symbol=🐀
RowIcon9.2.2.Symbol=🦔
RowIcon9.3.2.Symbol=🐇
RowIcon9.4.2.Symbol=🐿
RowIcon9.5.2.Symbol=🕸
RowIcon9.6.2.Symbol=🦎
RowIcon9.7.2.Symbol=🐊
RowIcon9.8.2.Symbol=🐢
RowIcon9.9.2.Symbol=🐍

RowIcon10.1.2.Symbol=🐉
RowIcon10.2.2.Symbol=🦕
RowIcon10.3.2.Symbol=🦖
RowIcon10.4.2.Symbol=🦦
RowIcon10.5.2.Symbol=🦈
RowIcon10.6.2.Symbol=🐬
RowIcon10.7.2.Symbol=🕸
RowIcon10.8.2.Symbol=🐳
RowIcon10.9.2.Symbol=🐋

RowIcon11.1.2.Symbol=🐟
RowIcon11.2.2.Symbol=🐠
RowIcon11.3.2.Symbol=🐡
RowIcon11.4.2.Symbol=🦐
RowIcon11.5.2.Symbol=🦑
RowIcon11.6.2.Symbol=🐙
RowIcon11.7.2.Symbol=🦞
RowIcon11.8.2.Symbol=🦀
RowIcon11.9.2.Symbol=🐚

RowIcon12.1.2.Symbol=🦆
RowIcon12.2.2.Symbol=🐓
RowIcon12.3.2.Symbol=🦃
RowIcon12.4.2.Symbol=🦅
RowIcon12.5.2.Symbol=🕊
RowIcon12.6.2.Symbol=🦢
RowIcon12.7.2.Symbol=🦜
RowIcon12.8.2.Symbol=🦩
RowIcon12.9.2.Symbol=🦚

RowIcon13.1.2.Symbol=🦉
RowIcon13.2.2.Symbol=🕷
RowIcon13.3.2.Symbol=🦂
RowIcon13.4.2.Symbol=🐦
RowIcon13.5.2.Symbol=🐧
RowIcon13.6.2.Symbol=🐥
RowIcon13.7.2.Symbol=🐤
RowIcon13.8.2.Symbol=🐣
RowIcon13.9.2.Symbol=🦇

RowIcon14.1.2.Symbol=🦋
RowIcon14.2.2.Symbol=🐌
RowIcon14.3.2.Symbol=🐛
RowIcon14.4.2.Symbol=🦟
RowIcon14.5.2.Symbol=🐝
RowIcon14.6.2.Symbol=🐜
RowIcon14.7.2.Symbol=🦗
RowIcon14.8.2.Symbol=👽
RowIcon14.9.2.Symbol=👻

RowIcon15.1.2.Symbol=
RowIcon15.2.2.Symbol=
RowIcon15.3.2.Symbol=
RowIcon15.4.2.Symbol=
RowIcon15.5.2.Symbol=
RowIcon15.6.2.Symbol=
RowIcon15.7.2.Symbol=
RowIcon15.8.2.Symbol=
RowIcon15.9.2.Symbol=

;-----------------

RowIcon1.1.3.Symbol=🎈
RowIcon1.2.3.Symbol=🎆
RowIcon1.3.3.Symbol=🎇
RowIcon1.4.3.Symbol=🧨
RowIcon1.5.3.Symbol=✨
RowIcon1.6.3.Symbol=🎉
RowIcon1.7.3.Symbol=🎊
RowIcon1.8.3.Symbol=🎃
RowIcon1.9.3.Symbol=🎄

RowIcon2.1.3.Symbol=🎋
RowIcon2.2.3.Symbol=🎍
RowIcon2.3.3.Symbol=🎎
RowIcon2.4.3.Symbol=🎏
RowIcon2.5.3.Symbol=🎐
RowIcon2.6.3.Symbol=🎑
RowIcon2.7.3.Symbol=🧧
RowIcon2.8.3.Symbol=🎁
RowIcon2.9.3.Symbol=🎀

RowIcon3.1.3.Symbol=🎗
RowIcon3.2.3.Symbol=🎞
RowIcon3.3.3.Symbol=🎟
RowIcon3.4.3.Symbol=🎫
RowIcon3.5.3.Symbol=🎠
RowIcon3.6.3.Symbol=🎡
RowIcon3.7.3.Symbol=🎢
RowIcon3.8.3.Symbol=🎪
RowIcon3.9.3.Symbol=🎭

RowIcon4.1.3.Symbol=🖼
RowIcon4.2.3.Symbol=🎨
RowIcon4.3.3.Symbol=🧵
RowIcon4.4.3.Symbol=🧶
RowIcon4.5.3.Symbol=🛒
RowIcon4.6.3.Symbol=👓
RowIcon4.7.3.Symbol=🕶
RowIcon4.8.3.Symbol=🦺
RowIcon4.9.3.Symbol=🥽

RowIcon5.1.3.Symbol=🥼
RowIcon5.2.3.Symbol=🧥
RowIcon5.3.3.Symbol=👔
RowIcon5.4.3.Symbol=👕
RowIcon5.5.3.Symbol=👖
RowIcon5.6.3.Symbol=🩳
RowIcon5.7.3.Symbol=🧣
RowIcon5.8.3.Symbol=🧤
RowIcon5.9.3.Symbol=🧦

RowIcon6.1.3.Symbol=👗
RowIcon6.2.3.Symbol=🥻
RowIcon6.3.3.Symbol=👘
RowIcon6.4.3.Symbol=👚
RowIcon6.5.3.Symbol=🩲
RowIcon6.6.3.Symbol=🩱
RowIcon6.7.3.Symbol=👙
RowIcon6.8.3.Symbol=👛
RowIcon6.9.3.Symbol=👜

RowIcon7.1.3.Symbol=👝
RowIcon7.2.3.Symbol=🛍
RowIcon7.3.3.Symbol=🎒
RowIcon7.4.3.Symbol=👞
RowIcon7.5.3.Symbol=👟
RowIcon7.6.3.Symbol=🥾
RowIcon7.7.3.Symbol=🥿
RowIcon7.8.3.Symbol=👠
RowIcon7.9.3.Symbol=👡

RowIcon8.1.3.Symbol=👢
RowIcon8.2.3.Symbol=🩰
RowIcon8.3.3.Symbol=👑
RowIcon8.4.3.Symbol=🧢
RowIcon8.5.3.Symbol=⛑
RowIcon8.6.3.Symbol=👒
RowIcon8.7.3.Symbol=🎩
RowIcon8.8.3.Symbol=🎓
RowIcon8.9.3.Symbol=💋

RowIcon9.1.3.Symbol=💄
RowIcon9.2.3.Symbol=💍
RowIcon9.3.3.Symbol=💎
RowIcon9.4.3.Symbol=⚽
RowIcon9.5.3.Symbol=⚾
RowIcon9.6.3.Symbol=🥎
RowIcon9.7.3.Symbol=🏀
RowIcon9.8.3.Symbol=🏐
RowIcon9.9.3.Symbol=🏈

RowIcon10.1.3.Symbol=🏉
RowIcon10.2.3.Symbol=🎱
RowIcon10.3.3.Symbol=🎳
RowIcon10.4.3.Symbol=🥌
RowIcon10.5.3.Symbol=⛳
RowIcon10.6.3.Symbol=⛸
RowIcon10.7.3.Symbol=🎣
RowIcon10.8.3.Symbol=🤿
RowIcon10.9.3.Symbol=🎽

RowIcon11.1.3.Symbol=🛶
RowIcon11.2.3.Symbol=🎿
RowIcon11.3.3.Symbol=🛷
RowIcon11.4.3.Symbol=🥅
RowIcon11.5.3.Symbol=🏒
RowIcon11.6.3.Symbol=🥍
RowIcon11.7.3.Symbol=🏏
RowIcon11.8.3.Symbol=🏑
RowIcon11.9.3.Symbol=🏓

RowIcon12.1.3.Symbol=🏸
RowIcon12.2.3.Symbol=🎾
RowIcon12.3.3.Symbol=🥏
RowIcon12.4.3.Symbol=🪁
RowIcon12.5.3.Symbol=🎯
RowIcon12.6.3.Symbol=🥊
RowIcon12.7.3.Symbol=🥋
RowIcon12.8.3.Symbol=🧸
RowIcon12.9.3.Symbol=🧩

RowIcon13.1.3.Symbol=🥇
RowIcon13.2.3.Symbol=🥈
RowIcon13.3.3.Symbol=🥉
RowIcon13.4.3.Symbol=🏆
RowIcon13.5.3.Symbol=🎮
RowIcon13.6.3.Symbol=🕹
RowIcon13.7.3.Symbol=🎰
RowIcon13.8.3.Symbol=🎲
RowIcon13.9.3.Symbol=🔮

RowIcon14.1.3.Symbol=🔔
RowIcon14.2.3.Symbol=🔊
RowIcon14.3.3.Symbol=🪀
RowIcon14.4.3.Symbol=🎴
RowIcon14.5.3.Symbol=📈
RowIcon14.6.3.Symbol=📉
RowIcon14.7.3.Symbol=📊
RowIcon14.8.3.Symbol=📢
RowIcon14.9.3.Symbol=📣

RowIcon15.1.3.Symbol=
RowIcon15.2.3.Symbol=
RowIcon15.3.3.Symbol=
RowIcon15.4.3.Symbol=
RowIcon15.5.3.Symbol=
RowIcon15.6.3.Symbol=
RowIcon15.7.3.Symbol=
RowIcon15.8.3.Symbol=
RowIcon15.9.3.Symbol=

;-----------------

RowIcon1.1.4.Symbol=🎼
RowIcon1.2.4.Symbol=🎵
RowIcon1.3.4.Symbol=🎶
RowIcon1.4.4.Symbol=🎙
RowIcon1.5.4.Symbol=🎤
RowIcon1.6.4.Symbol=🎚
RowIcon1.7.4.Symbol=🎛
RowIcon1.8.4.Symbol=🎧
RowIcon1.9.4.Symbol=📯

RowIcon2.1.4.Symbol=🥁
RowIcon2.2.4.Symbol=🎷
RowIcon2.3.4.Symbol=🎺
RowIcon2.4.4.Symbol=🎸
RowIcon2.5.4.Symbol=🪕
RowIcon2.6.4.Symbol=🎻
RowIcon2.7.4.Symbol=🎹
RowIcon2.8.4.Symbol=📻
RowIcon2.9.4.Symbol=🔒

RowIcon3.1.4.Symbol=♠
RowIcon3.2.4.Symbol=♣
RowIcon3.3.4.Symbol=♥
RowIcon3.4.4.Symbol=♦
RowIcon3.5.4.Symbol=🔑
RowIcon3.6.4.Symbol=🪓
RowIcon3.7.4.Symbol=🔨
RowIcon3.8.4.Symbol=⛏
RowIcon3.9.4.Symbol=⚒

RowIcon4.1.4.Symbol=🛠
RowIcon4.2.4.Symbol=🔧
RowIcon4.3.4.Symbol=🔩
RowIcon4.4.4.Symbol=🧱
RowIcon4.5.4.Symbol=⚙
RowIcon4.6.4.Symbol=🗜
RowIcon4.7.4.Symbol=🛢
RowIcon4.8.4.Symbol=⚗
RowIcon4.9.4.Symbol=🧪

RowIcon5.1.4.Symbol=🧫
RowIcon5.2.4.Symbol=🧬
RowIcon5.3.4.Symbol=🩺
RowIcon5.4.4.Symbol=💉
RowIcon5.5.4.Symbol=🩸
RowIcon5.6.4.Symbol=🩹
RowIcon5.7.4.Symbol=💊
RowIcon5.8.4.Symbol=🔬
RowIcon5.9.4.Symbol=🔭

RowIcon6.1.4.Symbol=⚖
RowIcon6.2.4.Symbol=📿
RowIcon6.3.4.Symbol=🔗
RowIcon6.4.4.Symbol=✂
RowIcon6.5.4.Symbol=🧰
RowIcon6.6.4.Symbol=🧲
RowIcon6.7.4.Symbol=🦯
RowIcon6.8.4.Symbol=🛡
RowIcon6.9.4.Symbol=🏹

RowIcon7.1.4.Symbol=🗡
RowIcon7.2.4.Symbol=⚔
RowIcon7.3.4.Symbol=🔪
RowIcon7.4.4.Symbol=💣
RowIcon7.5.4.Symbol=🔫
RowIcon7.6.4.Symbol=☎
RowIcon7.7.4.Symbol=📞
RowIcon7.8.4.Symbol=📟
RowIcon7.9.4.Symbol=📠

RowIcon8.1.4.Symbol=📱
RowIcon8.2.4.Symbol=📲
RowIcon8.3.4.Symbol=📳
RowIcon8.4.4.Symbol=📴
RowIcon8.5.4.Symbol=⏰
RowIcon8.6.4.Symbol=⚰
RowIcon8.7.4.Symbol=⚱
RowIcon8.8.4.Symbol=⌛
RowIcon8.9.4.Symbol=🔋

RowIcon9.1.4.Symbol=🔌
RowIcon9.2.4.Symbol=💻
RowIcon9.3.4.Symbol=🖥
RowIcon9.4.4.Symbol=🖨
RowIcon9.5.4.Symbol=⌨
RowIcon9.6.4.Symbol=🖱
RowIcon9.7.4.Symbol=🖲
RowIcon9.8.4.Symbol=💽
RowIcon9.9.4.Symbol=💾

RowIcon10.1.4.Symbol=📀
RowIcon10.2.4.Symbol=🧮
RowIcon10.3.4.Symbol=🎥
RowIcon10.4.4.Symbol=🎬
RowIcon10.5.4.Symbol=📽
RowIcon10.6.4.Symbol=📡
RowIcon10.7.4.Symbol=📺
RowIcon10.8.4.Symbol=📷
RowIcon10.9.4.Symbol=📹

RowIcon11.1.4.Symbol=📼
RowIcon11.2.4.Symbol=🔍
RowIcon11.3.4.Symbol=🗑
RowIcon11.4.4.Symbol=🕯
RowIcon11.5.4.Symbol=🪔
RowIcon11.6.4.Symbol=💡
RowIcon11.7.4.Symbol=🔦
RowIcon11.8.4.Symbol=🏮
RowIcon11.9.4.Symbol=📔

RowIcon12.1.4.Symbol=📕
RowIcon12.2.4.Symbol=📖
RowIcon12.3.4.Symbol=📗
RowIcon12.4.4.Symbol=📂
RowIcon12.5.4.Symbol=📓
RowIcon12.6.4.Symbol=📒
RowIcon12.7.4.Symbol=📆
RowIcon12.8.4.Symbol=📄
RowIcon12.9.4.Symbol=📰

RowIcon13.1.4.Symbol=🗞
RowIcon13.2.4.Symbol=🔖
RowIcon13.3.4.Symbol=🏷
RowIcon13.4.4.Symbol=💰
RowIcon13.5.4.Symbol=💵
RowIcon13.6.4.Symbol=💷
RowIcon13.7.4.Symbol=📌
RowIcon13.8.4.Symbol=✉
RowIcon13.9.4.Symbol=🖋

RowIcon14.1.4.Symbol=🖊
RowIcon14.2.4.Symbol=🖌
RowIcon14.3.4.Symbol=🖍
RowIcon14.4.4.Symbol=✏
RowIcon14.5.4.Symbol=✒
RowIcon14.6.4.Symbol=📤
RowIcon14.7.4.Symbol=📥
RowIcon14.8.4.Symbol=📦
RowIcon14.9.4.Symbol=📝

RowIcon15.1.4.Symbol=
RowIcon15.2.4.Symbol=
RowIcon15.3.4.Symbol=
RowIcon15.4.4.Symbol=
RowIcon15.5.4.Symbol=
RowIcon15.6.4.Symbol=
RowIcon15.7.4.Symbol=
RowIcon15.8.4.Symbol=
RowIcon15.9.4.Symbol=

;-----------------

RowIcon1.1.5.Symbol=🍕
RowIcon1.2.5.Symbol=🍔
RowIcon1.3.5.Symbol=🍟
RowIcon1.4.5.Symbol=🌭
RowIcon1.5.5.Symbol=🍿
RowIcon1.6.5.Symbol=🧂
RowIcon1.7.5.Symbol=🥓
RowIcon1.8.5.Symbol=🥚
RowIcon1.9.5.Symbol=🍳

RowIcon2.1.5.Symbol=🧇
RowIcon2.2.5.Symbol=🥞
RowIcon2.3.5.Symbol=🧈
RowIcon2.4.5.Symbol=🍞
RowIcon2.5.5.Symbol=🥐
RowIcon2.6.5.Symbol=🥨
RowIcon2.7.5.Symbol=🥯
RowIcon2.8.5.Symbol=🥖
RowIcon2.9.5.Symbol=🍯

RowIcon3.1.5.Symbol=🧀
RowIcon3.2.5.Symbol=🥗
RowIcon3.3.5.Symbol=🥙
RowIcon3.4.5.Symbol=🥪
RowIcon3.5.5.Symbol=🌮
RowIcon3.6.5.Symbol=🌯
RowIcon3.7.5.Symbol=🥛
RowIcon3.8.5.Symbol=🥫
RowIcon3.9.5.Symbol=🍖

RowIcon4.1.5.Symbol=🍗
RowIcon4.2.5.Symbol=🥩
RowIcon4.3.5.Symbol=🍠
RowIcon4.4.5.Symbol=🥟
RowIcon4.5.5.Symbol=🥠
RowIcon4.6.5.Symbol=🥡
RowIcon4.7.5.Symbol=🍱
RowIcon4.8.5.Symbol=🍘
RowIcon4.9.5.Symbol=🍙

RowIcon5.1.5.Symbol=🍚
RowIcon5.2.5.Symbol=🍛
RowIcon5.3.5.Symbol=🍜
RowIcon5.4.5.Symbol=🦪
RowIcon5.5.5.Symbol=🍣
RowIcon5.6.5.Symbol=🍤
RowIcon5.7.5.Symbol=🍥
RowIcon5.8.5.Symbol=🥮
RowIcon5.9.5.Symbol=🍢

RowIcon6.1.5.Symbol=🧆
RowIcon6.2.5.Symbol=🥘
RowIcon6.3.5.Symbol=🍲
RowIcon6.4.5.Symbol=🍼
RowIcon6.5.5.Symbol=🍝
RowIcon6.6.5.Symbol=🥣
RowIcon6.7.5.Symbol=🥧
RowIcon6.8.5.Symbol=🍦
RowIcon6.9.5.Symbol=🍧

RowIcon7.1.5.Symbol=🍨
RowIcon7.2.5.Symbol=🍩
RowIcon7.3.5.Symbol=🍪
RowIcon7.4.5.Symbol=🎂
RowIcon7.5.5.Symbol=🧁
RowIcon7.6.5.Symbol=🍰
RowIcon7.7.5.Symbol=🍫
RowIcon7.8.5.Symbol=🍬
RowIcon7.9.5.Symbol=🍭

RowIcon8.1.5.Symbol=🍡
RowIcon8.2.5.Symbol=🍮
RowIcon8.3.5.Symbol=🍯
RowIcon8.4.5.Symbol=🍼
RowIcon8.5.5.Symbol=🥛
RowIcon8.6.5.Symbol=🧃
RowIcon8.7.5.Symbol=☕
RowIcon8.8.5.Symbol=🍵
RowIcon8.9.5.Symbol=🧉

RowIcon9.1.5.Symbol=🍶
RowIcon9.2.5.Symbol=🍾
RowIcon9.3.5.Symbol=🍷
RowIcon9.4.5.Symbol=🍸
RowIcon9.5.5.Symbol=🍹
RowIcon9.6.5.Symbol=🍺
RowIcon9.7.5.Symbol=🍻
RowIcon9.8.5.Symbol=🥂
RowIcon9.9.5.Symbol=🥃

RowIcon10.1.5.Symbol=🧊
RowIcon10.2.5.Symbol=🥤
RowIcon10.3.5.Symbol=🥢
RowIcon10.4.5.Symbol=🍽
RowIcon10.5.5.Symbol=🍴
RowIcon10.6.5.Symbol=🥄
RowIcon10.7.5.Symbol=🏺
RowIcon10.8.5.Symbol=🥝
RowIcon10.9.5.Symbol=🥥

RowIcon11.1.5.Symbol=🍇
RowIcon11.2.5.Symbol=🍈
RowIcon11.3.5.Symbol=🍉
RowIcon11.4.5.Symbol=🍊
RowIcon11.5.5.Symbol=🍋
RowIcon11.6.5.Symbol=🍌
RowIcon11.7.5.Symbol=🍍
RowIcon11.8.5.Symbol=🥭
RowIcon11.9.5.Symbol=🍎

RowIcon12.1.5.Symbol=🍏
RowIcon12.2.5.Symbol=🍐
RowIcon12.3.5.Symbol=🍑
RowIcon12.4.5.Symbol=🍒
RowIcon12.5.5.Symbol=🍓
RowIcon12.6.5.Symbol=🍅
RowIcon12.7.5.Symbol=🍆
RowIcon12.8.5.Symbol=🌽
RowIcon12.9.5.Symbol=🌶

RowIcon13.1.5.Symbol=🍄
RowIcon13.2.5.Symbol=🥑
RowIcon13.3.5.Symbol=🥒
RowIcon13.4.5.Symbol=🥬
RowIcon13.5.5.Symbol=🥦
RowIcon13.6.5.Symbol=🥔
RowIcon13.7.5.Symbol=🧄
RowIcon13.8.5.Symbol=🧅
RowIcon13.9.5.Symbol=🥕

RowIcon14.1.5.Symbol=🌰
RowIcon14.2.5.Symbol=🥜
RowIcon14.3.5.Symbol=💐
RowIcon14.4.5.Symbol=🌸
RowIcon14.5.5.Symbol=🏵
RowIcon14.6.5.Symbol=🌹
RowIcon14.7.5.Symbol=🌺
RowIcon14.8.5.Symbol=🌻
RowIcon14.9.5.Symbol=🌼

RowIcon15.1.5.Symbol=
RowIcon15.2.5.Symbol=
RowIcon15.3.5.Symbol=
RowIcon15.4.5.Symbol=
RowIcon15.5.5.Symbol=
RowIcon15.6.5.Symbol=
RowIcon15.7.5.Symbol=
RowIcon15.8.5.Symbol=
RowIcon15.9.5.Symbol=

;-----------------

RowIcon1.1.6.Symbol=🚗
RowIcon1.2.6.Symbol=🚓
RowIcon1.3.6.Symbol=🚕
RowIcon1.4.6.Symbol=🚙
RowIcon1.5.6.Symbol=🚌
RowIcon1.6.6.Symbol=🚑
RowIcon1.7.6.Symbol=🚒
RowIcon1.8.6.Symbol=🚚
RowIcon1.9.6.Symbol=🚜

RowIcon2.1.6.Symbol=🚘
RowIcon2.2.6.Symbol=🚔
RowIcon2.3.6.Symbol=🚖
RowIcon2.4.6.Symbol=🚍
RowIcon2.5.6.Symbol=🦽
RowIcon2.6.6.Symbol=🛹
RowIcon2.7.6.Symbol=🚲
RowIcon2.8.6.Symbol=🛴
RowIcon2.9.6.Symbol=🛵

RowIcon3.1.6.Symbol=🏍
RowIcon3.2.6.Symbol=🏎
RowIcon3.3.6.Symbol=🚅
RowIcon3.4.6.Symbol=🚝
RowIcon3.5.6.Symbol=🚃
RowIcon3.6.6.Symbol=🚆
RowIcon3.7.6.Symbol=🚉
RowIcon3.8.6.Symbol=🚊
RowIcon3.9.6.Symbol=🚠

RowIcon4.1.6.Symbol=🚂
RowIcon4.2.6.Symbol=🪂
RowIcon4.3.6.Symbol=✈
RowIcon4.4.6.Symbol=🛫
RowIcon4.5.6.Symbol=💺
RowIcon4.6.6.Symbol=🚁
RowIcon4.7.6.Symbol=🚀
RowIcon4.8.6.Symbol=🛸
RowIcon4.9.6.Symbol=🛰

RowIcon5.1.6.Symbol=⛵
RowIcon5.2.6.Symbol=⛴
RowIcon5.3.6.Symbol=🛳
RowIcon5.4.6.Symbol=⚓
RowIcon5.5.6.Symbol=⛽
RowIcon5.6.6.Symbol=🚥
RowIcon5.7.6.Symbol=🚦
RowIcon5.8.6.Symbol=🚧
RowIcon5.9.6.Symbol=🏁

RowIcon6.1.6.Symbol=🏳
RowIcon6.2.6.Symbol=🏴
RowIcon6.3.6.Symbol=🏴‍☠️
RowIcon6.4.6.Symbol=💀
RowIcon6.5.6.Symbol=‍☠
RowIcon6.6.6.Symbol=🌌
RowIcon6.7.6.Symbol=🪐
RowIcon6.8.6.Symbol=🌍
RowIcon6.9.6.Symbol=🌎

RowIcon7.1.6.Symbol=🌏
RowIcon7.2.6.Symbol=🗺
RowIcon7.3.6.Symbol=🧭
RowIcon7.4.6.Symbol=⛰
RowIcon7.5.6.Symbol=🌋
RowIcon7.6.6.Symbol=🗻
RowIcon7.7.6.Symbol=🏕
RowIcon7.8.6.Symbol=🏝
RowIcon7.9.6.Symbol=🏛

RowIcon8.1.6.Symbol=🏠
RowIcon8.2.6.Symbol=🕌
RowIcon8.3.6.Symbol=🛕
RowIcon8.4.6.Symbol=⛩
RowIcon8.5.6.Symbol=🗽
RowIcon8.6.6.Symbol=🎌
RowIcon8.7.6.Symbol=⛲
RowIcon8.8.6.Symbol=⛺
RowIcon8.9.6.Symbol=🌄

RowIcon9.1.6.Symbol=♨
RowIcon9.2.6.Symbol=💈
RowIcon9.3.6.Symbol=🛎
RowIcon9.4.6.Symbol=🧳
RowIcon9.5.6.Symbol=🪑
RowIcon9.6.6.Symbol=🚪
RowIcon9.7.6.Symbol=🛏
RowIcon9.8.6.Symbol=🛋
RowIcon9.9.6.Symbol=🚽

RowIcon10.1.6.Symbol=🧻
RowIcon10.2.6.Symbol=🧽
RowIcon10.3.6.Symbol=🧷
RowIcon10.4.6.Symbol=🧹
RowIcon10.5.6.Symbol=⚡
RowIcon10.6.6.Symbol=❄
RowIcon10.7.6.Symbol=💧
RowIcon10.8.6.Symbol=⛄
RowIcon10.9.6.Symbol=🔥

RowIcon11.1.6.Symbol=🌊
RowIcon11.2.6.Symbol=☁
RowIcon11.3.6.Symbol=⛅
RowIcon11.4.6.Symbol=⛈
RowIcon11.5.6.Symbol=🌤
RowIcon11.6.6.Symbol=🌥
RowIcon11.7.6.Symbol=🌦
RowIcon11.8.6.Symbol=🌧
RowIcon11.9.6.Symbol=🌩

RowIcon12.1.6.Symbol=🌪
RowIcon12.2.6.Symbol=🌫
RowIcon12.3.6.Symbol=🌝
RowIcon12.4.6.Symbol=🌑
RowIcon12.5.6.Symbol=🌒
RowIcon12.6.6.Symbol=🌓
RowIcon12.7.6.Symbol=🌔
RowIcon12.8.6.Symbol=🌕
RowIcon12.9.6.Symbol=🌖

RowIcon13.1.6.Symbol=🌗
RowIcon13.2.6.Symbol=🌘
RowIcon13.3.6.Symbol=🌙
RowIcon13.4.6.Symbol=🌚
RowIcon13.5.6.Symbol=🌜
RowIcon13.6.6.Symbol=☀
RowIcon13.7.6.Symbol=🌞
RowIcon13.8.6.Symbol=🌟
RowIcon13.9.6.Symbol=🌠

RowIcon14.1.6.Symbol=☄
RowIcon14.2.6.Symbol=🌡
RowIcon14.3.6.Symbol=🌬
RowIcon14.4.6.Symbol=🌀
RowIcon14.5.6.Symbol=🌈
RowIcon14.6.6.Symbol=🌂
RowIcon14.7.6.Symbol=☂
RowIcon14.8.6.Symbol=☔
RowIcon14.9.6.Symbol=⛱

RowIcon15.1.6.Symbol=
RowIcon15.2.6.Symbol=
RowIcon15.3.6.Symbol=
RowIcon15.4.6.Symbol=
RowIcon15.5.6.Symbol=
RowIcon15.6.6.Symbol=
RowIcon15.7.6.Symbol=
RowIcon15.8.6.Symbol=
RowIcon15.9.6.Symbol=

;-----------------

RowIcon1.1.7.Symbol=🖤
RowIcon1.2.7.Symbol=❤
RowIcon1.3.7.Symbol=💜
RowIcon1.5.7.Symbol=💚
RowIcon1.4.7.Symbol=💙
RowIcon1.6.7.Symbol=💛
RowIcon1.7.7.Symbol=💘
RowIcon1.8.7.Symbol=💝
RowIcon1.9.7.Symbol=💟

RowIcon2.1.7.Symbol=💔
RowIcon2.2.7.Symbol=❣
RowIcon2.3.7.Symbol=💕
RowIcon2.4.7.Symbol=💞
RowIcon2.5.7.Symbol=💓
RowIcon2.6.7.Symbol=💗
RowIcon2.7.7.Symbol=💖
RowIcon2.8.7.Symbol=💌
RowIcon2.9.7.Symbol=㊙

RowIcon3.1.7.Symbol=🚫
RowIcon3.2.7.Symbol=🔘
RowIcon3.3.7.Symbol=⚫
RowIcon3.4.7.Symbol=🔴
RowIcon3.5.7.Symbol=🟢
RowIcon3.6.7.Symbol=🔵
RowIcon3.7.7.Symbol=🟠
RowIcon3.8.7.Symbol=🟡
RowIcon3.9.7.Symbol=⚪

RowIcon4.1.7.Symbol=⬛
RowIcon4.2.7.Symbol=⬜
RowIcon4.3.7.Symbol=🔲
RowIcon4.4.7.Symbol=🔳
RowIcon4.5.7.Symbol=🟥
RowIcon4.6.7.Symbol=🟩
RowIcon4.7.7.Symbol=🟦
RowIcon4.8.7.Symbol=🟧
RowIcon4.9.7.Symbol=🟨

RowIcon5.1.7.Symbol=〽️
RowIcon5.2.7.Symbol=🚸
RowIcon5.3.7.Symbol=🔷
RowIcon5.4.7.Symbol=🔹
RowIcon5.5.7.Symbol=🔺
RowIcon5.6.7.Symbol=🔻
RowIcon5.7.7.Symbol=💠
RowIcon5.8.7.Symbol=🌐
RowIcon5.9.7.Symbol=📛

RowIcon6.1.7.Symbol=🔱
RowIcon6.2.7.Symbol=💬
RowIcon6.3.7.Symbol=🗨
RowIcon6.4.7.Symbol=👁
RowIcon6.5.7.Symbol=‍⚕
RowIcon6.6.7.Symbol=➰
RowIcon6.7.7.Symbol=💲
RowIcon6.8.7.Symbol=©
RowIcon6.9.7.Symbol=®

RowIcon7.1.7.Symbol=➖
RowIcon7.2.7.Symbol=✖
RowIcon7.3.7.Symbol=➗
RowIcon7.4.7.Symbol=➕
RowIcon7.5.7.Symbol=🌟
RowIcon7.6.7.Symbol=💢
RowIcon7.7.7.Symbol=💥
RowIcon7.8.7.Symbol=💤
RowIcon7.9.7.Symbol=💦

RowIcon8.1.7.Symbol=💨
RowIcon8.2.7.Symbol=💫
RowIcon8.3.7.Symbol=⭕
RowIcon8.4.7.Symbol=❗
RowIcon8.5.7.Symbol=❓
RowIcon8.6.7.Symbol=‼
RowIcon8.7.7.Symbol=⁉
RowIcon8.8.7.Symbol=💯
RowIcon8.9.7.Symbol=🔆

RowIcon9.1.7.Symbol=⚜
RowIcon9.2.7.Symbol=☢
RowIcon9.3.7.Symbol=☣
RowIcon9.4.7.Symbol=⚠
RowIcon9.5.7.Symbol=🔰
RowIcon9.6.7.Symbol=♻
RowIcon9.7.7.Symbol=♾
RowIcon9.8.7.Symbol=🚹
RowIcon9.9.7.Symbol=🚺

RowIcon10.1.7.Symbol=🚮
RowIcon10.2.7.Symbol=♿
RowIcon10.3.7.Symbol=🆗
RowIcon10.4.7.Symbol=☮
RowIcon10.5.7.Symbol=✝
RowIcon10.6.7.Symbol=☪
RowIcon10.7.7.Symbol=🕉
RowIcon10.8.7.Symbol=☸
RowIcon10.9.7.Symbol=✡

RowIcon11.1.7.Symbol=🔯
RowIcon11.2.7.Symbol=🕎
RowIcon11.3.7.Symbol=☯
RowIcon11.4.7.Symbol=☦
RowIcon11.5.7.Symbol=🛐
RowIcon11.6.7.Symbol=⛎
RowIcon11.7.7.Symbol=♈
RowIcon11.8.7.Symbol=♉
RowIcon11.9.7.Symbol=♊

RowIcon12.1.7.Symbol=♋
RowIcon12.2.7.Symbol=♌
RowIcon12.3.7.Symbol=♍
RowIcon12.4.7.Symbol=♎
RowIcon12.5.7.Symbol=♏
RowIcon12.6.7.Symbol=♐
RowIcon12.7.7.Symbol=♑
RowIcon12.8.7.Symbol=♒
RowIcon12.9.7.Symbol=♓

RowIcon13.1.7.Symbol=🆔
RowIcon13.2.7.Symbol=🆓
RowIcon13.3.7.Symbol=🔟
RowIcon13.4.7.Symbol=⚛
RowIcon13.5.7.Symbol=🅰
RowIcon13.6.7.Symbol=🅱
RowIcon13.7.7.Symbol=🅾
RowIcon13.8.7.Symbol=⏭
RowIcon13.9.7.Symbol=⏮

RowIcon14.1.7.Symbol=➡
RowIcon14.2.7.Symbol=🅿
RowIcon14.3.7.Symbol=⏺
RowIcon14.4.7.Symbol=⏸
RowIcon14.5.7.Symbol=⏯
RowIcon14.6.7.Symbol=⏹
RowIcon14.7.7.Symbol=☑
RowIcon14.8.7.Symbol=⛔
RowIcon14.9.7.Symbol=🛑

RowIcon15.1.7.Symbol=
RowIcon15.2.7.Symbol=
RowIcon15.3.7.Symbol=
RowIcon15.4.7.Symbol=
RowIcon15.5.7.Symbol=
RowIcon15.6.7.Symbol=
RowIcon15.7.7.Symbol=
RowIcon15.8.7.Symbol=
RowIcon15.9.7.Symbol=

;-----------------

Tab1=1
Tab2=2
Tab3=3
Tab4=4
Tab5=5
Tab6=6
Tab7=7

;---------------------------

[IconStyle]
ImageName=
ImageFlip=None

[HotInput]
Measure=Plugin
Plugin=HotInput
UseLuaEscape=1
InputAction=[!CommandMeasure InputHandler """HandleInput('$input$')"""]
NavigateAction=[!CommandMeasure InputHandler """HandleNavigation('$navigation$')"""]

[InputHandler]
Measure=Script
ScriptFile=#@#Scripts\Lua\InputHandler.lua
Multiline=0
MainMeterName=1
TargetVariableName=[#InputName1]
ContainingFilePath="#InputLoc1#"
CaretMeterName=MICaret
FakeMeterName=MIFake
CaretCharacter=|
UpdateGroup=Items
OnFinishAction=[!SetVariable FolderIsSymbol[#SlotFolder[#SettingsMenuIndex2]] 0 "Droptop\DropdownBar"][!WriteKeyValue Variables FolderIsSymbol[#SlotFolder[#SettingsMenuIndex2]] 0 "#@#GlobalVar\UserSettings.inc"][!SetVariable FolderTitle[#SlotFolder[#SettingsMenuIndex2]] "[#FolderTitle[#SlotFolder[#SettingsMenuIndex2]]]" "Droptop\Other\SettingsMenu\SettingsMenu3"][!SetVariable FolderTitle[#SlotFolder[#SettingsMenuIndex2]] "[#FolderTitle[#SlotFolder[#SettingsMenuIndex2]]]" "Droptop\DropdownBar\Other\ContextBox"][!SetVariable FolderTitle[#SlotFolder[#SettingsMenuIndex2]] "[#FolderTitle[#SlotFolder[#SettingsMenuIndex2]]]" "Droptop\DropdownBar"][!UpdateMeter * "Droptop\Other\SettingsMenu\SettingsMenu3"][!Redraw "Droptop\Other\SettingsMenu\SettingsMenu3"][!UpdateMeter * "Droptop\DropdownBar\Other\ContextBox"][!Redraw "Droptop\DropdownBar\Other\ContextBox"][!UpdateMeter * "Droptop\DropdownBar"][!UpdateMeter TopBar "Droptop\DropdownBar"][!Redraw "Droptop\DropdownBar"]
DynamicVariables=1

;---------------------------

[InputBox1]
Meter=Shape
Shape=Rectangle (#DropdownMenuCutout#+#DropdownHLOffsetX#),(1*#DroptopSize#),(#DropdownMenuWidth#-(#DropdownMenuCutout#*2)+((#DropdownMenuWidth#-(#DropdownMenuCutout#*2))%1)-(#DropdownHLOffsetX#*2)),(#DropdownItemHeight#-(2*#DroptopSize#)),#DropdownBGCorner# | StrokeWidth 0.5 | Extend FillColor
FillColor=Fill Color 255,255,255,205 | Stroke Color 0,0,0,55
X=1
Y=((#DropdownIconYOffset#)-((#DropdownIconYOffset#)%1)+#DropdownItemYOffset#)
Group=InputBox
DynamicVariables=1
Container=AnimationContainer

[InputStyle]
InlineSetting2=
FontColor=0,0,0,255
TrailingSpaces=1
LeftMouseDownAction=[!SetOptionGroup InputBox FillColor "Fill Color 255,255,255,205 | Stroke Color 0,0,0,55"][!UpdateMeterGroup InputBox][!Redraw][!SetOption MICaret Y ([#CURRENTSECTION#:Y]+(#DropdownItemHeight#/2))][!SetOption #CURRENTSECTION# Text "[#Input[#CURRENTSECTION]]"][!SetOption InputHandler MainMeterName "#CURRENTSECTION#"][!SetOption InputHandler TargetVariableName "[#InputName[#CURRENTSECTION]]"][!SetOption InputHandler ContainingFilePath "[#InputLoc[#CURRENTSECTION]]"][!UpdateMeasure InputHandler][!CommandMeasure InputHandler Initiate()][!DisableMouseAction #CURRENTSECTION# "MouseLeaveAction"][!SetVariable CurrentSubFolder #CURRENTSECTION#][!SetOption InputBox#CURRENTSECTION# FillColor "Fill Color 255,255,255,255 | Stroke Color 0,0,0,255"][!UpdateMeter InputBox#CURRENTSECTION#][!Redraw]
MouseOverAction=[!SetOption InputBox#CURRENTSECTION# FillColor "Fill Color 255,255,255,255 | Stroke Color 0,0,0,155"][!UpdateMeter InputBox#CURRENTSECTION#][!Redraw]
MouseLeaveAction=[!SetOption InputBox#CURRENTSECTION# FillColor "Fill Color 255,255,255,205 | Stroke Color 0,0,0,55"][!UpdateMeter InputBox#CURRENTSECTION#][!Redraw]

;---------------------------

[1]
MeterStyle=InfoStyle | InputStyle
InlineSetting2=Shadow | 0 | 0 | 0 | 0,0,0,0
InlineSetting3=Color | 0,0,0,#DropdownItemOpacity#
InlinePattern4=[#FolderTitle[#SlotFolder[#SettingsMenuIndex2]]].*
InlineSetting4=Color | 0,0,0,(#DropdownItemOpacity#/1.5)
LeftMouseDownAction=[!SetOptionGroup InputBox FillColor "Fill Color 255,255,255,205 | Stroke Color 0,0,0,55"][!UpdateMeterGroup InputBox][!Redraw][!SetOption MICaret Y ([#CURRENTSECTION#:Y]+(#DropdownItemHeight#/2))][!SetOption #CURRENTSECTION# Text "[#Input[#CURRENTSECTION]]"][!SetOption InputHandler MainMeterName "#CURRENTSECTION#"][!SetOption InputHandler TargetVariableName "[#InputName[#CURRENTSECTION]]"][!SetOption InputHandler ContainingFilePath "[#InputLoc[#CURRENTSECTION]]"][!UpdateMeasure InputHandler][!CommandMeasure InputHandler Initiate()][!DisableMouseAction #CURRENTSECTION# "MouseLeaveAction"][!SetVariable CurrentSubFolder #CURRENTSECTION#][!SetOption InputBox#CURRENTSECTION# FillColor "Fill Color 255,255,255,255 | Stroke Color 0,0,0,255"][!UpdateMeter InputBox#CURRENTSECTION#][!Redraw]
MouseOverAction=[!SetOption InputBox#CURRENTSECTION# FillColor "Fill Color 255,255,255,255 | Stroke Color 0,0,0,155"][!UpdateMeter InputBox#CURRENTSECTION#][!Redraw]
MouseLeaveAction=[!SetOption InputBox#CURRENTSECTION# FillColor "Fill Color 255,255,255,205 | Stroke Color 0,0,0,55"][!UpdateMeter InputBox#CURRENTSECTION#][!Redraw]

[2]
MouseOverAction=[]

[3]
MouseOverAction=[]

[4]
MouseOverAction=[]

[5]
MouseOverAction=[]

[6]
MouseOverAction=[]

[7]
MouseOverAction=[]

[8]
MouseOverAction=[]

[9]
MouseOverAction=[]

[10]
MouseOverAction=[]

[11]
MouseOverAction=[]

[12]
MouseOverAction=[]

[13]
MouseOverAction=[]

[14]
MouseOverAction=[]

[15]
MouseOverAction=[]

[16]
MouseOverAction=[]

[17]
MouseOverAction=[]

[18]
MouseOverAction=[]

[MICaret]
Meter=String
MeterStyle=InfoStyle
StringAlign=LeftCenter
FontColor=0,0,0,0
InlinePattern2=\|$
InlineSetting2=Color | 0,0,0,255
InlinePattern3=\|$
InlineSetting3=CharacterSpacing | -1.5
InlinePattern4=\|$
InlineSetting4=Weight | 200
MouseOverAction=[]
MouseLeaveAction=[]
Hidden=1
Y=((#DropdownIconYOffset#+(#DropdownItemHeight#/2))-((#DropdownIconYOffset#+(#DropdownItemHeight#/2))%1)+#DropdownItemYOffset#)

[HighlightBackground]
Shape=

[RowIconStyle]
StringAlign=CenterCenter
FontColor=#DropdownFontColor1#,(#DropdownItemOpacity#/2)
FontSize=(#DropdownItemHeight#*0.5)
Text=[#[#CURRENTSECTION].[#TabNum].Symbol]
AntiAlias=1
LeftMouseDownAction=[!SetVariable FolderTitle[#SlotFolder[#SettingsMenuIndex2]] "[#[#CURRENTSECTION].[#TabNum].Symbol]"][!SetVariable FolderIsSymbol[#SlotFolder[#SettingsMenuIndex2]] 1 "Droptop\DropdownBar"][!SetOption 1 Text "[#FolderTitle[#SlotFolder[#SettingsMenuIndex2]]]"][!SetVariable FolderTitle[#SlotFolder[#SettingsMenuIndex2]] "[#FolderTitle[#SlotFolder[#SettingsMenuIndex2]]]" "Droptop\DropdownBar\Other\ContextBox"][!SetVariable FolderTitle[#SlotFolder[#SettingsMenuIndex2]] "[#FolderTitle[#SlotFolder[#SettingsMenuIndex2]]]" "Droptop\DropdownBar"][!WriteKeyValue Variables FolderTitle[#SlotFolder[#SettingsMenuIndex2]] "[#FolderTitle[#SlotFolder[#SettingsMenuIndex2]]]" "#@#GlobalVar\UserSettings.inc"][!WriteKeyValue Variables FolderIsSymbol[#SlotFolder[#SettingsMenuIndex2]] 1 "#@#GlobalVar\UserSettings.inc"][!UpdateMeter 1][!UpdateMeasure InputHandler][!UpdateMeter * "Droptop\DropdownBar"][!UpdateMeter TopBar "Droptop\DropdownBar"][!UpdateMeter * "Droptop\DropdownBar\Other\ContextBox"][!Redraw][!Redraw "Droptop\DropdownBar"][!Redraw "Droptop\DropdownBar\Other\ContextBox"]
MouseOverAction=[!SetOption #CURRENTSECTION# FontColor "#*DropdownFontColor1*#,#*DropdownItemOpacity*#"][!UpdateMeter #CURRENTSECTION#][!Redraw]
MouseLeaveAction=[!SetOption #CURRENTSECTION# FontColor "#*DropdownFontColor1*#,(#*DropdownItemOpacity*#/2)"][!UpdateMeter #CURRENTSECTION#][!Redraw]
X=R
Y=r
W=(30*#DroptopSize#)
H=#DropdownItemHeight#
DynamicVariables=1
Group=TitleSymbols
Container=AnimationContainer

;----------------------------------------

;----

[TabStyle.String]
FontSize=(#DropdownItemHeight#*0.4)
FontColor=#DropdownFontColor1#,(#DropdownItemOpacity#/1.5)
W=#DropdownItemHeight#
H=#DropdownItemHeight#
X=R
Y=r
LeftMouseDownAction=[!SetVariable TabNum [##CURRENTSECTION#]][!EnableMouseActionGroup "MouseLeaveAction|MouseOverAction" Tab][!DisableMouseAction #CURRENTSECTION# "MouseLeaveAction|MouseOverAction"][!SetOptionGroup Tab FontColor "#*DropdownFontColor1*#,(#*DropdownItemOpacity*#/1.5)"][!SetOptionGroup Tab InlineSetting2 ""][!SetOptionGroup Tab InlineSetting3 ""][!SetOptionGroup Tab FontSize (#DropdownItemHeight#*0.4)][!SetOption #CURRENTSECTION# FontSize (#DropdownItemHeight#*0.6)][!SetOption #CURRENTSECTION# FontColor "#*DropdownFontColor1*#,#*DropdownItemOpacity*#"][!UpdateMeter *][!Redraw]
MouseOverAction=[!SetOption #CURRENTSECTION# FontColor "#*DropdownFontColor1*#,#*DropdownItemOpacity*#"][!UpdateMeter #CURRENTSECTION#][!Redraw]
MouseLeaveAction=[!SetOption #CURRENTSECTION# FontColor "#*DropdownFontColor1*#,(#*DropdownItemOpacity*#/1.5)"][!UpdateMeter #CURRENTSECTION#][!Redraw]
Padding=(2*#DroptopSize#),(2*#DroptopSize#),(2*#DroptopSize#),(2*#DroptopSize#)
Group=Tab

[Tab1]
Meter=String
StringAlign=CenterCenter
MeterStyle=InfoStyle | TabStyle.String
Text=😋
FontSize=(#DropdownItemHeight#*0.6)
FontColor=#DropdownFontColor1#,#DropdownItemOpacity#
X=((#DropdownMenuWidth#-([#CURRENTSECTION#:W]*7))-((#DropdownMenuWidth#-([#CURRENTSECTION#:W]*7))/2)+(#DropdownItemHeight#/2)+(2*#DroptopSize#)+1)
Y=([InputBox1:YH]+#DropdownItemHeight#+(2*#DroptopSize#))

[Tab2]
Meter=String
StringAlign=CenterCenter
MeterStyle=InfoStyle | TabStyle.String
X=R
Text=🐰

[Tab3]
Meter=String
StringAlign=CenterCenter
MeterStyle=InfoStyle | TabStyle.String
Text=🏀

[Tab4]
Meter=String
StringAlign=CenterCenter
MeterStyle=InfoStyle | TabStyle.String
Text=🔨

[Tab5]
Meter=String
StringAlign=CenterCenter
MeterStyle=InfoStyle | TabStyle.String
Text=🍕

[Tab6]
Meter=String
StringAlign=CenterCenter
MeterStyle=InfoStyle | TabStyle.String
Text=🌎

[Tab7]
Meter=String
StringAlign=CenterCenter
MeterStyle=InfoStyle | TabStyle.String
Text=➗

;----

[RowIcon1.1]
Meter=String
MeterStyle=RowIconStyle
X=((#DropdownMenuWidth#-([#CURRENTSECTION#:W]*8))-((#DropdownMenuWidth#-([#CURRENTSECTION#:W]*8))/2)+1)
Y=([InputBox1:YH]+(#DropdownItemHeight#/2)+(#DropdownItemHeight#*2))

[RowIcon1.2]
Meter=String
MeterStyle=RowIconStyle

[RowIcon1.3]
Meter=String
MeterStyle=RowIconStyle

[RowIcon1.4]
Meter=String
MeterStyle=RowIconStyle

[RowIcon1.5]
Meter=String
MeterStyle=RowIconStyle

[RowIcon1.6]
Meter=String
MeterStyle=RowIconStyle

[RowIcon1.7]
Meter=String
MeterStyle=RowIconStyle

[RowIcon1.8]
Meter=String
MeterStyle=RowIconStyle

[RowIcon1.9]
Meter=String
MeterStyle=RowIconStyle

;----------------------------------------

[RowIcon2.1]
Meter=String
MeterStyle=RowIconStyle
X=((#DropdownMenuWidth#-([#CURRENTSECTION#:W]*8))-((#DropdownMenuWidth#-([#CURRENTSECTION#:W]*8))/2)+1)
Y=R

[RowIcon2.2]
Meter=String
MeterStyle=RowIconStyle

[RowIcon2.3]
Meter=String
MeterStyle=RowIconStyle

[RowIcon2.4]
Meter=String
MeterStyle=RowIconStyle

[RowIcon2.5]
Meter=String
MeterStyle=RowIconStyle

[RowIcon2.6]
Meter=String
MeterStyle=RowIconStyle

[RowIcon2.7]
Meter=String
MeterStyle=RowIconStyle

[RowIcon2.8]
Meter=String
MeterStyle=RowIconStyle

[RowIcon2.9]
Meter=String
MeterStyle=RowIconStyle

;----------------------------------------

[RowIcon3.1]
Meter=String
MeterStyle=RowIconStyle
X=((#DropdownMenuWidth#-([#CURRENTSECTION#:W]*8))-((#DropdownMenuWidth#-([#CURRENTSECTION#:W]*8))/2)+1)
Y=R

[RowIcon3.2]
Meter=String
MeterStyle=RowIconStyle

[RowIcon3.3]
Meter=String
MeterStyle=RowIconStyle

[RowIcon3.4]
Meter=String
MeterStyle=RowIconStyle

[RowIcon3.5]
Meter=String
MeterStyle=RowIconStyle

[RowIcon3.6]
Meter=String
MeterStyle=RowIconStyle

[RowIcon3.7]
Meter=String
MeterStyle=RowIconStyle

[RowIcon3.8]
Meter=String
MeterStyle=RowIconStyle

[RowIcon3.9]
Meter=String
MeterStyle=RowIconStyle

;----------------------------------------

[RowIcon4.1]
Meter=String
MeterStyle=RowIconStyle
X=((#DropdownMenuWidth#-([#CURRENTSECTION#:W]*8))-((#DropdownMenuWidth#-([#CURRENTSECTION#:W]*8))/2)+1)
Y=R

[RowIcon4.2]
Meter=String
MeterStyle=RowIconStyle

[RowIcon4.3]
Meter=String
MeterStyle=RowIconStyle

[RowIcon4.4]
Meter=String
MeterStyle=RowIconStyle

[RowIcon4.5]
Meter=String
MeterStyle=RowIconStyle

[RowIcon4.6]
Meter=String
MeterStyle=RowIconStyle

[RowIcon4.7]
Meter=String
MeterStyle=RowIconStyle

[RowIcon4.8]
Meter=String
MeterStyle=RowIconStyle

[RowIcon4.9]
Meter=String
MeterStyle=RowIconStyle

;----------------------------------------

[RowIcon5.1]
Meter=String
MeterStyle=RowIconStyle
X=((#DropdownMenuWidth#-([#CURRENTSECTION#:W]*8))-((#DropdownMenuWidth#-([#CURRENTSECTION#:W]*8))/2)+1)
Y=R

[RowIcon5.2]
Meter=String
MeterStyle=RowIconStyle

[RowIcon5.3]
Meter=String
MeterStyle=RowIconStyle

[RowIcon5.4]
Meter=String
MeterStyle=RowIconStyle

[RowIcon5.5]
Meter=String
MeterStyle=RowIconStyle

[RowIcon5.6]
Meter=String
MeterStyle=RowIconStyle

[RowIcon5.7]
Meter=String
MeterStyle=RowIconStyle

[RowIcon5.8]
Meter=String
MeterStyle=RowIconStyle

[RowIcon5.9]
Meter=String
MeterStyle=RowIconStyle

;----------------------------------------

[RowIcon6.1]
Meter=String
MeterStyle=RowIconStyle
X=((#DropdownMenuWidth#-([#CURRENTSECTION#:W]*8))-((#DropdownMenuWidth#-([#CURRENTSECTION#:W]*8))/2)+1)
Y=R

[RowIcon6.2]
Meter=String
MeterStyle=RowIconStyle

[RowIcon6.3]
Meter=String
MeterStyle=RowIconStyle

[RowIcon6.4]
Meter=String
MeterStyle=RowIconStyle

[RowIcon6.5]
Meter=String
MeterStyle=RowIconStyle

[RowIcon6.6]
Meter=String
MeterStyle=RowIconStyle

[RowIcon6.7]
Meter=String
MeterStyle=RowIconStyle

[RowIcon6.8]
Meter=String
MeterStyle=RowIconStyle

[RowIcon6.9]
Meter=String
MeterStyle=RowIconStyle

;----------------------------------------

[RowIcon7.1]
Meter=String
MeterStyle=RowIconStyle
X=((#DropdownMenuWidth#-([#CURRENTSECTION#:W]*8))-((#DropdownMenuWidth#-([#CURRENTSECTION#:W]*8))/2)+1)
Y=R

[RowIcon7.2]
Meter=String
MeterStyle=RowIconStyle

[RowIcon7.3]
Meter=String
MeterStyle=RowIconStyle

[RowIcon7.4]
Meter=String
MeterStyle=RowIconStyle

[RowIcon7.5]
Meter=String
MeterStyle=RowIconStyle

[RowIcon7.6]
Meter=String
MeterStyle=RowIconStyle

[RowIcon7.7]
Meter=String
MeterStyle=RowIconStyle

[RowIcon7.8]
Meter=String
MeterStyle=RowIconStyle

[RowIcon7.9]
Meter=String
MeterStyle=RowIconStyle

;----------------------------------------

[RowIcon8.1]
Meter=String
MeterStyle=RowIconStyle
X=((#DropdownMenuWidth#-([#CURRENTSECTION#:W]*8))-((#DropdownMenuWidth#-([#CURRENTSECTION#:W]*8))/2)+1)
Y=R

[RowIcon8.2]
Meter=String
MeterStyle=RowIconStyle

[RowIcon8.3]
Meter=String
MeterStyle=RowIconStyle

[RowIcon8.4]
Meter=String
MeterStyle=RowIconStyle

[RowIcon8.5]
Meter=String
MeterStyle=RowIconStyle

[RowIcon8.6]
Meter=String
MeterStyle=RowIconStyle

[RowIcon8.7]
Meter=String
MeterStyle=RowIconStyle

[RowIcon8.8]
Meter=String
MeterStyle=RowIconStyle

[RowIcon8.9]
Meter=String
MeterStyle=RowIconStyle

;----------------------------------------

[RowIcon9.1]
Meter=String
MeterStyle=RowIconStyle
X=((#DropdownMenuWidth#-([#CURRENTSECTION#:W]*8))-((#DropdownMenuWidth#-([#CURRENTSECTION#:W]*8))/2)+1)
Y=R

[RowIcon9.2]
Meter=String
MeterStyle=RowIconStyle

[RowIcon9.3]
Meter=String
MeterStyle=RowIconStyle

[RowIcon9.4]
Meter=String
MeterStyle=RowIconStyle

[RowIcon9.5]
Meter=String
MeterStyle=RowIconStyle

[RowIcon9.6]
Meter=String
MeterStyle=RowIconStyle

[RowIcon9.7]
Meter=String
MeterStyle=RowIconStyle

[RowIcon9.8]
Meter=String
MeterStyle=RowIconStyle

[RowIcon9.9]
Meter=String
MeterStyle=RowIconStyle

;----------------------------------------

[RowIcon10.1]
Meter=String
MeterStyle=RowIconStyle
X=((#DropdownMenuWidth#-([#CURRENTSECTION#:W]*8))-((#DropdownMenuWidth#-([#CURRENTSECTION#:W]*8))/2)+1)
Y=R

[RowIcon10.2]
Meter=String
MeterStyle=RowIconStyle

[RowIcon10.3]
Meter=String
MeterStyle=RowIconStyle

[RowIcon10.4]
Meter=String
MeterStyle=RowIconStyle

[RowIcon10.5]
Meter=String
MeterStyle=RowIconStyle

[RowIcon10.6]
Meter=String
MeterStyle=RowIconStyle

[RowIcon10.7]
Meter=String
MeterStyle=RowIconStyle

[RowIcon10.8]
Meter=String
MeterStyle=RowIconStyle

[RowIcon10.9]
Meter=String
MeterStyle=RowIconStyle

;----------------------------------------

[RowIcon11.1]
Meter=String
MeterStyle=RowIconStyle
X=((#DropdownMenuWidth#-([#CURRENTSECTION#:W]*8))-((#DropdownMenuWidth#-([#CURRENTSECTION#:W]*8))/2)+1)
Y=R

[RowIcon11.2]
Meter=String
MeterStyle=RowIconStyle

[RowIcon11.3]
Meter=String
MeterStyle=RowIconStyle

[RowIcon11.4]
Meter=String
MeterStyle=RowIconStyle

[RowIcon11.5]
Meter=String
MeterStyle=RowIconStyle

[RowIcon11.6]
Meter=String
MeterStyle=RowIconStyle

[RowIcon11.7]
Meter=String
MeterStyle=RowIconStyle

[RowIcon11.8]
Meter=String
MeterStyle=RowIconStyle

[RowIcon11.9]
Meter=String
MeterStyle=RowIconStyle

;----------------------------------------

[RowIcon12.1]
Meter=String
MeterStyle=RowIconStyle
X=((#DropdownMenuWidth#-([#CURRENTSECTION#:W]*8))-((#DropdownMenuWidth#-([#CURRENTSECTION#:W]*8))/2)+1)
Y=R

[RowIcon12.2]
Meter=String
MeterStyle=RowIconStyle

[RowIcon12.3]
Meter=String
MeterStyle=RowIconStyle

[RowIcon12.4]
Meter=String
MeterStyle=RowIconStyle

[RowIcon12.5]
Meter=String
MeterStyle=RowIconStyle

[RowIcon12.6]
Meter=String
MeterStyle=RowIconStyle

[RowIcon12.7]
Meter=String
MeterStyle=RowIconStyle

[RowIcon12.8]
Meter=String
MeterStyle=RowIconStyle

[RowIcon12.9]
Meter=String
MeterStyle=RowIconStyle

;----------------------------------------

[RowIcon13.1]
Meter=String
MeterStyle=RowIconStyle
X=((#DropdownMenuWidth#-([#CURRENTSECTION#:W]*8))-((#DropdownMenuWidth#-([#CURRENTSECTION#:W]*8))/2)+1)
Y=R

[RowIcon13.2]
Meter=String
MeterStyle=RowIconStyle

[RowIcon13.3]
Meter=String
MeterStyle=RowIconStyle

[RowIcon13.4]
Meter=String
MeterStyle=RowIconStyle

[RowIcon13.5]
Meter=String
MeterStyle=RowIconStyle

[RowIcon13.6]
Meter=String
MeterStyle=RowIconStyle

[RowIcon13.7]
Meter=String
MeterStyle=RowIconStyle

[RowIcon13.8]
Meter=String
MeterStyle=RowIconStyle

[RowIcon13.9]
Meter=String
MeterStyle=RowIconStyle

;----------------------------------------

[RowIcon14.1]
Meter=String
MeterStyle=RowIconStyle
X=((#DropdownMenuWidth#-([#CURRENTSECTION#:W]*8))-((#DropdownMenuWidth#-([#CURRENTSECTION#:W]*8))/2)+1)
Y=R

[RowIcon14.2]
Meter=String
MeterStyle=RowIconStyle

[RowIcon14.3]
Meter=String
MeterStyle=RowIconStyle

[RowIcon14.4]
Meter=String
MeterStyle=RowIconStyle

[RowIcon14.5]
Meter=String
MeterStyle=RowIconStyle

[RowIcon14.6]
Meter=String
MeterStyle=RowIconStyle

[RowIcon14.7]
Meter=String
MeterStyle=RowIconStyle

[RowIcon14.8]
Meter=String
MeterStyle=RowIconStyle

[RowIcon14.9]
Meter=String
MeterStyle=RowIconStyle