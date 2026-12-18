params [["_unit", objNull, [objNull]], ["_sides", [], [[]]]];

if (isNull _unit || {!alive _unit} || {!local _unit}) exitWith {};

private _side = side group _unit;
private _friendly = isPlayer _unit || {_side in _sides} || {(_sides findIf {[_x, _side] call BIS_fnc_sideIsFriendly}) > -1};
private _knockout = isPlayer _unit || {_friendly && {missionNamespace getVariable ["ace_medical_statemachine_AIUnconsciousness", false]}};

if (!_knockout) exitWith {
	if (!_friendly && {!LTTH_melee_enemyKill}) exitWith {
		_unit setUnconscious false;
		_unit setDamage 0;
	};
	_unit setDamage 1;
};

_unit setUnconscious false;
_unit setDamage 0;
[_unit, 0.8, selectRandom ["Body", "LeftArm", "RightArm", "LeftLeg", "RightLeg"], "stab"] call ace_medical_fnc_addDamageToUnit;
[_unit, true, 10, false] call ace_medical_fnc_setUnconscious;
