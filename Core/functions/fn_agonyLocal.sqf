params [["_unit", objNull, [objNull]], ["_killer", objNull, [objNull]]];

if (isNull _unit || {!alive _unit} || {!local _unit}) exitWith {};

if (isNil "ace_medical_fnc_addDamageToUnit") exitWith {
	_unit setDamage 1;
};

_unit setDamage 0;
[_unit, 0.9, selectRandom ["Body", "LeftArm", "RightArm", "LeftLeg", "RightLeg"], "stab", _killer] call ace_medical_fnc_addDamageToUnit;
[_unit, true, 15, true] call ace_medical_fnc_setUnconscious;
