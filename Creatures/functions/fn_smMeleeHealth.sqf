params [["_unit", objNull, [objNull]]];
if (isNull _unit || {!local _unit}) exitWith {};
if (!isNil {_unit getVariable "IMS_CustomHealthDamage"}) exitWith {};
private _type = toLower typeOf _unit;
private _health = 3;
if (_type in ["o_supermutants_melee_supermutant_bumper_sword_01", "o_supermutants_melee_supermutant_vertibird_blade_01", "o_supermutants_melee_nightkin_medium_01"]) then { _health = 4; };
if (_type in ["o_supermutants_melee_supermutant_concrete_rebar_01", "o_supermutants_melee_supermutant_super_sledge_01", "o_supermutants_melee_nightkin_heavy_01"]) then { _health = 5; };
_unit setVariable ["IMS_CustomHealthDamage", _health, true];
