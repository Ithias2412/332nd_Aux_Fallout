_unitWithSword = _this;

if ((isPlayer _unitWithSword) or !(isNil {_unitWithSword getVariable "WBK_AI_Loaded"}) or !(alive _unitWithSword)) exitWith {};
sleep 0.1;
_unitWithSword setUnitPos "UP";
_unitWithSword setVariable ["WBK_AI_Loaded",0];
_unitWithSword setSpeaker "NoVoice";
_unitWithSword setVariable ["dam_ignore_hit0",true,true];
_unitWithSword setVariable ["dam_ignore_effect0",true,true];
_unitWithSword disableConversation true;
_unitWithSword setVariable ["WBK_SynthHP",getNumber (configFile >> "CfgVehicles" >> typeOf _unitWithSword >> "WBK_Creature_Health"),true];
_unitWithSword setVariable ["lambs_danger_disableAI", true];
_unitWithSword allowFleeing 0;
_unitWithSword spawn {
sleep 0.7;
_this doMove (getPos _this);
};

_unitWithSword setVariable ["IMS_EventHandler_Hit",{
_target = _this select 0;
_shooter = _this select 1;
_weapon = _this select 2;
[_target,[1, true, _shooter]] remoteExec ["setDamage",2];
},true];

_unitWithSword addEventHandler ["Suppressed", {
params ["_unit", "_distance", "_shooter", "_instigator", "_ammoObject", "_ammoClassName", "_ammoConfig"];
if (!(alive _unit)) exitWith {};
_unit reveal [_instigator, 4];
}];


_unitWithSword addEventHandler ["FiredNear", {
params ["_unit", "_firer", "_distance", "_weapon", "_muzzle", "_mode", "_ammo", "_gunner"];
if (!(alive _unit)) exitWith {};
_unit reveal [_firer, 4];
}];


_unitWithSword addEventHandler ["Killed", {
_zombie = _this select 0;
[_zombie, selectRandom ["radroach_death_1","radroach_death_2","radroach_death_3"], 60, 3] execVM "\WebKnight_StarWars_Mechanic\createSoundGlobal.sqf"; 
}];




[_unitWithSword, {
_this removeAllEventHandlers "HitPart";
_this addEventHandler [
    "HitPart",
    {
		(_this select 0) params ["_target","_shooter","_bullet","_position","_velocity","_selection","_ammo","_direction","_radius","_surface","_direct"];
		if ((animationState _target == "Deathclaw_Death") or (animationState _target == "Deathclaw_Execution") or (animationState _target == "Deathclaw_Roar") or (animationState _target == "Deathclaw_Dash") or (_target == _shooter) or (isNull _shooter) or !(alive _target)) exitWith {};
		_isExplosive = _ammo select 3;
		_isEnoughDamage = _ammo select 0;
		if !(isNil "WBK_ZombiesShowDebugDamage") then {
        systemChat str _isEnoughDamage;
		};
		_vv = _target getVariable "WBK_SynthHP";
		_new_vv = _vv - _isEnoughDamage;
		if ((_new_vv <= 0) or (_isExplosive == 1)) exitWith {_target removeAllEventHandlers "HitPart"; _target setDamage 1;};
		_target setVariable ["WBK_SynthHP",_new_vv,true];
		_target enableAI "MOVE";
	}
];
}] remoteExec ["spawn", 0, true];




	WBK_Fallout_FindTarget = {
		_targets = (_this targets [false, 530]) arrayIntersect allUnits;
		if (count _targets == 0) exitWith {
			_nearestEn = _this findNearestEnemy _this;
			_nearestEn;
		};
		_tarArr = [];
		{
			_ins = lineIntersectsSurfaces [
				aimPos _this,
				eyePos _x,
				_this,
				_x,
				true,
				1,
				"VIEW",
				"NONE"
			];
			if (count _ins == 0) then {
				_tarArr pushBack _x;
			};
		} forEach _targets;
		if (count _tarArr == 0) exitWith {
			_nearestEn = _this findNearestEnemy _this;
			_nearestEn;
		};
		_un = _tarArr select 0;
		_un;
	};


Radroach_Attack_FNC = {
_zombie = _this select 0;
_enemy = _this select 1;
_zombie enableAI "MOVE";
_zombie setFormDir (_zombie getDir _enemy);
[_zombie, "Radroach_Attack"] remoteExec ["switchMove", 0]; 
[_zombie,selectRandom ["radroach_attack_1","radroach_attack_2","radroach_attack_3"],80, 1] execVM "\WebKnight_StarWars_Mechanic\createSoundGlobal.sqf";
doStop _zombie;
uisleep 0.4;
if !(animationState _zombie == "Radroach_Attack") exitWith {};
{
_str2 = getNumber (configfile >> "CfgVehicles" >> (getText (configfile >> "CfgWeapons" >> uniform _x >> "ItemInfo" >> "uniformClass")) >> "HitPoints" >> "HitBody" >> "armor");
if ((getText (configfile >> 'CfgVehicles' >> typeOf _x >> 'moves') == 'CfgMovesMaleSdr') and (_str2 < 6000) and !(_x == _zombie) and (alive _zombie) and (alive _x) and !(animationState _x == "IMS_ButtStock_Evade_F") and !(animationState _x == "IMS_ButtStock_Evade_R") and !(animationState _x == "IMS_ButtStock_Evade_L") and !(animationState _x == "IMS_ButtStock_Evade_B") and !(animationState _x == "starWars_landRoll_b") and !(animationState _x == "starWars_landRoll") and !(animationState _x == "STAR_WARS_FIGHT_DODGE_RIGHT") and !(animationState _x == "STAR_WARS_FIGHT_DODGE_LEFT") and (isNil {_x getVariable "IMS_IsUnitInvicibleScripted"})) then {
[_x, 0.1, _zombie] remoteExec ["WBK_CreateDamage",_x];
[_x, _zombie] remoteExec ["WBK_CreateMeleeHitAnim",_x];
[_x,selectRandom ["dobi_blood_1","dobi_blood_2"],40, 1] execVM "\WebKnight_StarWars_Mechanic\createSoundGlobal.sqf";
};
} forEach nearestObjects [_zombie,["MAN"],2.5];
};


