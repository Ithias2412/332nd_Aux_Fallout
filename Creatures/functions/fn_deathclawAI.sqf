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
_unitWithSword setVariable ["AI_IsOgr",1];
_unitWithSword setVariable ["lambs_danger_disableAI", true];
_unitWithSword allowFleeing 0;
_unitWithSword spawn {
sleep 0.7;
_this doMove (getPos _this);
};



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
[_zombie, selectRandom ["Deathclaw_DeathSnd_1","Deathclaw_DeathSnd_2","Deathclaw_DeathSnd_3"], 225, 3] execVM "\WebKnight_StarWars_Mechanic\createSoundGlobal.sqf"; 
_zombie spawn {uisleep 3; if (isNull _this) exitWith {}; [_this, "Deathclaw_DeathSnd_fall", 155, 3] execVM "\WebKnight_StarWars_Mechanic\createSoundGlobal.sqf"; };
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
		if (((_isExplosive == 1) or (_isEnoughDamage >= 100)) and (isNil {_target getVariable "CanBeStunnedIMS"}) and !(animationState _target == "Deathclaw_Sprint")) exitWith {
		[_target, "Deathclaw_Hit"] remoteExec ["switchMove", 0]; 
		_target enableAI "MOVE";
		_target enableAI "ANIM";
		_target setVariable ["CanBeStunnedIMS",1,true]; 
		_target spawn {sleep 30; _this setVariable ["CanBeStunnedIMS",nil,true];};
		_vv = _target getVariable "WBK_SynthHP";
		_new_vv = _vv - _isEnoughDamage;
		if (_new_vv <= 0) exitWith {_target removeAllEventHandlers "HitPart"; _target setDamage 1;};
		_target setVariable ["WBK_SynthHP",_new_vv,true];
		};
		_vv = _target getVariable "WBK_SynthHP";
		_new_vv = _vv - _isEnoughDamage;
		if (_new_vv <= 0) exitWith {_target removeAllEventHandlers "HitPart"; _target setDamage 1;};
		_target setVariable ["WBK_SynthHP",_new_vv,true];
		_target enableAI "MOVE";
	}
];
}] remoteExec ["spawn", 0, true];


DeathClaw_Attack_1 = {
_zombie = _this select 0;
_enemy = _this select 1;
_zombie enableAI "MOVE";
_zombie setFormDir (_zombie getDir _enemy);
[_zombie, "Deathclaw_Attack_1"] remoteExec ["switchMove", 0]; 
_zombie spawn Deatclaw_CreateCamShake;
[_zombie,selectRandom ["Deathclaw_AttackSnd_1","Deathclaw_AttackSnd_2","Deathclaw_AttackSnd_3","Deathclaw_AttackSnd_4","Deathclaw_AttackSnd_5","Deathclaw_AttackSnd_6"],200, 1] execVM "\WebKnight_StarWars_Mechanic\createSoundGlobal.sqf";
doStop _zombie;
uiSleep 0.1;
_loopPathfindDoMove = [{
    _array = _this select 0;
    _unit = _array select 0;
	_nearEnemy = _array select 1;
	_anim = _array select 2;
	if (!(animationState _unit == _anim) or (lifeState _unit == "INCAPACITATED") or !(alive _unit)) exitWith {};
    _dir = [[0,1,0], -([_unit, _nearEnemy] call BIS_fnc_dirTo)] call BIS_fnc_rotateVector2D;
    _unit setVelocityTransformation [ 
        getPosASL _unit,  
        getPosASL _unit,  
        [0,0,(velocity _unit select 2)],  
        [(velocity _unit select 0),(velocity _unit select 1),(velocity _unit select 2)], 
        vectorDir _unit,  
        _dir,  
        vectorUp _unit,  
        vectorUp _unit, 
        0.1
    ]; 
}, 0.01, [_zombie, _enemy, "Deathclaw_Attack_1"]] call CBA_fnc_addPerFrameHandler;
_loopPathfindDoMove spawn {uiSleep 1.2; [_this] call CBA_fnc_removePerFrameHandler;};
uisleep 0.6;
if !(animationState _zombie == "Deathclaw_Attack_1") exitWith {};
[_zombie, selectRandom ["generis_empty_4","generis_empty_3","generis_empty_5"], 100, 6] execVM "\WebKnight_StarWars_Mechanic\createSoundGlobal.sqf";  
{
if (!(_x == _zombie) and (alive _zombie) and (alive _x) and !(animationState _x == "IMS_ButtStock_Evade_F") and !(animationState _x == "IMS_ButtStock_Evade_R") and !(animationState _x == "IMS_ButtStock_Evade_L") and !(animationState _x == "IMS_ButtStock_Evade_B") and !(animationState _x == "starWars_landRoll_b") and !(animationState _x == "starWars_landRoll") and !(animationState _x == "STAR_WARS_FIGHT_DODGE_RIGHT") and !(animationState _x == "STAR_WARS_FIGHT_DODGE_LEFT") and (isNil {_x getVariable "IMS_IsUnitInvicibleScripted"})) then {
[_x,_zombie,0.8,false] spawn DeathClaw_setDamage;
};
} forEach nearestObjects [_zombie,["MAN"],4.5];
};



