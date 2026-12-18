_gruntBoy = _this;

if ((isPlayer _gruntBoy) or !(alive _gruntBoy) or !(isNil {_gruntBoy getVariable "WBK_CustomHp"})) exitWith {};
sleep 0.1;
_gruntBoy setSpeaker "NoVoice";
_gruntBoy setVariable ["dam_ignore_hit0",true,true];
_gruntBoy setVariable ["dam_ignore_effect0",true,true];
_gruntBoy disableConversation true;
_gruntBoy setVariable ["WBK_CustomHp",getNumber (configFile >> "CfgVehicles" >> typeOf _gruntBoy >> "WBK_Robot_Health"),true];
_gruntBoy setVariable ["AI_IsOgr",1];
_gruntBoy setVariable ["WBK_CustomAmmoCount",50];
_gruntBoy setVariable ["lambs_danger_disableAI", true];
_gruntBoy allowFleeing 0;
_gruntBoy spawn {
sleep 0.7;
_this doMove (getPos _this);
while {alive _this} do {
[_this, "Securitron_engineloop", 25, 6] execVM "\WebKnight_StarWars_Mechanic\createSoundGlobal.sqf"; 
sleep 2.9;
};
};



_gruntBoy addEventHandler ["Suppressed", {
params ["_unit", "_distance", "_shooter", "_instigator", "_ammoObject", "_ammoClassName", "_ammoConfig"];
if (!(alive _unit)) exitWith {};
_unit reveal [_instigator, 4];
}];


_gruntBoy addEventHandler ["FiredNear", {
params ["_unit", "_firer", "_distance", "_weapon", "_muzzle", "_mode", "_ammo", "_gunner"];
if (!(alive _unit)) exitWith {};
_unit reveal [_firer, 4];
}];



_gruntBoy addEventHandler ["Killed", {
[(_this select 0), selectRandom ((parseSimpleArray getText (configFile >> "CfgVehicles" >> typeOf (_this select 0) >> "WBK_RobotVoiceovers")) select 5),150,6] execVM "\WebKnight_StarWars_Mechanic\createSoundGlobal.sqf"; 
(_this select 0) setObjectTextureGlobal [0, "WBK_AM_CustomSkelCreatures\textures\secOff.paa"];
(_this select 0) setObjectMaterialGlobal [0, "STERBEN_TOP\am_items_2\npc\securitron\screen_off.rvmat"];

{
if ((alive _x) and (side _x == side group (_this select 0)) and !(_x == (_this select 0))) exitWith {
[_x, selectRandom ((parseSimpleArray getText (configFile >> "CfgVehicles" >> typeOf _x >> "WBK_RobotVoiceovers")) select 4),150] call CBA_fnc_GlobalSay3d;
};
} forEach nearestObjects [(_this select 0),["WBK_Securitron_1"],10];
[(_this select 0), {
if (isDedicated) exitWith {};
_particleAttach = "Land_Decal_ScorchMark_01_small_F" createVehicleLocal position _this; 
_particleAttach setPosATL [getPosATL _this select 0,getPosATL _this select 1,(getPosATL _this select 2) + 0.2]; 
_particleAttach spawn {uiSleep 300; deleteVehicle _this};
_particleAttach2 = "#particlesource" createVehicleLocal position _this; 
_particleAttach2 setParticleClass "MineExplosionParticles"; 
_particleAttach2 setPosATL [getPosATL _this select 0,getPosATL _this select 1,(getPosATL _this select 2) + 0.2]; 
_fulgi  = "#particlesource" createVehiclelocal getposaTL _this; 
_fulgi setParticleRandom [0, [1, 1, 0], [5, 5, 8], 3, 0.25, [0, 0, 0, 0.1], 0, 0];
_fulgi setDropInterval 0.01;
_fulgi setParticleCircle [0, [0, 0, 0]];
_fulgi setParticleParams [["\A3\data_f\cl_exp", 1, 0, 1],"","Billboard",1,15,[0,0,0],[0,0,0],0,1.7,1,0,[0.15],[[1,1,1,1]],[1],0,0,"","",_this, 0, false, -1, [[200,100,0.005,1],[200,100,0.005,1],[200,100,0.005,1]]]; 
sleep 0.2;
deleteVehicle _particleAttach2;
sleep 0.5;
deleteVehicle _fulgi;
}] remoteExec ["spawn", [0,-2] select isDedicated,false];
}];