_actFr = [{
    _array = _this select 0;
    _mutant = _array select 0;
	_mutant allowDamage false;
	if ((animationState _mutant == "Radroach_Attack") or (animationState _mutant == "Radroach_Death1") or (animationState _mutant == "Radroach_Death") or !(isTouchingGround _mutant) or !(alive _mutant)) exitWith {};
    _mutant action ["SwitchWeapon", _mutant, _mutant, 100]; 
	removeAllWeapons _mutant;
	_mutant disableAI "MINEDETECTION";
	_mutant disableAI "WEAPONAIM";
	_mutant disableAI "SUPPRESSION";
	_mutant disableAI "COVER";
	_mutant disableAI "AIMINGERROR";
	_mutant disableAI "TARGET";
	_mutant disableAI "AUTOCOMBAT";
	_mutant disableAI "FSM";
	_mutant setBehaviour "CARELESS";
	_en = _mutant call WBK_Fallout_FindTarget;
	_ins = lineIntersectsSurfaces [
		aimPos _mutant,
		aimPos _en,
		_mutant,
		_en,
		true,
		1,
		"GEOM",
		"NONE"
    ];
    if ((count _ins == 0) and ((_en distance _mutant) <= 2.5) and (alive _mutant) and !(lifeState _en == "INCAPACITATED")) exitWith {
	[_mutant, _en] spawn Radroach_Attack_FNC;
	};
}, 0.2, [_unitWithSword]] call CBA_fnc_addPerFrameHandler;



_loopPathfind = [{
    _array = _this select 0;
    _unit = _array select 0;
	if (!(isTouchingGround _unit) or !(isNull attachedTo _unit) or (animationState _unit == "Radroach_Death1") or (animationState _unit == "Radroach_Death2") or (lifeState _unit == "INCAPACITATED")) exitWith {};
    _nearEnemy = _unit call WBK_Fallout_FindTarget; 
    if (!(isNull _nearEnemy) and (alive _nearEnemy) and (alive _unit)) then {
	_ifInter = lineIntersectsSurfaces [
		AGLToASL (_nearEnemy modelToWorld [0,0,0.5]), 
		AGLToASL (_unit modelToWorld [0,0,0.5]), 
		_unit,
		_nearEnemy,
		true,
		1,
		"GEOM",
		"NONE"
	];
      _pos1 = (getPosATL _unit select 2);
	_pos2 = (getPosATL _nearEnemy select 2);
	_result1 = _pos1 - _pos2;
      if (
      (isTouchingGround _unit) and
	  (count _ifInter == 0) and 
	  (_unit distance _nearEnemy < 100) and
	  (_result1 < 1.45) and
	  (_result1 > (-1.45)) and
	  !(lifeState _unit == "INCAPACITATED")
      ) then {
	    _unit disableAI "PATH";
	    _unit disableAI "ANIM";
		doStop _unit;
		if  ((_unit distance _nearEnemy) > 2) then {
			_unit playMoveNow "Radroach_Sprint";
		}else{
			_unit playMoveNow "Radroach_Idle_1";
		};
        _dir = [[0,1,0], -([_unit, _nearEnemy] call BIS_fnc_dirTo)] call BIS_fnc_rotateVector2D;
        _unit setVelocityTransformation [ 
          getPosASL _unit,  
          getPosASL _unit,  
          [0,0,(velocity _unit select 2) - 1],  
          [(velocity _unit select 0),(velocity _unit select 1),(velocity _unit select 2) - 1], 
          vectorDir _unit,  
          _dir,  
          vectorUp _unit,  
          vectorUp _unit, 
          0.1
        ]; 
      }else{
		_unit enableAI "PATH";
	    _unit enableAI "ANIM";
	  };
	}else{
		_unit enableAI "PATH";
	    _unit enableAI "ANIM";
	}; 
}, 0.01, [_unitWithSword]] call CBA_fnc_addPerFrameHandler;


_loopPathfindDoMove = [{
    _array = _this select 0;
    _unit = _array select 0;
	if ((lifeState _unit == "INCAPACITATED") or !(alive _unit)) exitWith {};
	_nearEnemy = _unit call WBK_Fallout_FindTarget; 
	[_unit, selectRandom ["radroach_idle_1","radroach_idle_2","radroach_idle_3"],40] call CBA_fnc_GlobalSay3d;
    if ((isNull _nearEnemy) or !(alive _nearEnemy) or !(alive _unit) or !(_unit checkAIFeature "MOVE")) exitWith {};
		_pos = ASLtoAGL getPosASLVisual _nearEnemy;
		_unit doMove _pos;
}, 3, [_unitWithSword]] call CBA_fnc_addPerFrameHandler;

waitUntil {sleep 0.5; 
if (isNull _unitWithSword) exitWith { true };
!(alive _unitWithSword)
};
[_actFr] call CBA_fnc_removePerFrameHandler;
[_loopPathfindDoMove] call CBA_fnc_removePerFrameHandler;
[_loopPathfind] call CBA_fnc_removePerFrameHandler;