DeathClaw_Attack_2 = {
_zombie = _this select 0;
_enemy = _this select 1;
_zombie enableAI "MOVE";
_zombie setFormDir (_zombie getDir _enemy);
[_zombie, "Deathclaw_Attack_2"] remoteExec ["switchMove", 0]; 
_zombie spawn Deatclaw_CreateCamShake;
[_zombie,selectRandom ["Deathclaw_AttackSnd_1","Deathclaw_AttackSnd_2","Deathclaw_AttackSnd_3","Deathclaw_AttackSnd_4","Deathclaw_AttackSnd_5","Deathclaw_AttackSnd_6"],200, 1] execVM "\WebKnight_StarWars_Mechanic\createSoundGlobal.sqf";
doStop _zombie;
uiSleep 0.1;
_loopPathfindDoMove = [{
    _array = _this select 0;
    _unit = _array select 0;
	_nearEnemy = _array select 1;
	_anim = _array select 2;
	if (!(animationState _unit == _anim) or (lifeState _unit == "INCAPACITATED") or !(alive _unit)) exitWith {};
    _dir = [[0,1,0], -([_unit, _nearEnemy] call BIS_fnc_dirTo)] call BIS_fnc_rotateVector2D;
    _unit setVelocityTransformation [ 
        getPosASL _unit,  
        getPosASL _unit,  
        [0,0,(velocity _unit select 2)],  
        [(velocity _unit select 0),(velocity _unit select 1),(velocity _unit select 2)], 
        vectorDir _unit,  
        _dir,  
        vectorUp _unit,  
        vectorUp _unit, 
        0.1
    ]; 
}, 0.01, [_zombie, _enemy, "Deathclaw_Attack_2"]] call CBA_fnc_addPerFrameHandler;
_loopPathfindDoMove spawn {uiSleep 2.5; [_this] call CBA_fnc_removePerFrameHandler;};
uisleep 0.5;
if !(animationState _zombie == "Deathclaw_Attack_2") exitWith {};
[_zombie, selectRandom ["generis_empty_4","generis_empty_3","generis_empty_5"], 100, 6] execVM "\WebKnight_StarWars_Mechanic\createSoundGlobal.sqf";  
{
if (!(_x == _zombie) and (alive _zombie) and (alive _x) and !(animationState _x == "IMS_ButtStock_Evade_F") and !(animationState _x == "IMS_ButtStock_Evade_R") and !(animationState _x == "IMS_ButtStock_Evade_L") and !(animationState _x == "IMS_ButtStock_Evade_B") and !(animationState _x == "starWars_landRoll_b") and !(animationState _x == "starWars_landRoll") and !(animationState _x == "STAR_WARS_FIGHT_DODGE_RIGHT") and !(animationState _x == "STAR_WARS_FIGHT_DODGE_LEFT") and (isNil {_x getVariable "IMS_IsUnitInvicibleScripted"})) then {
[_x,_zombie,0.2,false] spawn DeathClaw_setDamage;
};
} forEach nearestObjects [_zombie,["MAN"],4.5];
uisleep 0.5;
if !(animationState _zombie == "Deathclaw_Attack_2") exitWith {};
[_zombie, selectRandom ["generis_empty_4","generis_empty_3","generis_empty_5"], 100, 6] execVM "\WebKnight_StarWars_Mechanic\createSoundGlobal.sqf";  
{
if (!(_x == _zombie) and (alive _zombie) and (alive _x) and !(animationState _x == "IMS_ButtStock_Evade_F") and !(animationState _x == "IMS_ButtStock_Evade_R") and !(animationState _x == "IMS_ButtStock_Evade_L") and !(animationState _x == "IMS_ButtStock_Evade_B") and !(animationState _x == "starWars_landRoll_b") and !(animationState _x == "starWars_landRoll") and !(animationState _x == "STAR_WARS_FIGHT_DODGE_RIGHT") and !(animationState _x == "STAR_WARS_FIGHT_DODGE_LEFT") and (isNil {_x getVariable "IMS_IsUnitInvicibleScripted"})) then {
[_x,_zombie,0.2,false] spawn DeathClaw_setDamage;
};
} forEach nearestObjects [_zombie,["MAN"],4.5];
uisleep 0.3;
if !(animationState _zombie == "Deathclaw_Attack_2") exitWith {};
[_zombie, selectRandom ["generis_empty_4","generis_empty_3","generis_empty_5"], 100, 6] execVM "\WebKnight_StarWars_Mechanic\createSoundGlobal.sqf";  
{
if (!(_x == _zombie) and (alive _zombie) and (alive _x) and !(animationState _x == "IMS_ButtStock_Evade_F") and !(animationState _x == "IMS_ButtStock_Evade_R") and !(animationState _x == "IMS_ButtStock_Evade_L") and !(animationState _x == "IMS_ButtStock_Evade_B") and !(animationState _x == "starWars_landRoll_b") and !(animationState _x == "starWars_landRoll") and !(animationState _x == "STAR_WARS_FIGHT_DODGE_RIGHT") and !(animationState _x == "STAR_WARS_FIGHT_DODGE_LEFT") and (isNil {_x getVariable "IMS_IsUnitInvicibleScripted"})) then {
[_x,_zombie,0.2,false] spawn DeathClaw_setDamage;
};
} forEach nearestObjects [_zombie,["MAN"],4.5];
};


