_mutant = _this select 0;
_isHopper = _this select 1;
_isRadioactive = _this select 2;
_isGloving = _this select 3;
_isAmbient = _this select 4;
removeAllWeapons _mutant; 
removeAllItems _mutant; 
removeAllAssignedItems _mutant; 
removeVest _mutant; 
removeBackpack _mutant; 
removeHeadgear _mutant; 
removeGoggles _mutant; 
removeUniform _mutant;
_mutant setSpeaker "NoVoice";
_mutant setVariable ["IMS_IsAnimPlayed",0];
_mutant setVariable ["canMakeAttack",0, true];
_mutant setVariable ["AI_CanTurn",0];
_mutant setVariable ["WBK_IsAGhoul",0];
[_mutant, "FALLOUT_Ghoul_idle_1"] remoteExec ["switchMove", 0];
_mutant setVariable ["AI_IsOgr",1];
_mutant setVariable ["WBK_DAH_DisableAnim_Death",1];
_mutant setVariable ["WBK_DAH_DisableAnim_Hit",1];
_mutant setVariable ["disableUnitSFX",1];


GhoulDodge = {
_ghoul = _this;
if (
!(animationState _ghoul == "FALLOUT_Ghoul_attack_1") and
!(animationState _ghoul == "FALLOUT_Ghoul_attack_2") and
!(animationState _ghoul == "FALLOUT_Ghoul_dodge_left") and
!(animationState _ghoul == "FALLOUT_Ghoul_dodge_right") and
!(animationState _ghoul == "FALLOUT_Ghoul_run_attack") and
!(animationState _ghoul == "FALLOUT_Ghoul_specialAttack") and
(alive _ghoul)
) then {
_rndChance = random 100;
if (_rndChance <= 40) then {
_rndDodge = selectRandom ["FALLOUT_Ghoul_dodge_left","FALLOUT_Ghoul_dodge_right"];
[_ghoul, _rndDodge] remoteExec ["switchMove", 0, false];
_ghoul setVariable ["IMS_IsAnimPlayed",1];
[{
	_ghoul = _this select 0;
	_rndDodge = _this select 1;
	if ((alive _ghoul) and (animationState _ghoul == _rndDodge)) then {
	[_ghoul, "FALLOUT_Ghoul_run"] remoteExec ["playMoveNow", 0, false];
	_ghoul setVariable ["IMS_IsAnimPlayed",0];
	};		
}, [_ghoul, _rndDodge], 0.5] call CBA_fnc_waitAndExecute;

};
};
};

_mutant addEventHandler ["FiredNear", {
  _creature = _this select 0;
  { 
    _creature reveal [_x, 4]; 
  } forEach nearestObjects [_creature, ["Man"], 70]; 
}];

_mutant setVariable ["LTTH_GhoulHp", [30, 45] select (_isHopper or _isRadioactive or _isGloving), true];
_mutant addEventHandler ["HandleDamage", {
  _objHit = _this select 0;
  if (
		((_this select 1) == "") and
		!((_this select 4) == "") and
		!(animationState _objHit == "IMS_Rifle_Sync_Blunt_back_victim") and 
		!(animationState _objHit == "IMS_Rifle_Sync_Blunt_front_victim") and 
		!(animationState _objHit == "IMS_Rifle_Sync_Knife_back_reversed_victim") and 
		!(animationState _objHit == "IMS_Rifle_Sync_Knife_back_victim") and 
		!(animationState _objHit == "IMS_Rifle_Sync_Knife_front_reversed_victim") and 
		!(animationState _objHit == "IMS_Rifle_Sync_Knife_front_victim") and 
		!(animationState _objHit == "IMS_Rifle_Sync_Knife_front_victim_1") and 
		!(animationState _objHit == "IMS_Rifle_Sync_Player_1_victim") and 
		!(animationState _objHit == "IMS_Rifle_Sync_Player_2_victim")
   ) then {
		_hitter = _this select 3;
		if !(_objHit == _hitter) then {
				_shotGunsArray = ["AM_LeverShotgun","AM_SingleShotgun","AM_OkBigBoomer","AM_CaravanShotgun","AM_CAWS","AM_HuntingShotgunU","AM_HuntingShotgun","AM_HuntingShotgunB","AM_RiotSG","AM_RiotSGB","AM_SOShotgun","AM_SOShotgunOne","AM_OkBigBoomerOne","AM_ShortSGB","AM_ShortSG","AM_CaravanShotgunU","AM_JACKH"];
				_ammoCfg = configFile >> "CfgAmmo" >> (_this select 4);
				_closeShotgun = !(isNull _hitter) and {((currentWeapon _hitter) in _shotGunsArray) and ((_objHit distance _hitter) < 13)};
				if (_closeShotgun or (getNumber (_ammoCfg >> "explosive") > 0)) exitWith {
					[_objHit,[1, false, _hitter]] remoteExec ["setDamage",2];
				};
				[_objHit, selectRandom ["npc_feralghoul_injured_01","npc_feralghoul_injured_02","npc_feralghoul_injured_03"], 80] call CBA_fnc_globalSay3d;
				_left = (_objHit getVariable ["LTTH_GhoulHp", 30]) - getNumber (_ammoCfg >> "hit");
				if (_left <= 0) exitWith {
					[_objHit,[1, false, _hitter]] remoteExec ["setDamage",2];
				};
				_objHit setVariable ["LTTH_GhoulHp", _left, true];
				_objHit call GhoulDodge;
		};
  };
}];

