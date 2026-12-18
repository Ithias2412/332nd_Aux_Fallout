params ["_unit", "_weapon", "_muzzle", "", "", "_magazine"];

if (!LTTH_ai_ammo || {!local _unit} || {isPlayer _unit}) exitWith {};
if !(_weapon in [primaryWeapon _unit, handgunWeapon _unit]) exitWith {};
if ((_unit ammo _muzzle) > 0) exitWith {};

private _compatible = (compatibleMagazines _weapon) apply {toLower _x};
if (((magazines _unit) findIf {(toLower _x) in _compatible}) > -1) exitWith {};

[_unit, _weapon, _muzzle, _magazine] call LTTH_fnc_aiResupply;