DeathClaw_Attack_3 = {
_zombie = _this select 0;
if (animationState _zombie == "Deathclaw_Attack_3") exitWith {};
_enemy = _this select 1;
[_zombie, "Deathclaw_Attack_3"] remoteExec ["switchMove", 0]; 
_loopPathfindDoMove = [{
    _array = _this select 0;
    _unit = _array select 0;
	_nearEnemy = _array select 1;
	_anim = _array select 2;
	if (!(animationState _unit == _anim) or (lifeState _unit == "INCAPACITATED") or !(alive _unit) or (isNull _nearEnemy) or (isNull _unit)) exitWith {};
	if (isNil {_unit getVariable "LeapToTarget"}) exitWith {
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
	};
    _positions = [
	getPosASLVisual _unit,
	getPosASLVisual _nearEnemy
    ];
	_centroid = _positions call QS_fnc_geomPolygonCentroid;
	_dir = [[0,1,0], -([_unit, _nearEnemy] call BIS_fnc_dirTo)] call BIS_fnc_rotateVector2D;
    _unit setVelocityTransformation [ 
        getPosASL _unit,  
        _centroid,  
        [0,0,(velocity _unit select 2) - 1],  
        [(velocity _unit select 0),(velocity _unit select 1),(velocity _unit select 2) - 1], 
        vectorDir _unit,  
        _dir,  
        vectorUp _unit,  
        vectorUp _unit, 
        0.1
    ]; 
}, 0.01, [_zombie, _enemy, "Deathclaw_Attack_3"]] call CBA_fnc_addPerFrameHandler;
_zombie spawn {sleep 0.5; _this setVariable ["LeapToTarget",1]; sleep 0.5; _this setVariable ["LeapToTarget",nil];};
_loopPathfindDoMove spawn {sleep 1; [_this] call CBA_fnc_removePerFrameHandler;};
uisleep 0.6;
if !(animationState _zombie == "Deathclaw_Attack_3") exitWith {};
[_zombie,selectRandom ["Deathclaw_AttackSnd_1","Deathclaw_AttackSnd_2","Deathclaw_AttackSnd_3","Deathclaw_AttackSnd_4","Deathclaw_AttackSnd_5","Deathclaw_AttackSnd_6"],200, 1] execVM "\WebKnight_StarWars_Mechanic\createSoundGlobal.sqf";
[_zombie, selectRandom ["generis_empty_4","generis_empty_3","generis_empty_5"], 200, 6] execVM "\WebKnight_StarWars_Mechanic\createSoundGlobal.sqf";  
uisleep 0.2;
if !(animationState _zombie == "Deathclaw_Attack_3") exitWith {};
{
if (!((vehicle _x) isKindOf "MAN") and !(_x == _zombie)) then {
[_x,((damage _x) + 0.5)] remoteExec ["setDamage",_x];
[_x, selectRandom ["Protectron_Fall"], 200, 6] execVM "\WebKnight_StarWars_Mechanic\createSoundGlobal.sqf";  
_dir = getDirVisual _zombie;
_vel = velocity _x;
[_x, [(_vel select 0)+(sin _dir*12),(_vel select 1)+(cos _dir*12),3]] remoteExec ["setVelocity", _x];
}else{
if (!(_x == _zombie) and (alive _zombie) and (alive _x) and !(animationState _x == "IMS_ButtStock_Evade_F") and !(animationState _x == "IMS_ButtStock_Evade_R") and !(animationState _x == "IMS_ButtStock_Evade_L") and !(animationState _x == "IMS_ButtStock_Evade_B") and !(animationState _x == "starWars_landRoll_b") and !(animationState _x == "starWars_landRoll") and !(animationState _x == "STAR_WARS_FIGHT_DODGE_RIGHT") and !(animationState _x == "STAR_WARS_FIGHT_DODGE_LEFT") and (isNil {_x getVariable "IMS_IsUnitInvicibleScripted"})) then {
[_x,_zombie,0.5,true] spawn DeathClaw_setDamage;
};
};
} forEach nearestObjects [_zombie,["MAN","StaticWeapon","Car","Air","Ship"],4.5];
};