[_gruntBoy, {
if (((getText (configfile >> "cfgVehicles" >> typeOf _this >> "displayName") find "YesMan") > -1) or ((getText (configfile >> "cfgVehicles" >> typeOf _this >> "displayName") find "Victor") > -1) or ((getText (configfile >> "cfgVehicles" >> typeOf _this >> "displayName") find "Mark I") > -1)) then {
_this addAction
[
	"<t color='#FF9E00' size='1.35' font = 'PuristaSemibold'><img size='2' image='a3\ui_f\data\GUI\Cfg\Hints\Gear_ca.paa'/>Talk</t>",
	{
		params ["_target", "_caller", "_actionId", "_arguments"];
		_target setVariable ["WBK_IsTalkin",1,true];
		if !(isNil {_target getVariable "WBK_CustomScriptOnDialogue"}) then {
		_this spawn (_target getVariable "WBK_CustomScriptOnDialogue");
		};
		[_target,selectRandom ["Securitron_Talking_1","Securitron_Talking_2"]] remoteExec ["switchMove",0];
		switch true do {
		    case ((getText (configfile >> "cfgVehicles" >> typeOf _target >> "displayName") find "Victor") > -1): {
				if (dayTime >= 17.5) then {
					[_target, selectRandom ["Securitron_Victor_greet_evening_1","Securitron_Victor_greet_evening_2","Securitron_Victor_greet_special"],150] call CBA_fnc_GlobalSay3d;
				}else{
					[_target, selectRandom ["Securitron_Victor_greet_1","Securitron_Victor_greet_2"],150] call CBA_fnc_GlobalSay3d;
				};
			};
			case ((getText (configfile >> "cfgVehicles" >> typeOf _target >> "displayName") find "YesMan") > -1): {
				[_target, selectRandom ["Securitron_YesMan_Greet_1","Securitron_YesMan_Greet_2"],150] call CBA_fnc_GlobalSay3d;
			};
		    default {[_target, selectRandom ["Securitron_greet_1","Securitron_greet_2","Securitron_greet_3"],150] call CBA_fnc_GlobalSay3d;};
		};
		waitUntil {
		sleep 0.5; 
		if ((isNull _target) || (isNull _caller)) exitWith { true };
		((_target distance _caller) >= 6)
		};
		_target setVariable ["WBK_IsTalkin",nil,true];
		switch true do {
		    case ((getText (configfile >> "cfgVehicles" >> typeOf _target >> "displayName") find "Victor") > -1): {
				[_target, selectRandom ["Securitron_Victor_goodbye_1","Securitron_Victor_goodbye_2"],150] call CBA_fnc_GlobalSay3d;
			};
			case ((getText (configfile >> "cfgVehicles" >> typeOf _target >> "displayName") find "YesMan") > -1): {
				[_target, selectRandom ["Securitron_YesMan_GoodBye_1","Securitron_YesMan_GoodBye_2"],150] call CBA_fnc_GlobalSay3d;
			};
		    default {[_target, selectRandom ["Securitron_goodbye_1","Securitron_goodbye_2","Securitron_goodbye_3"],150] call CBA_fnc_GlobalSay3d;};
		};
	},
	nil,
	1.5,
	true,
	true,
	"",
	"(animationState _target == 'Securitron_Idle_1' || animationState _target == 'Securitron_Idle_2' || animationState _target == 'Securitron_Idle_3' || animationState _target == 'Securitron_Turn_L' || animationState _target == 'Securitron_Turn_R' || animationState _target == 'Securitron_Move_Slow' || animationState _target == 'Securitron_Move_Fast') && side _target == side _this && (isNil {_target getVariable 'WBK_IsTalkin'}) && alive _target && alive _this && (((_target worldToModel (_this modelToWorld [0, 0, 0])) select 1) > 0)",
	4,
	false,
	"",
	""
];
};
_this removeAllEventHandlers "HitPart";
_this addEventHandler [
    "HitPart",
    {
		(_this select 0) params ["_target","_shooter","_bullet","_position","_velocity","_selection","_ammo","_direction","_radius","_surface","_direct"];
		if (!(isNil {_shooter getVariable "WBK_CustomHp"}) or (_target == _shooter) or (isNull _shooter) or !(alive _target) or (lifeState _target == "INCAPACITATED")) exitWith {};
		_isEnoughDamage = _ammo select 0;
		_vv = _target getVariable "WBK_CustomHp";
		_new_vv = _vv - _isEnoughDamage;
		if (_new_vv <= 0) exitWith {
		_target removeAllEventHandlers "HitPart"; 
		[_target,[1, true, _shooter]] remoteExec ["setDamage",2];
		};
		_target setVariable ["WBK_CustomHp",_new_vv,true];
		if ((_isEnoughDamage >= 14) and (isNull objectParent _target) and !(animationState _target == "Securitron_Hit_f") and !(animationState _target == "Securitron_Hit_b") and (CBA_missionTime >= (_target getVariable ["LTTH_StaggerReady", 0]))) exitWith {
		_target setVariable ["LTTH_StaggerReady", CBA_missionTime + (missionNamespace getVariable ["LTTH_SecuritronStaggerCooldown", 10]), true];
		[_target, selectRandom ((parseSimpleArray getText (configFile >> "CfgVehicles" >> typeOf _target >> "WBK_RobotVoiceovers")) select 3),150] call CBA_fnc_GlobalSay3d;
		if (((_target worldToModel (_shooter modelToWorld [0, 0, 0])) select 1) < 0) exitWith {
			[_target,'Securitron_Hit_b'] remoteExec ['switchMove',0];
		};
		[_target,'Securitron_Hit_f'] remoteExec ['switchMove',0];
		};
	}
];
}] remoteExec ["spawn", 0, true];




