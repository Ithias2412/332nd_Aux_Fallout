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


_unitWithSword setVariable ["IMS_EventHandler_Hit",{
_target = _this select 0;
_shooter = _this select 1;
_weapon = _this select 2;
if (side _target == side _shooter) exitWith {};
[_target,[1, true, _shooter]] remoteExec ["setDamage",2];
},true];

_unitWithSword spawn {
	while {alive _this} do {
		_noise = selectRandom ["brahmin_moo_1","brahmin_moo_2","brahmin_moo_3","brahmin_noise_1","brahmin_noise_2","brahmin_noise_3","brahmin_noise_4"];
		if (_noise == "brahmin_moo_1" || _noise == "brahmin_moo_2" || _noise == "brahmin_moo_3") then {
			[_this,_noise,300] call CBA_fnc_GlobalSay3D;
			uiSleep 5;
			[_this,selectRandom ["brahmin_noise_1","brahmin_noise_2","brahmin_noise_3","brahmin_noise_4"],80] call CBA_fnc_GlobalSay3D;
			uiSleep (10 + random 15);
		}else{
		    [_this,_noise,50] call CBA_fnc_GlobalSay3D;
			uiSleep (3 + random 5);
		};
	};
};


_unitWithSword addAction ["<t color='#FF9E00' size='1.35' font = 'PuristaSemibold'><img size='2' image='a3\3den\data\cfgwaypoints\getinnearest_ca.paa'/> Ride the Brahmin</t>",
	{
		params ["_target", "_caller", "_actionId", "_arguments"];
		_caller attachTo [_target,[0,-0.3,0.3],"Bramin_Spine_1",true];  
		[_caller, "passenger_scooter_01_settlein"] remoteExec ["switchMove",0];
		_caller remoteControl _target;
		_target switchCamera "External";
		_target setVariable ["IsOsedlal",1];
		inGameUISetEventHandler ["Action", "if ((_this select 3 == 'BackFromUAV') || (_this select 0 isKindOf 'WBK_Brahmin_1')) then {(_this select 0) setVariable ['IsOsedlal',nil];inGameUISetEventHandler ['Action', ''];true}"];
		waitUntil {
			if ((isNull _target) || (isNull _caller)) exitWith { true };
			!(alive _target) || !(alive _caller) || (isNil {_target getVariable "IsOsedlal"})
		};
		_caller remoteControl objNull;
		_caller switchCamera "External";
		_caller attachTo [_target,[0.9,-0.3,-0.3],"Bramin_Spine_1",true]; 
		[_caller, "AcrgPknlMstpSnonWnonDnon_AmovPercMstpSnonWnonDnon_getOutMedium"] remoteExec ["switchMove",0];
		[_caller, "AcrgPknlMstpSnonWnonDnon_AmovPercMstpSnonWnonDnon_getOutMedium"] remoteExec ["playMoveNow",0];
		uiSleep 0.1;
		detach player;
	},
	nil,
	1.5,
	true,
	true,
	"",
	"{_x isKindOf 'MAN'} count attachedObjects _target == 0 && alive _target && alive _this && backpack _target == ''",
	3,
	false,
	"",
	""
];
[_unitWithSword, {
	_this removeAllEventHandlers "HitPart";
	_this addEventHandler [
		"HitPart",
		{
			(_this select 0) params ["_target","_shooter","_bullet","_position","_velocity","_selection","_ammo","_direction","_radius","_surface","_direct"];
			if ((_target == _shooter) or (isNull _shooter) or !(alive _target)) exitWith {};
			_isExplosive = _ammo select 3;
			_isEnoughDamage = _ammo select 0;
			if !(isNil "WBK_ZombiesShowDebugDamage") then {
			systemChat str _isEnoughDamage;
			};
			_vv = _target getVariable "WBK_SynthHP";
			_new_vv = _vv - _isEnoughDamage;
			if ((_new_vv <= 0) or (_isExplosive == 1)) exitWith {
				[_target,"HitPart"] remoteExec ["removeAllEventHandlers",0];
				_target setDamage 1;
			};
			_target setVariable ["WBK_SynthHP",_new_vv,true];
			_target enableAI "MOVE";
			[_target,selectRandom ["brahmin_hit_1","brahmin_hit_2","brahmin_hit_3"],40, 1] execVM "\WebKnight_StarWars_Mechanic\createSoundGlobal.sqf";
		}
	];
}] remoteExec ["spawn", 0, true];

if (backpack _unitWithSword == "Brahmin_Pack_2") then {
	_BR_veh = "Lantern_01_green_F" createVehicle [0,0,0];
	_BR_veh attachTo [_unitWithSword,[-0.52,0.1,0.3],"Bramin_Spine_1",true];
	waitUntil {sleep 1; 
	if (isNull _unitWithSword) exitWith { true };
	!(alive _unitWithSword)
	};
	deleteVehicle _BR_veh;
};