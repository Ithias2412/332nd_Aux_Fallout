[
	"LTTH_ai_ammo",
	"CHECKBOX",
	["AI never run out of ammo", "AI that spawn with an empty gun get one loaded magazine. When an AI fires the last round of its last magazine, it gets one more. If its gear has no room, the empty magazine is refilled after a reload pause. Players are not affected."],
	["LTTH Aux", "AI"],
	true,
	1
] call CBA_fnc_addSetting;

[
	"LTTH_ai_ammoDelay",
	"SLIDER",
	["Refill pause", "Seconds before an AI with full pockets gets its empty magazine refilled."],
	["LTTH Aux", "AI"],
	[1, 15, 4, 0],
	1
] call CBA_fnc_addSetting;