WBK_Securitron_LaserFire = {
_mutant = _this select 0;
_en = _this select 1;
	_ins1 = lineIntersectsSurfaces [
		aimPos _mutant,
		aimPos _en,
		_mutant,
		_en,
		true,
		1,
		"VIEW",
		"NONE"
    ];
if ((_en distance _mutant) > 60) exitWith {
if ((count _ins1 == 0) and ((vehicle _en) isKindOf "MAN")) exitWith {
[_mutant,_mutant modelToWorldVisualWorld [-0.85,2.5,1],"WBK_Securitron_Laser", _en, selectRandom [[(aimPos _en select 0) - 3,aimPos _en select 1,aimPos _en select 2],[(aimPos _en select 0) + 3,aimPos _en select 1,aimPos _en select 2],[(aimPos _en select 0) - 3,aimPos _en select 1,aimPos _en select 2],[(aimPos _en select 0) + 3,aimPos _en select 1,aimPos _en select 2],[eyePos _en select 0, eyePos _en select 1,(eyePos _en select 2) + 3],[eyePos _en select 0, eyePos _en select 1,(eyePos _en select 2) + 3],[eyePos _en select 0, eyePos _en select 1,(eyePos _en select 2) + 1]], 500, false, [0,0,0]] spawn WBK_fnc_ProjectileCreate_Fallout;
};
[_mutant,_mutant modelToWorldVisualWorld [-0.85,2.5,1],"WBK_Securitron_Laser", _en, selectRandom [[(eyePos _en select 0) - 3,eyePos _en select 1,eyePos _en select 2],[(eyePos _en select 0) + 3,eyePos _en select 1,eyePos _en select 2],[(eyePos _en select 0) - 3,eyePos _en select 1,eyePos _en select 2],[(eyePos _en select 0) + 3,eyePos _en select 1,eyePos _en select 2],[eyePos _en select 0, eyePos _en select 1,(eyePos _en select 2) + 2],[eyePos _en select 0, eyePos _en select 1,(eyePos _en select 2) + 2.5],[eyePos _en select 0, eyePos _en select 1,(eyePos _en select 2) - 3]], 500, false, [0,0,0]] spawn WBK_fnc_ProjectileCreate_Fallout;
};
if ((count _ins1 == 0) and ((vehicle _en) isKindOf "MAN")) exitWith {
[_mutant,_mutant modelToWorldVisualWorld [-0.85,2.5,1],"WBK_Securitron_Laser", _en, selectRandom [aimPos _en,eyePos _en,getPosASL _en], 500, false, [0,0,0]] spawn WBK_fnc_ProjectileCreate_Fallout;
};
[_mutant,_mutant modelToWorldVisualWorld [-0.85,2.5,1],"WBK_Securitron_Laser", _en, aimPos (vehicle _en), 500, false, [0,0,0]] spawn WBK_fnc_ProjectileCreate_Fallout;
};