_mutant addEventHandler ["Killed", {
  _this spawn FALLOUT_ghoul_Death;
}];


[_mutant] spawn FALLOUT_ghoul_pathFind;

if (_isAmbient) then {
[_mutant] spawn FALLOUT_ghoul_idle;
};
if (_isRadioactive) then {
[[_mutant], FALLOUT_RadMutant] remoteExec ["spawn",0,true];
};
if (_isGloving) then {
[[_mutant, [0.2,1,0.7]], FALLOUT_GlovingEffect] remoteExec ["spawn",0,true];
};
if !(_isHopper) then {
_mutant setVariable ["AI_CanMakeSpecAttack",1]; 
};





sleep 0.1;
_actFr = [{
    _array = _this select 0;
    _mutant = _array select 0;
    _mutant action ["SwitchWeapon", _mutant, _mutant, 100]; 
	if (
		!(animationState _mutant == "IMS_Rifle_Sync_Blunt_back_victim") and 
		!(animationState _mutant == "IMS_Rifle_Sync_Blunt_front_victim") and 
		!(animationState _mutant == "IMS_Rifle_Sync_Knife_back_reversed_victim") and 
		!(animationState _mutant == "IMS_Rifle_Sync_Knife_back_victim") and 
		!(animationState _mutant == "IMS_Rifle_Sync_Knife_front_reversed_victim") and 
		!(animationState _mutant == "IMS_Rifle_Sync_Knife_front_victim") and 
		!(animationState _mutant == "IMS_Rifle_Sync_Knife_front_victim_1") and 
		!(animationState _mutant == "IMS_Rifle_Sync_Player_1_victim") and 
		!(animationState _mutant == "IMS_Rifle_Sync_Player_2_victim")
	) then {
	_mutant allowDamage false;
	_mutant disableAI "MINEDETECTION";
	_mutant disableAI "WEAPONAIM";
	_mutant disableAI "SUPPRESSION";
	_mutant disableAI "COVER";
	_mutant disableAI "AIMINGERROR";
	_mutant disableAI "TARGET";
	_mutant disableAI "AUTOCOMBAT";
	_mutant disableAI "FSM";
	_mutant setBehaviour "CARELESS";  
	{ 
	 _ifInter = lineIntersects [ getPosASL _mutant, eyePos _x, _mutant, _x];
		if (!(_ifInter)) then {
			 _mutant reveal [_x, 4]; 
		};
	} forEach nearestObjects [_mutant, ["Man"], 40];  

	_myNearestEnemy = _mutant findNearestEnemy _mutant;
	if (isNil {_mutant getVariable "AI_CanMakeSpecAttack"}) then {
	if ((_mutant distance _myNearestEnemy) <= 4) then {
	    if (((_mutant worldToModel (_myNearestEnemy modelToWorld [0, 0, 0])) select 1) > 0) then {
		    [_mutant] spawn FALLOUT_ghoul_attack;
	    };
	};
	}else{
	if ((_mutant distance _myNearestEnemy) <= 2.6) then {
	    if (((_mutant worldToModel (_myNearestEnemy modelToWorld [0, 0, 0])) select 1) > 0) then {
		    [_mutant] spawn FALLOUT_ghoul_attack;
	    };
	};
	};
    };
	
}, 0.2, [_mutant]] call CBA_fnc_addPerFrameHandler;




waitUntil {sleep 0.5; !(alive _mutant)};
[_actFr] call CBA_fnc_removePerFrameHandler;
_mutant removeAllEventHandlers "HandleDamage";