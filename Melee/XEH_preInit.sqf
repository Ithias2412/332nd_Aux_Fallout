[
	"LTTH_melee_enabled",
	"CHECKBOX",
	["Convert melee knockouts", "Turns melee knockouts and finishers that ACE medical cannot see into ACE unconsciousness or death."],
	["LTTH Aux", "Melee"],
	true,
	1
] call CBA_fnc_addSetting;

[
	"LTTH_melee_enemyKill",
	"CHECKBOX",
	["Enemies die from melee finishers", "On: enemy AI that a melee finisher knocks out die, as in the original melee mod. Off: they get back up. Players are always knocked out in ACE. AI on a player's side follow the ACE setting for AI unconsciousness."],
	["LTTH Aux", "Melee"],
	true,
	1
] call CBA_fnc_addSetting;

[
	"LTTH_melee_delay",
	"SLIDER",
	["Knockout check delay", "Seconds a unit must stay in the hidden knocked-out state before it is converted. This lets melee animations finish first."],
	["LTTH Aux", "Melee"],
	[0.5, 10, 2.5, 1],
	1
] call CBA_fnc_addSetting;