WBK_Securitron_MainFire = {
_mutant = _this select 0;
_en = _this select 1;
	_ins1 = lineIntersectsSurfaces [
		aimPos _mutant,
		aimPos _en,
		_mutant,
		_en,
		true,
		1,
		"VIEW",
		"NONE"
    ];
if ((_en distance _mutant) > 60) exitWith {
if ((count _ins1 == 0) and ((vehicle _en) isKindOf "MAN")) exitWith {
[_mutant,_mutant modelToWorldVisualWorld [0.85,2.5,1],"WBK_Securitron_10mm", _en, selectRandom [[(aimPos _en select 0) - 3,aimPos _en select 1,aimPos _en select 2],[(aimPos _en select 0) + 3,aimPos _en select 1,aimPos _en select 2],[(aimPos _en select 0) - 3,aimPos _en select 1,aimPos _en select 2],[(aimPos _en select 0) + 3,aimPos _en select 1,aimPos _en select 2],[eyePos _en select 0, eyePos _en select 1,(eyePos _en select 2) + 3],[eyePos _en select 0, eyePos _en select 1,(eyePos _en select 2) + 3],[eyePos _en select 0, eyePos _en select 1,(eyePos _en select 2) + 1]], 250, false, [0,0,0]] spawn WBK_fnc_ProjectileCreate_Fallout;
};
[_mutant,_mutant modelToWorldVisualWorld [0.85,2.5,1],"WBK_Securitron_10mm", _en, selectRandom [[(eyePos _en select 0) - 3,eyePos _en select 1,eyePos _en select 2],[(eyePos _en select 0) + 3,eyePos _en select 1,eyePos _en select 2],[(eyePos _en select 0) - 3,eyePos _en select 1,eyePos _en select 2],[(eyePos _en select 0) + 3,eyePos _en select 1,eyePos _en select 2],[eyePos _en select 0, eyePos _en select 1,(eyePos _en select 2) + 2],[eyePos _en select 0, eyePos _en select 1,(eyePos _en select 2) + 2.5],[eyePos _en select 0, eyePos _en select 1,(eyePos _en select 2) - 3]], 250, false, [0,0,0]] spawn WBK_fnc_ProjectileCreate_Fallout;
};
if ((count _ins1 == 0) and ((vehicle _en) isKindOf "MAN")) exitWith {
[_mutant,_mutant modelToWorldVisualWorld [0.85,2.5,1],"WBK_Securitron_10mm", _en, selectRandom [aimPos _en,eyePos _en,getPosASL _en], 250, false, [0,0,0]] spawn WBK_fnc_ProjectileCreate_Fallout;
};
[_mutant,_mutant modelToWorldVisualWorld [0.85,2.5,1],"WBK_Securitron_10mm", _en, aimPos (vehicle _en), 250, false, [0,0,0]] spawn WBK_fnc_ProjectileCreate_Fallout;
};


WBK_Securitron_FireRockets = {
_mutant = _this select 0;
_en = _this select 1;
[_mutant, "Securitron_MissileLaunch"] remoteExec ["switchMove", 0]; 
sleep 1;
[ 
 ["\A3\Sounds_F\arsenal\weapons\Launchers\RPG32\rpg32.wss",_mutant modelToWorldVisualWorld [1,1,2]], 
 { 
  playSound3D [_this select 0, _mutant, false, _this select 1, 5, 1, 200,0,true]; 
 } 
] remoteExec ["call",0]; 

[_mutant,_mutant modelToWorldVisualWorld [-3,1,2],"Missile_AA_04_F", _en, aimPos (vehicle _en), 100, false, [0,0,0]] spawn WBK_fnc_ProjectileCreate_Fallout;
sleep 0.43;
[ 
 ["\A3\Sounds_F\arsenal\weapons\Launchers\RPG32\rpg32.wss",_mutant modelToWorldVisualWorld [1,1,2]], 
 { 
  playSound3D [_this select 0, _mutant, false, _this select 1, 5, 1, 200,0,true]; 
 } 
] remoteExec ["call",0]; 

[_mutant,_mutant modelToWorldVisualWorld [1,1,2],"Missile_AA_04_F", _en, aimPos (vehicle _en), 100, false, [0,0,0]] spawn WBK_fnc_ProjectileCreate_Fallout;
};