Deatclaw_CreateCamShake = {
_obj = _this;
[_obj, {
if (isDedicated) exitWith {};
_unit = missionNamespace getVariable["bis_fnc_moduleRemoteControl_unit", player];
if ((_unit distance _this) <= 20) then {
enableCamShake true;
addCamShake [5, 5, 25];
};
}] remoteExec ["spawn",0];
};


Deatclaw_MakeRoar = {
_zombie = _this select 0;
_enemy = _this select 1;
_zombie setVariable ["WBK_CanMakeRoar",1];
_zombie enableAI "MOVE";
_zombie spawn {uiSleep 60; _this setVariable ["WBK_CanMakeRoar",nil];};
_zombie setFormDir (_zombie getDir _enemy);
[_zombie, "Deathclaw_Roar"] remoteExec ["switchMove", 0]; 
_zombie spawn Deatclaw_CreateCamShake;
[_zombie, "Deathclaw_roarSnd", 345, 3] execVM "\WebKnight_StarWars_Mechanic\createSoundGlobal.sqf"; 
doStop _zombie;
uiSleep 0.1;
_loopPathfindDoMove = [{
    _array = _this select 0;
    _unit = _array select 0;
	_nearEnemy = _array select 1;
	_anim = _array select 2;
	if (!(animationState _unit == _anim) or (lifeState _unit == "INCAPACITATED") or !(alive _unit)) exitWith {};
    _dir = [[0,1,0], -([_unit, _nearEnemy] call BIS_fnc_dirTo)] call BIS_fnc_rotateVector2D;
    _unit setVelocityTransformation [ 
        getPosASL _unit,  
        getPosASL _unit,  
        [0,0,(velocity _unit select 2)],  
        [(velocity _unit select 0),(velocity _unit select 1),(velocity _unit select 2)], 
        vectorDir _unit,  
        _dir,  
        vectorUp _unit,  
        vectorUp _unit, 
        0.1
    ]; 
}, 0.01, [_zombie, _enemy, "Deathclaw_Roar"]] call CBA_fnc_addPerFrameHandler;
uisleep 1.7;
[_loopPathfindDoMove] call CBA_fnc_removePerFrameHandler;
};




