params ["_unit", "_weapon", "_muzzle", "_magazine"];

if (!alive _unit || {_magazine == ""}) exitWith {};

private _before = {_x == _magazine} count (magazines _unit);
_unit addMagazine _magazine;
if (({_x == _magazine} count (magazines _unit)) > _before) exitWith {};

[{
	params ["_unit", "_weapon", "_muzzle", "_magazine"];
	if (!alive _unit || {isPlayer _unit} || {!(_weapon in weapons _unit)}) exitWith {};
	if ((_unit ammo _muzzle) > 0) exitWith {};
	_unit setAmmo [_muzzle, getNumber (configFile >> "CfgMagazines" >> _magazine >> "count")];
}, [_unit, _weapon, _muzzle, _magazine], LTTH_ai_ammoDelay] call CBA_fnc_waitAndExecute;