WBK_fnc_ProjectileCreate_Fallout = {   
params   
[   
 ["_shooter", objNull, [objNull]],   
 ["_startPos", [0.0 , 0.0, 0.0], [[]]],   
 ["_class", "M_Titan_AT", ["", objNull]],   
 ["_target", objNull, [objNull]],   
 ["_tgtPos", [0.0 , 0.0, 0.0], [[]]],   
 ["_speed", 100.0, [0.0]],   
 ["_destroyTarget", true, [true]],   
 ["_localOffset", [0.0, 0.0, 0.0], [[]]],   
 ["_minDistanceToTarget", 8.0, [0.0]],   
 ["_function", "", [""]],   
 ["_isGlobalFunction", false, [true]]   
];   
if (count _startPos != 3 || {{typeName _x != typeName 0} count _startPos > 0}) exitWith {"fn_guidedProjectile invalid position, not a 3D vector" call BIS_fnc_error};   
if (_startPos isEqualTo [0,0,0]) exitWith {"fn_guidedProjectile invalid position, at 0,0,0" call BIS_fnc_error};   
if (typeName _class == typeName "" && {_class == ""}) exitWith {"fn_guidedProjectile invalid class provided" call BIS_fnc_error};   
if (typeName _class == typeName objNull && {isNull _class}) exitWith {"fn_guidedProjectile invalid object provided" call BIS_fnc_error};   
if (isNull _target) exitWith {"fn_guidedProjectile invalid target provided" call BIS_fnc_error};   
private _rocket = if (typeName _class == typeName "") then {createVehicle [_class, [0,0,1000], [], 0, "CAN_COLLIDE"]} else {_class};   
 
if (isNull _rocket) exitWith   
{   
 ["fn_guidedProjectile could not spawn rocket of class %1 at %2", _class, _startPos] call BIS_fnc_error;   
};   
if (_function != "" && {call compile format["!isNil {%1}", _function]}) then   
{   
 [_rocket] remoteExec [_function, if (_isGlobalFunction) then {0} else {2}];   
};   
_rocket setPosASL _startPos;   
_rocket setShotParents [vehicle _shooter, _shooter];  
 
 private _currentPos = getPosASLVisual _rocket;   
 private _targetPos = _tgtPos;   
   
 private _forwardVector = vectorNormalized (_targetPos vectorDiff _currentPos);   
 private _rightVector = (_forwardVector vectorCrossProduct [0,0,1]) vectorMultiply -1;   
 private _upVector = _forwardVector vectorCrossProduct _rightVector;   
   
 private _targetVelocity = _forwardVector vectorMultiply _speed;   
 
 [_rocket,[_forwardVector, _upVector]] remoteExec ["setVectorDirAndUp",0];   
 [_rocket,_targetVelocity] remoteExec ["setVelocity",0];   
 uisleep 20;   
 deleteVehicle _rocket;   
};   



Securitron_MeleeFnc = {
_zombie = _this select 0;
if (animationState _zombie == "Securitron_Melee") exitWith {};
_enemy = _this select 1;
[_zombie, "Securitron_Melee"] remoteExec ["switchMove", 0]; 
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
        [0,0,(velocity _unit select 2) - 1],  
        [(velocity _unit select 0),(velocity _unit select 1),(velocity _unit select 2) - 1], 
        vectorDir _unit,  
        _dir,  
        vectorUp _unit,  
        vectorUp _unit, 
        0.1
    ]; 
}, 0.01, [_zombie, _enemy, "Securitron_Melee"]] call CBA_fnc_addPerFrameHandler;
_loopPathfindDoMove spawn {sleep 1.5; [_this] call CBA_fnc_removePerFrameHandler;};
sleep 0.6;
if !(animationState _zombie == "Securitron_Melee") exitWith {};
[_zombie, selectRandom ((parseSimpleArray getText (configFile >> "CfgVehicles" >> typeOf _zombie >> "WBK_RobotVoiceovers")) select 1),150] call CBA_fnc_GlobalSay3d;
[_zombie, selectRandom ["bat_type_swing_1","bat_type_swing_2"], 100, 6] execVM "\WebKnight_StarWars_Mechanic\createSoundGlobal.sqf";  
sleep 0.2;
if !(animationState _zombie == "Securitron_Melee") exitWith {};
{
if ((alive _x) and !(_x == _zombie) and (isNil {_x getVariable "IMS_IsUnitInvicibleScripted"})) then {
_str2 = getNumber (configfile >> "CfgVehicles" >> (getText (configfile >> "CfgWeapons" >> uniform _x >> "ItemInfo" >> "uniformClass")) >> "HitPoints" >> "HitBody" >> "armor");
switch true do {
     case (_str2 > 6000): {[_x, 0.01, _zombie] remoteExec ["WBK_CreateDamage",_x];[_x, selectRandom ["dobi_blunt_1","dobi_blunt_2"], 80, 6] execVM "\WebKnight_StarWars_Mechanic\createSoundGlobal.sqf";};
     case !((vehicle _x) isKindOf "MAN"): {[_x,((damage _x) + 0.5)] remoteExec ["setDamage",_x];};
     default {[_x, _zombie] remoteExec ["WBK_CreateMeleeHitAnim",_x];[_x, 0.5, _zombie] remoteExec ["WBK_CreateDamage",_x];[_x, selectRandom ["dobi_blunt_1","dobi_blunt_2"], 80, 6] execVM "\WebKnight_StarWars_Mechanic\createSoundGlobal.sqf";};
};
};
} forEach nearestObjects [_zombie,["MAN","StaticWeapon","Car","Air","Ship"],3];
};


