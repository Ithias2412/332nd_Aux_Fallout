if (isNil "am_admingod") then {
	am_admingod = false;
};

["LTTH_agony", { _this call LTTH_fnc_agonyLocal }] call CBA_fnc_addEventHandler;

if (isNil "life_fnc_agony") then {
	life_fnc_agony = {
		params [["_unit", objNull, [objNull]], ["_killer", objNull, [objNull]]];
		if (isNull _unit) exitWith {};
		["LTTH_agony", [_unit, _killer], _unit] call CBA_fnc_targetEvent;
	};
};
