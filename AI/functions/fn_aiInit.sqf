params ["_unit"];

[{
	params ["_unit"];
	if (!LTTH_ai_ammo || {!alive _unit} || {!local _unit} || {isPlayer _unit}) exitWith {};
	{
		private _weapon = _x;
		if (_weapon != "") then {
			private _compatible = (compatibleMagazines _weapon) apply {toLower _x};
			private _spare = (magazines _unit) findIf {(toLower _x) in _compatible};
			if ((_unit ammo _weapon) <= 0 && {_spare < 0}) then {
				private _magazine = (getArray (configFile >> "CfgWeapons" >> _weapon >> "magazines")) param [0, ""];
				if (_magazine != "") then {
					_unit addWeaponItem [_weapon, _magazine, true];
					if ((_unit ammo _weapon) <= 0) then {
						_unit setAmmo [_weapon, getNumber (configFile >> "CfgMagazines" >> _magazine >> "count")];
					};
				};
			};
		};
	} forEach [primaryWeapon _unit, handgunWeapon _unit];
}, [_unit], 2] call CBA_fnc_waitAndExecute;