WBK_MoveAi_Fallout = {
_unit = _this select 0;
if !(isNil {_unit getVariable "WBK_IsOnTheMove"}) exitWith {};
	if (isNil {_unit getVariable "CanTalk"}) then {
	    _unit setObjectTextureGlobal [0, (parseSimpleArray getText (configFile >> "CfgVehicles" >> typeOf _unit >> "WBK_Securitron_Faces")) select 1];
		[_unit, selectRandom ((parseSimpleArray getText (configFile >> "CfgVehicles" >> typeOf _unit >> "WBK_RobotVoiceovers")) select 0),250] call CBA_fnc_GlobalSay3d;
		_unit setVariable ["CanTalk",1];
		_unit spawn {sleep (6 + random 10); _this setVariable ["CanTalk",nil];};
	};
_anim = _this select 1;
_pos = _this select 2;
_unit playMoveNow _anim;
_unit setVariable ["WBK_IsOnTheMove",1];
sleep 0.8;
_unit setVariable ["WBK_IsOnTheMove",nil];
_group = group _unit;
units _group doFollow leader _group;
};





WBK_Securitron_GrenadeShot = {
_zombie = _this select 0;
_enemy = _this select 1;
[_zombie, "Securitron_FirePosition_GrenadeOut"] remoteExec ["switchMove", 0]; 
[_zombie, selectRandom ((parseSimpleArray getText (configFile >> "CfgVehicles" >> typeOf _zombie >> "WBK_RobotVoiceovers")) select 2),200] call CBA_fnc_GlobalSay3d;
sleep 0.6;
if (!(alive _zombie) or !(animationState _zombie == "Securitron_FirePosition_GrenadeOut")) exitWith {};
_throwableItem = "GrenadeHand" createVehicle [0,0,6000];
_throwableItem setShotParents [vehicle _zombie, _zombie]; 
_throwableItem disableCollisionWith _zombie;
_throwableItem attachTo [_zombie,[0.7,1,1]];
sleep 0.2;
[ 
 ["A3\Sounds_F\arsenal\weapons\UGL\UGL_01.wss",_zombie modelToWorldVisualWorld [1,1,2]], 
 { 
  playSound3D [_this select 0, _zombie, false, _this select 1, 5, 1, 200,0,true]; 
 } 
] remoteExec ["call",0]; 
detach _throwableItem;
_dir = (_zombie getDir _enemy);
_vel = velocity _zombie;
_distance = (_zombie distance _enemy) * 0.8;
_pos = (getPosASL _enemy) select 2;
_pos1 = (getPosASL _zombie) select 2;
_actPos = _pos - _pos1;
switch (true) do {
    case (_actPos < 0): {[_throwableItem,[(_vel select 0)+(sin _dir*_distance),(_vel select 1)+(cos _dir*_distance),_actPos + 6.2]] remoteExec ["setVelocity",0];};
    case (_actPos > 4): {[_throwableItem,[(_vel select 0)+(sin _dir*_distance),(_vel select 1)+(cos _dir*_distance),_actPos + 3]] remoteExec ["setVelocity",0];};
    default {_distance = (_zombie distance _enemy) * 0.86;[_throwableItem,[(_vel select 0)+(sin _dir*_distance),(_vel select 1)+(cos _dir*_distance),_actPos + 4.6]] remoteExec ["setVelocity",0];};
};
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
	if (!(isNull objectParent _mutant) or (animationState _mutant == "WBK_Securitron_GrenadeShot") or (animationState _mutant == "Securitron_MissileLaunch") or (animationState _mutant == "Securitron_Reload") or (animationState _mutant == "Securitron_FirePosition_Transit_IN") or (animationState _mutant == "Securitron_FirePosition_Transit_OUT") or (animationState _mutant == "Securitron_Melee") or (animationState _mutant == "Securitron_Hit_b") or (animationState _mutant == "Securitron_Hit_f") or (animationState _mutant == "Securitron_Death_1") or (animationState _mutant == "Securitron_Death_2")) exitWith {};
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
	if (_mutant getVariable "WBK_CustomAmmoCount" <= 0) exitWith {
		_mutant playMoveNow "Securitron_Reload";
		_mutant setVariable ["WBK_CustomAmmoCount",50];
		[
		["\Sterben_TOP\AM_EnergyWeapons\PlasmaRifle\sound\Wpn_rifleplasma_reloadinout.ogg",_mutant modelToWorldVisualWorld [1,1,1]],
		{
		playSound3D [_this select 0, _mutant, false, _this select 1, 6, 1, 100,0,true];
		}
		] remoteExec ["call",0];
	};
	if (((isNull _en) or !(alive _en)) and ((animationState _mutant == "Securitron_FirePosition_MoveB") or (animationState _mutant == "Securitron_FirePosition_MoveF") or (animationState _mutant == "Securitron_FirePosition"))) exitWith {
		_mutant playMoveNow "Securitron_FirePosition_Transit_OUT";
		_mutant setObjectTextureGlobal [0, (parseSimpleArray getText (configFile >> "CfgVehicles" >> typeOf _mutant >> "WBK_Securitron_Faces")) select 0];
	};
	_ins = lineIntersectsSurfaces [
		aimPos _mutant,
		eyePos _en,
		_mutant,
		_en,
		true,
		1,
		"VIEW",
		"NONE"
    ];
	if (((_en distance _mutant) <= 2.5) and (count _ins == 0) and !(isNull _en) and (alive _en) and !((vehicle _en) isKindOf "Tank") and !((vehicle _en) isKindOf "Air")) exitWith {
		[_mutant,_en] spawn Securitron_MeleeFnc;
	};
	if ((((configFile >> "CfgVehicles" >> typeOf _mutant >> "WBK_Securitron_CanUseMainWeapons") call BIS_fnc_getCfgData) == "true") and ((animationState _mutant == "Securitron_FirePosition_MoveB") or (animationState _mutant == "Securitron_FirePosition_MoveF") or (animationState _mutant == "Securitron_FirePosition")) and ((((_mutant worldToModel (_en modelToWorld [0, 0, 0])) select 0) > (-7))) and ((((_mutant worldToModel (_en modelToWorld [0, 0, 0])) select 0) < 7)) and (((_mutant worldToModel (_en modelToWorld [0, 0, 0])) select 1) > 1) and ((_en distance _mutant) > 4) and ((_en distance _mutant) <= 820) and (count _ins == 0) and !(isNull _en) and (alive _en)) then {
		if ((((configFile >> "CfgVehicles" >> typeOf _mutant >> "WBK_Securitron_CanUseRockets") call BIS_fnc_getCfgData) == "true") and (isNil {_mutant getVariable "Securitron_CanFireRockets"}) and ((_en distance _mutant) > 50)) exitWith {
		     [_mutant,_en] spawn WBK_Securitron_FireRockets;
		     _mutant setVariable ["Securitron_CanFireRockets",1]; _mutant spawn {sleep 60; _this setVariable ["Securitron_CanFireRockets",nil];};
		};
		if ((((configFile >> "CfgVehicles" >> typeOf _mutant >> "WBK_Securitron_CanUseGrenades") call BIS_fnc_getCfgData) == "true") and (isNil {_mutant getVariable "Securitron_CanUseGrenades"}) and ((_en distance _mutant) < 100) and ((_en distance _mutant) > 5)) exitWith {
		     [_mutant,_en] spawn WBK_Securitron_GrenadeShot;
		     _mutant setVariable ["Securitron_CanUseGrenades",1]; _mutant spawn {sleep 60; _this setVariable ["Securitron_CanUseGrenades",nil];};
		};
		_mutant setVariable ["WBK_CustomAmmoCount",(_mutant getVariable "WBK_CustomAmmoCount") - 1];
		_mutant setFormDir (_mutant getDir _en);
		if ((getText (configfile >> "cfgVehicles" >> typeOf _mutant >> "displayName") find "Berserk") > -1) exitWith {
			[_mutant,_en] spawn WBK_Securitron_LaserFire;
			[_mutant,_en] spawn WBK_Securitron_MainFire;
			[
			["\Sterben_TOP\AM_EnergyWeapons\LaserRifle\sound\Wpn_laserrifle_fire_2d_01.ogg",_mutant modelToWorldVisualWorld [-1,1,1]],
			{
			playSound3D [_this select 0, _mutant, false, _this select 1, 2, 1, 200,0,true];
			playSound3D ["\Sterben_TOP\AM_Firearms\10mmPistol\sounds\Wpn_10mmpistolfire_2d_01.ogg", _mutant, false, _this select 1, 2, 1, 200,0,true];
			playSound3D ["\Sterben_TOP\WBK_FalloutNewAnims\Service_Far.wav", _mutant, false, _this select 1, 1, 1, 1800,0,true];
			}
			] remoteExec ["call",0];
		};
		if (((configFile >> "CfgVehicles" >> typeOf _mutant >> "WBK_Securitron_IsMainWeaponLaser") call BIS_fnc_getCfgData) == "true") exitWith {
			[_mutant,_en] spawn WBK_Securitron_LaserFire;
			[
			["\Sterben_TOP\AM_EnergyWeapons\LaserRifle\sound\Wpn_laserrifle_fire_2d_01.ogg",_mutant modelToWorldVisualWorld [-1,1,1]],
			{
			playSound3D [_this select 0, _mutant, false, _this select 1, 2, 1, 200,0,true];
			playSound3D ["\Sterben_TOP\WBK_FalloutNewAnims\Service_Far.wav", _mutant, false, _this select 1, 1, 1, 1800,0,true];
			}
			] remoteExec ["call",0];
		};
		[_mutant,_en] spawn WBK_Securitron_MainFire;
		[
		["\Sterben_TOP\AM_Firearms\10mmPistol\sounds\Wpn_10mmpistolfire_2d_01.ogg",_mutant modelToWorldVisualWorld [1,1,1]],
		{
		playSound3D [_this select 0, _mutant, false, _this select 1, 2, 1, 200,0,true];
		playSound3D ["\Sterben_TOP\WBK_FalloutNewAnims\wbk_rev_far.wav", _mutant, false, _this select 1, 1, 1, 1800,0,true];
		}
		] remoteExec ["call",0];
	};
}, 0.14, [_gruntBoy]] call CBA_fnc_addPerFrameHandler;