DeathClaw_Execution = {
_main = _this select 0; 
_main spawn {uiSleep 60; _this setVariable ["WBK_CanEatSomebody",nil];};
_victim = _this select 1; 
[_main, "Deathclaw_Execution"] remoteExec ["switchMove", 0];    
[_victim, "Deathclaw_Execution_Human"] remoteExec ["switchMove", 0];   
[_victim, "Disable_Gesture"] remoteExec ["playActionNow", _victim];   
[_victim, 1.15] remoteExec ["setAnimSpeedCoef", 0]; 
_victim attachTo [_main,[0,0,0]];   
_victim setDamage 1; 
_main setDamage 0; 
[_main, "Deathclaw_executionSnd", 250, 1] execVM "\WebKnight_StarWars_Mechanic\createSoundGlobal.sqf";
uisleep 0.2;
[_victim, "dobi_fall_2", 30, 1] execVM "\WebKnight_StarWars_Mechanic\createSoundGlobal.sqf";
[_victim, "dobi_fall", 30, 1] execVM "\WebKnight_StarWars_Mechanic\createSoundGlobal.sqf";
[_victim, selectRandom ["New_Death_7","New_Death_8","New_Death_6","New_Death_5"], 60, 1] execVM "\WebKnight_StarWars_Mechanic\createSoundGlobal.sqf";
_veh = "#particleSource" createVehicle getPos _victim;
_veh attachTo [_victim,[0,0,0],"head"];
uiSleep 0.6;
[_veh, selectRandom ["get_deathScream_1","get_deathScream_2","get_deathScream_3"],150] call CBA_fnc_GlobalSay3d;
uisleep 3.95;
deleteVehicle _veh;
[_victim, "dobi_CriticalHit", 50, 1] execVM "\WebKnight_StarWars_Mechanic\createSoundGlobal.sqf";
[_victim, selectRandom ["bloodCought_1","bloodCought_2","bloodCought_3"], 60, 1] execVM "\WebKnight_StarWars_Mechanic\createSoundGlobal.sqf";
[_victim, {
_object = _this;
_breath = "#particlesource" createVehicleLocal (getposATL _object);                      
_breath setParticleParams            
	[            
		["\a3\Data_f\ParticleEffects\Universal\meat_ca", 1, 0, 1],        
		"",        
		"spaceObject",        
		0.5, 12,           
		[0, 0, 0],        
		[3 + random -3, 2 + random -2, random 3],     
		1,1.275,0.2,0,          
		[1.6,0],       
		[[0.005,0,0,0.05], [0.006,0,0,0.06], [0.2,0,0,0]],      
		[1000],          
		1,         
		0.1,           
		"",          
		"",           
		"",          
		0,        
		false,            
		0.0         
	];            
_breath setParticleRandom [0.5, [0, 0, 0], [3.25, 0.25, 2.25], 1, 0.5, [0, 0, 0, 0.1], 0, 0, 10];      
_breath setDropInterval 0.01;            
_breath attachTo [_object,[0,0,-0.4], "head"];  
sleep 0.25;
deleteVehicle _breath; 
}] remoteExec ["spawn", [0,-2] select isDedicated];
uisleep 0.8;
[_victim, selectRandom ["dobi_blood_1","dobi_blood_2"], 60, 1] execVM "\WebKnight_StarWars_Mechanic\createSoundGlobal.sqf";
[_victim, "roll_fwrd", 70, 1] execVM "\WebKnight_StarWars_Mechanic\createSoundGlobal.sqf";
uiSleep 0.4;
detach _victim;
};





DeathClaw_setDamage = {
_creature = _this select 0;
_inistigator = _this select 1;
if ((_creature isKindOf "WBK_Deathclaw_1") and (side _creature == side _inistigator)) exitWith {};
_damage = _this select 2;
_str2 = getNumber (configfile >> "CfgVehicles" >> (getText (configfile >> "CfgWeapons" >> uniform _creature >> "ItemInfo" >> "uniformClass")) >> "HitPoints" >> "HitBody" >> "armor");
if (_str2 > 6000) exitWith {
    [_creature, selectRandom ["dobi_blunt_1","dobi_blunt_2"], 100, 6] execVM "\WebKnight_StarWars_Mechanic\createSoundGlobal.sqf";  
	[_creature, 0.1, _inistigator] remoteExec ["WBK_CreateDamage", _creature];
	if (stance _creature == "PRONE") exitWith {};
    [_creature, _inistigator] remoteExec ["WBK_CreateMeleeHitAnim",_creature];
};
_isFlying = _this select 3;
if (_isFlying) exitWith {
[_creature, _inistigator] spawn {
_zombie = _this select 0;
_hitter = _this select 1;
_zombie spawn {
sleep 8;
[_this, false] remoteExec ["setUnconscious", _this];
};
if (((_zombie worldToModel (_hitter modelToWorld [0, 0, 0])) select 1) < 0) exitWith {
[_zombie, [_zombie vectorModelToWorld [0,1400,700], _zombie selectionPosition "head"]] remoteExec ["addForce", _zombie];
};
[_zombie, [_zombie vectorModelToWorld [0,-1400,700], _zombie selectionPosition "head"]] remoteExec ["addForce", _zombie];
};
if !(isPlayer _creature) then {
_creature setDamage 1;
}else{
[_creature, 0.5, _inistigator] remoteExec ["WBK_CreateDamage",_creature];
};
[_creature, selectRandom ["sword_hit_1","sword_hit_2","sword_hit_3"], 100, 6] execVM "\WebKnight_StarWars_Mechanic\createSoundGlobal.sqf";  
};
[_creature, _inistigator] remoteExec ["WBK_CreateMeleeHitAnim",_creature];
[_creature, _damage, _inistigator] remoteExec ["WBK_CreateDamage",_creature];
[_creature, selectRandom ["sword_hit_1","sword_hit_2","sword_hit_3"], 100, 6] execVM "\WebKnight_StarWars_Mechanic\createSoundGlobal.sqf";  
};


