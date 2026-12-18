if (!LTTH_melee_enabled) exitWith {};

private _now = CBA_missionTime;
private _sides = [];
{
	_sides pushBackUnique (side group _x);
} forEach (allPlayers - entities "HeadlessClient_F");

{
	private _unit = _x;
	if (local _unit && {alive _unit} && {!isNil {_unit getVariable "ace_medical_bodyPartDamage"}}) then {
		private _hidden = (damage _unit) >= 0.98 && {!(_unit getVariable ["ACE_isUnconscious", false])};
		private _since = _unit getVariable ["LTTH_meleeHiddenSince", -1];
		if (_hidden) then {
			if (_since < 0) then {
				_unit setVariable ["LTTH_meleeHiddenSince", _now];
			} else {
				if (_now - _since >= LTTH_melee_delay) then {
					_unit setVariable ["LTTH_meleeHiddenSince", -1];
					[_unit, _sides] call LTTH_fnc_meleeKnockout;
				};
			};
		} else {
			if (_since >= 0) then {
				_unit setVariable ["LTTH_meleeHiddenSince", -1];
			};
		};
	};
} forEach allUnits;