_loopPathfind = [{
    _array = _this select 0;
    _mutant = _array select 0;
	if (!(_mutant checkAIFeature "PATH") or !(isNull objectParent _mutant) or (animationState _mutant == "Securitron_Reload")  or (animationState _mutant == "Securitron_Melee") or (animationState _mutant == "Securitron_Hit_b") or (animationState _mutant == "Securitron_Hit_f") or (animationState _mutant == "Securitron_Death_1") or (animationState _mutant == "Securitron_Death_2")) exitWith {};
    _en = _mutant call WBK_Fallout_FindTarget; 
	_ins = lineIntersectsSurfaces [
		aimPos _mutant,
		eyePos _en,
		_mutant,
		_en,
		true,
		1,
		"VIEW",
		"NONE"
    ];
      if (
      (isTouchingGround _mutant) and
	  (count _ins == 0) and
	  ((_en distance _mutant) <= 820)
      ) exitWith {
	     doStop _mutant;
		 if ((_en distance _mutant) <= 10) then {
		 [_mutant,"Securitron_FirePosition_MoveB",[0,0,0]] spawn WBK_MoveAi_Fallout;
		 }else{
	     [_mutant,"Securitron_FirePosition_MoveF",[0,0,0]] spawn WBK_MoveAi_Fallout;
		 };
		 _dir = [[0,1,0], -([_mutant, _en] call BIS_fnc_dirTo)] call BIS_fnc_rotateVector2D;
         _mutant setVelocityTransformation [ 
          getPosASL _mutant,  
          getPosASL _mutant,  
          [0,0,0],  
          [(velocity _mutant select 0),(velocity _mutant select 1),(velocity _mutant select 2) - 1], 
          vectorDir _mutant,  
          _dir,  
          vectorUp _mutant,  
          vectorUp _mutant, 
          0.1
        ]; 
      };
}, 0.01, [_gruntBoy]] call CBA_fnc_addPerFrameHandler;



_loopPathfindDoMove = [{
    _array = _this select 0;
    _unit = _array select 0;
	if (!(_unit checkAIFeature "MOVE") or !(_unit checkAIFeature "PATH") or !(isNull objectParent _unit)) exitWith {};
	_nearEnemy = _unit call WBK_Fallout_FindTarget; 
    if ((isNull _nearEnemy) or !(alive _nearEnemy) or !(alive _unit) or ((_unit distance _nearEnemy) >= 300)) exitWith {};
		_pos = ASLtoAGL getPosASLVisual _nearEnemy;
		_unit doMove _pos;
}, 5, [_gruntBoy]] call CBA_fnc_addPerFrameHandler;


waitUntil {sleep 0.5; 
if (isNull _gruntBoy) exitWith { true };
!(alive _gruntBoy)
};
[_actFr] call CBA_fnc_removePerFrameHandler;
[_loopPathfind] call CBA_fnc_removePerFrameHandler;
[_loopPathfindDoMove] call CBA_fnc_removePerFrameHandler;
[_gruntBoy, {
_this removeAllEventHandlers "HitPart";
}] remoteExec ["spawn", 0, true];