WBK_Fallout_FindTarget = {
_targets = _this targets [true, 530];
if (count _targets == 0) exitWith {
_nearestEn = _this findNearestEnemy _this;
_nearestEn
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
_nearestEn
};
_un = _tarArr select 0;
_un
};



_actFr = [{
    _array = _this select 0;
    _mutant = _array select 0;
	_mutant allowDamage false;
	if ((animationState _mutant == "Deathclaw_Hit") or (animationState _mutant == "Deathclaw_Attack_1") or (animationState _mutant == "Deathclaw_Attack_2") or (animationState _mutant == "Deathclaw_Attack_3") or (animationState _mutant == "Deathclaw_Death") or (animationState _mutant == "Deathclaw_Execution") or (animationState _mutant == "Deathclaw_Roar") or (animationState _mutant == "Deatclaw_SprintTransit_IN") or (animationState _mutant == "Deathclaw_Dash") or !(isTouchingGround _mutant) or !(alive _mutant)) exitWith {};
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
	if ((count _ins == 0) and !(animationState _mutant == "Deathclaw_Sprint") and (isNil {_mutant getVariable "WBK_CanMakeRoar"}) and ((_en distance _mutant) <= 100) and ((_en distance _mutant) > 10) and !(isNull _en) and (alive _en)) exitWith {
	[_mutant, _en] spawn Deatclaw_MakeRoar;
	};
	if ((count _ins == 0) and (animationState _mutant == "Deathclaw_Sprint") and ((_en distance _mutant) > 5) and ((_en distance _mutant) <= 10) and (alive _mutant) and !(lifeState _en == "INCAPACITATED")) exitWith {
	[_mutant, _en] spawn DeathClaw_Attack_3;
	};
    if ((count _ins == 0) and !(animationState _mutant == "Deathclaw_Sprint") and ((_en distance _mutant) <= 4.6) and (alive _mutant) and !(lifeState _en == "INCAPACITATED")) exitWith {
	if ((isNil {_mutant getVariable "WBK_CanEatSomebody"}) and (getText (configfile >> 'CfgVehicles' >> typeOf _en >> 'moves') == 'CfgMovesMaleSdr')) exitWith {
	if ((isPlayer _en) and (currentWeapon _en in IMS_Melee_Weapons)) exitWith {
	[_mutant, _en] spawn selectRandom [DeathClaw_Attack_1,DeathClaw_Attack_2];
	};
	_mutant setVariable ["WBK_CanEatSomebody",1];
	[_mutant, _en] spawn DeathClaw_Execution;
	};
	[_mutant, _en] spawn selectRandom [DeathClaw_Attack_1,DeathClaw_Attack_2];
	};
}, 0.2, [_unitWithSword]] call CBA_fnc_addPerFrameHandler;


_loopPathfindDoMove = [{
    _array = _this select 0;
    _unit = _array select 0;
	if ((lifeState _unit == "INCAPACITATED") or !(alive _unit)) exitWith {};
	_nearEnemy = _unit call WBK_Fallout_FindTarget; 
	[_unit, selectRandom ["Deathclaw_idleSnd_1","Deathclaw_idleSnd_2","Deathclaw_idleSnd_3"],40] call CBA_fnc_GlobalSay3d;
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