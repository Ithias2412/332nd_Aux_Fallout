class CfgPatches
{
	class LTTH_Aux_Creatures
	{
		name = "LTTH Aux - Creatures";
		author = "LTTH";
		units[] = {};
		weapons[] = {};
		requiredVersion = 2.14;
		requiredAddons[] = {"am_armor_texmat", "AM_Life_Robots", "fallout_uniform", "fallout_uniform_03", "O_Supermutants", "WBK_AM_CustomSkelCreatures", "FALLOUT_WebKnigtsStuff", "WBK_MeleeMechanics", "cba_main", "cba_xeh", "LTTH_Aux_Core", "LTTH_Aux_Armor_Tiers"};
		skipWhenMissingDependencies = 1;
	};
};

class CfgFunctions
{
	class LTTH
	{
		class Creatures
		{
			file = "\LTTH_Aux\Creatures\functions";
			class smMeleeHealth {};
			class imsRush {};
			class protectronAI {};
			class securitronAI {};
			class deathclawAI {};
			class radroachAI {};
			class brahminAI {};
			class ghoulInit {};
		};
	};
};

class Extended_Init_EventHandlers
{
	class B_soldier_Melee_RUSH_OCimport_02
	{
		class LTTH_Aux_Creatures
		{
			init = "_this call LTTH_fnc_smMeleeHealth";
		};
	};
};

class Extended_InitPost_EventHandlers
{
	class WBK_Protectron_1
	{
		class AI_Protectron_Init
		{
			init = "_unit = _this select 0; if (local _unit) then {_unit spawn LTTH_fnc_protectronAI;};";
		};
	};
	class WBK_Securitron_1
	{
		class AI_Securitron_Init
		{
			init = "_unit = _this select 0; if (local _unit) then {_unit spawn LTTH_fnc_securitronAI;};";
		};
	};
	class WBK_Deathclaw_1
	{
		class AI_Deathclaw_Init
		{
			init = "_unit = _this select 0; if (local _unit) then {_unit spawn LTTH_fnc_deathclawAI;};";
		};
	};
	class WBK_Radroach_1
	{
		class AI_Radroach_Init
		{
			init = "_unit = _this select 0; if (local _unit) then {_unit spawn LTTH_fnc_radroachAI;};";
		};
	};
	class WBK_Brahmin_1
	{
		class AI_Brahmin_Init
		{
			init = "_unit = _this select 0; if (local _unit) then {_unit spawn LTTH_fnc_brahminAI;};";
		};
	};
	class AM_Ghoul_Default
	{
		class AM_Ghoul_Default_init
		{
			init = "_unit = _this select 0; if (local _unit) then {[_unit, false, false,false, false] spawn LTTH_fnc_ghoulInit;};";
		};
	};
	class AM_Ghoul_Rad
	{
		class AM_Ghoul_Rad_init
		{
			init = "_unit = _this select 0; if (local _unit) then {[_unit, false, true,true, false] spawn LTTH_fnc_ghoulInit;};";
		};
	};
	class AM_Ghoul_Hopper
	{
		class AM_Ghoul_Hopper_init
		{
			init = "_unit = _this select 0; if (local _unit) then {[_unit, true, false,false, false] spawn LTTH_fnc_ghoulInit;};";
		};
	};
	class AM_Ghoul_RadHop
	{
		class AM_Ghoul_RadHop_init
		{
			init = "_unit = _this select 0; if (local _unit) then {[_unit, true, true,true, false] spawn LTTH_fnc_ghoulInit;};";
		};
	};
	class AM_Ghoul_Glow
	{
		class AM_Ghoul_Glow_init
		{
			init = "_unit = _this select 0; if (local _unit) then {[_unit, false, false,true, false] spawn LTTH_fnc_ghoulInit;};";
		};
	};
	class AM_Ghoul_GlowHop
	{
		class AM_Ghoul_GlowHop_init
		{
			init = "_unit = _this select 0; if (local _unit) then {[_unit, true, false,true, false] spawn LTTH_fnc_ghoulInit;};";
		};
	};
	class AM_Ghoul_O_Default
	{
		class AM_Ghoul_Default_init_O
		{
			init = "_unit = _this select 0; if (local _unit) then {[_unit, false, false,false, false] spawn LTTH_fnc_ghoulInit;};";
		};
	};
	class AM_Ghoul_O_Rad
	{
		class AM_Ghoul_Rad_init_O
		{
			init = "_unit = _this select 0; if (local _unit) then {[_unit, false, true,true, false] spawn LTTH_fnc_ghoulInit;};";
		};
	};
	class AM_Ghoul_O_Hopper
	{
		class AM_Ghoul_Hopper_init_O
		{
			init = "_unit = _this select 0; if (local _unit) then {[_unit, true, false,false, false] spawn LTTH_fnc_ghoulInit;};";
		};
	};
	class AM_Ghoul_O_RadHop
	{
		class AM_Ghoul_RadHop_init_O
		{
			init = "_unit = _this select 0; if (local _unit) then {[_unit, true, true,true, false] spawn LTTH_fnc_ghoulInit;};";
		};
	};
	class AM_Ghoul_O_Glow
	{
		class AM_Ghoul_Glow_init_O
		{
			init = "_unit = _this select 0; if (local _unit) then {[_unit, false, false,true, false] spawn LTTH_fnc_ghoulInit;};";
		};
	};
	class AM_Ghoul_O_GlowHop
	{
		class AM_Ghoul_GlowHop_init_O
		{
			init = "_unit = _this select 0; if (local _unit) then {[_unit, true, false,true, false] spawn LTTH_fnc_ghoulInit;};";
		};
	};
	class AM_Ghoul_I_Default
	{
		class AM_Ghoul_Default_init_I
		{
			init = "_unit = _this select 0; if (local _unit) then {[_unit, false, false,false, false] spawn LTTH_fnc_ghoulInit;};";
		};
	};
	class AM_Ghoul_I_Rad
	{
		class AM_Ghoul_Rad_init_I
		{
			init = "_unit = _this select 0; if (local _unit) then {[_unit, false, true,true, false] spawn LTTH_fnc_ghoulInit;};";
		};
	};
	class AM_Ghoul_I_Hopper
	{
		class AM_Ghoul_Hopper_init_I
		{
			init = "_unit = _this select 0; if (local _unit) then {[_unit, true, false,false, false] spawn LTTH_fnc_ghoulInit;};";
		};
	};
	class AM_Ghoul_I_RadHop
	{
		class AM_Ghoul_RadHop_init_I
		{
			init = "_unit = _this select 0; if (local _unit) then {[_unit, true, true,true, false] spawn LTTH_fnc_ghoulInit;};";
		};
	};
	class AM_Ghoul_I_Glow
	{
		class AM_Ghoul_Glow_init_I
		{
			init = "_unit = _this select 0; if (local _unit) then {[_unit, false, false,true, false] spawn LTTH_fnc_ghoulInit;};";
		};
	};
	class AM_Ghoul_I_GlowHop
	{
		class AM_Ghoul_GlowHop_init_I
		{
			init = "_unit = _this select 0; if (local _unit) then {[_unit, true, false,true, false] spawn LTTH_fnc_ghoulInit;};";
		};
	};
	class AM_Ghoul_C_Default
	{
		class AM_Ghoul_Default_init_C
		{
			init = "_unit = _this select 0; if (local _unit) then {[_unit, false, false,false, false] spawn LTTH_fnc_ghoulInit;};";
		};
	};
	class AM_Ghoul_C_Rad
	{
		class AM_Ghoul_Rad_init_C
		{
			init = "_unit = _this select 0; if (local _unit) then {[_unit, false, true,true, false] spawn LTTH_fnc_ghoulInit;};";
		};
	};
	class AM_Ghoul_C_Hopper
	{
		class AM_Ghoul_Hopper_init_C
		{
			init = "_unit = _this select 0; if (local _unit) then {[_unit, true, false,false, false] spawn LTTH_fnc_ghoulInit;};";
		};
	};
	class AM_Ghoul_C_RadHop
	{
		class AM_Ghoul_RadHop_init_C
		{
			init = "_unit = _this select 0; if (local _unit) then {[_unit, true, true,true, false] spawn LTTH_fnc_ghoulInit;};";
		};
	};
	class AM_Ghoul_C_Glow
	{
		class AM_Ghoul_Glow_init_C
		{
			init = "_unit = _this select 0; if (local _unit) then {[_unit, false, false,true, false] spawn LTTH_fnc_ghoulInit;};";
		};
	};
	class AM_Ghoul_C_GlowHop
	{
		class AM_Ghoul_GlowHop_init_C
		{
			init = "_unit = _this select 0; if (local _unit) then {[_unit, true, false,true, false] spawn LTTH_fnc_ghoulInit;};";
		};
	};
	class B_soldier_Melee_RUSH
	{
		class AI_Melee_B_Rush_init
		{
			exclude[] = {"B_soldier_Melee_RUSH_OCimport_02"};
		};
	};
	class B_soldier_Melee_RUSH_OCimport_02
	{
		class LTTH_Aux_Creatures
		{
			init = "_unit = _this select 0; if (local _unit) then {[_unit] spawn LTTH_fnc_imsRush;};";
		};
	};
};

class CfgVehicles
{
	class WBK_C_ExportClass;
	class AM_ARMOR_SM_Heavy;
	class WBK_Deathclaw_1: WBK_C_ExportClass
	{
		WBK_Creature_Health = 180;
	};
	class WBK_Deathclaw_2: WBK_Deathclaw_1
	{
		WBK_Creature_Health = 90;
	};
	class WBK_Deathclaw_3: WBK_Deathclaw_1
	{
		WBK_Creature_Health = 150;
	};
	class WBK_Deathclaw_4: WBK_Deathclaw_1
	{
		WBK_Creature_Health = 330;
	};
	class WBK_Deathclaw_5: WBK_Deathclaw_1
	{
		WBK_Creature_Health = 450;
	};
	class WBK_Brahmin_1: WBK_C_ExportClass
	{
		WBK_Creature_Health = 30;
	};
	class WBK_Securitron_1: WBK_C_ExportClass
	{
		WBK_Robot_Health = 180;
	};
	class WBK_Securitron_2: WBK_Securitron_1
	{
		WBK_Robot_Health = 180;
	};
	class WBK_Securitron_3: WBK_Securitron_1
	{
		WBK_Robot_Health = 240;
	};
	class WBK_Securitron_4: WBK_Securitron_1
	{
		WBK_Robot_Health = 180;
	};
	class WBK_Securitron_Victor: WBK_Securitron_1
	{
		WBK_Robot_Health = 450;
	};
	class WBK_Protectron_1: WBK_C_ExportClass
	{
		WBK_Robot_Health = 45;
	};
	class AM_Protectron_VaultTec: WBK_Protectron_1
	{
		WBK_Robot_Health = 45;
	};
	class AM_Protectron_Brotherhood: WBK_Protectron_1
	{
		WBK_Robot_Health = 45;
	};
	class AM_Protectron_PreWar_Police: WBK_Protectron_1
	{
		WBK_Robot_Health = 45;
	};
	class AM_Protectron_PreWar_Medic: WBK_Protectron_1
	{
		WBK_Robot_Health = 45;
	};
	class AM_Protectron_NCR: WBK_Protectron_1
	{
		WBK_Robot_Health = 60;
	};
	class NCR_Super_Mutant_Powder_Gangers_body: AM_ARMOR_SM_Heavy
	{
		armor = 1.7;
	};
	class NCR_Super_Mutant_Chauncey_body: NCR_Super_Mutant_Powder_Gangers_body
	{
		armor = 1.7;
	};
	class NCR_Super_Mutant_Powder_Gangers_02_body: AM_ARMOR_SM_Heavy
	{
		armor = 1.7;
	};
	class sm_unarmored_2_body: AM_ARMOR_SM_Heavy
	{
		armor = 1;
	};
	class sm_unarmored_2_body_OCimport_01: sm_unarmored_2_body
	{
		armor = 1;
	};
	class sm_unarmored_2_body_OCimport_02: sm_unarmored_2_body_OCimport_01
	{
		armor = 1;
	};
	class O_Supermutants_Supermutant_Minigun_01: sm_unarmored_2_body_OCimport_02
	{
		armor = 1.7;
	};
	class O_Supermutants_Supermutant_Chinese_Assault_Rifle_01: O_Supermutants_Supermutant_Minigun_01
	{
		armor = 1.7;
	};
	class O_Supermutants_Supermutant_Assault_Rifle_01: O_Supermutants_Supermutant_Chinese_Assault_Rifle_01
	{
		armor = 1;
	};
	class O_Supermutants_Supermutant_Grenade_Launcher_01: O_Supermutants_Supermutant_Assault_Rifle_01
	{
		armor = 1.4;
	};
	class O_Supermutants_Supermutant_Hunting_Rifle_01: O_Supermutants_Supermutant_Grenade_Launcher_01
	{
		armor = 1;
	};
	class O_Supermutants_Supermutant_Hunting_Shotgun_01: O_Supermutants_Supermutant_Hunting_Rifle_01
	{
		armor = 1;
	};
	class O_Supermutants_Supermutant_Light_Machinegun_01: O_Supermutants_Supermutant_Hunting_Shotgun_01
	{
		armor = 1.4;
	};
	class O_Supermutants_Nightkin_Incinerator_01: O_Supermutants_Supermutant_Light_Machinegun_01
	{
		armor = 1.7;
	};
	class O_Supermutants_Nightkin_Assault_Carbine_01: O_Supermutants_Nightkin_Incinerator_01
	{
		armor = 1.4;
	};
	class O_Supermutants_Nightkin_Hunting_Rifle_01: O_Supermutants_Nightkin_Assault_Carbine_01
	{
		armor = 1;
	};
	class sm_heavy_1_body: AM_ARMOR_SM_Heavy
	{
		armor = 1.7;
	};
	class sm_heavy_1_Brn_body: AM_ARMOR_SM_Heavy
	{
		armor = 1.7;
	};
	class sm_heavy_1_DC_body: AM_ARMOR_SM_Heavy
	{
		armor = 1.7;
	};
	class sm_heavy_1_NK_1_body: AM_ARMOR_SM_Heavy
	{
		armor = 1.7;
	};
	class sm_heavy_1_NK_2_body: AM_ARMOR_SM_Heavy
	{
		armor = 1.7;
	};
	class sm_heavy_2_body: AM_ARMOR_SM_Heavy
	{
		armor = 1.7;
	};
	class sm_heavy_2_Brn_body: AM_ARMOR_SM_Heavy
	{
		armor = 1.7;
	};
	class sm_heavy_2_DC_body: AM_ARMOR_SM_Heavy
	{
		armor = 1.7;
	};
	class sm_heavy_2_NK_1_body: AM_ARMOR_SM_Heavy
	{
		armor = 1.7;
	};
	class sm_heavy_2_NK_2_body: AM_ARMOR_SM_Heavy
	{
		armor = 1.7;
	};
	class sm_light_1_body: AM_ARMOR_SM_Heavy
	{
		armor = 1;
	};
	class sm_light_1_Brn_body: AM_ARMOR_SM_Heavy
	{
		armor = 1;
	};
	class sm_light_1_DC_body: AM_ARMOR_SM_Heavy
	{
		armor = 1;
	};
	class sm_light_1_NK_1_body: AM_ARMOR_SM_Heavy
	{
		armor = 1;
	};
	class sm_light_1_NK_2_body: AM_ARMOR_SM_Heavy
	{
		armor = 1;
	};
	class sm_light_2_body: AM_ARMOR_SM_Heavy
	{
		armor = 1;
	};
	class sm_light_2_Brn_body: AM_ARMOR_SM_Heavy
	{
		armor = 1;
	};
	class sm_light_2_DC_body: AM_ARMOR_SM_Heavy
	{
		armor = 1;
	};
	class sm_light_2_NK_1_body: AM_ARMOR_SM_Heavy
	{
		armor = 1;
	};
	class sm_light_2_NK_2_body: AM_ARMOR_SM_Heavy
	{
		armor = 1;
	};
	class sm_medium_1_body: AM_ARMOR_SM_Heavy
	{
		armor = 1.4;
	};
	class sm_medium_1_Brn_body: AM_ARMOR_SM_Heavy
	{
		armor = 1.4;
	};
	class sm_medium_1_DC_body: AM_ARMOR_SM_Heavy
	{
		armor = 1.4;
	};
	class sm_medium_1_NK_1_body: AM_ARMOR_SM_Heavy
	{
		armor = 1.4;
	};
	class sm_medium_1_NK_2_body: AM_ARMOR_SM_Heavy
	{
		armor = 1.4;
	};
	class sm_medium_2_body: AM_ARMOR_SM_Heavy
	{
		armor = 1.4;
	};
	class sm_medium_2_Brn_body: AM_ARMOR_SM_Heavy
	{
		armor = 1.4;
	};
	class sm_medium_2_DC_body: AM_ARMOR_SM_Heavy
	{
		armor = 1.4;
	};
	class sm_medium_2_NK_1_body: AM_ARMOR_SM_Heavy
	{
		armor = 1.4;
	};
	class sm_medium_2_NK_2_body: AM_ARMOR_SM_Heavy
	{
		armor = 1.4;
	};
	class sm_scout_2_body: AM_ARMOR_SM_Heavy
	{
		armor = 1;
	};
	class sm_scout_2_Brn_body: AM_ARMOR_SM_Heavy
	{
		armor = 1;
	};
	class sm_scout_2_DC_body: AM_ARMOR_SM_Heavy
	{
		armor = 1;
	};
	class sm_scout_2_NK_1_body: AM_ARMOR_SM_Heavy
	{
		armor = 1;
	};
	class sm_scout_2_NK_2_body: AM_ARMOR_SM_Heavy
	{
		armor = 1;
	};
	class sm_unarmored_1_Brn_body: AM_ARMOR_SM_Heavy
	{
		armor = 1;
	};
	class sm_unarmored_1_DC_body: AM_ARMOR_SM_Heavy
	{
		armor = 1;
	};
	class sm_unarmored_1_NK_1_body: AM_ARMOR_SM_Heavy
	{
		armor = 1;
	};
	class sm_unarmored_1_NK_2_body: AM_ARMOR_SM_Heavy
	{
		armor = 1;
	};
	class sm_unarmored_2_Brn_body: AM_ARMOR_SM_Heavy
	{
		armor = 1;
	};
	class sm_unarmored_2_DC_body: AM_ARMOR_SM_Heavy
	{
		armor = 1;
	};
	class sm_unarmored_2_NK_1_body: AM_ARMOR_SM_Heavy
	{
		armor = 1;
	};
	class sm_unarmored_2_NK_2_body: AM_ARMOR_SM_Heavy
	{
		armor = 1;
	};
	class smspinebreakerlight_body: AM_ARMOR_SM_Heavy
	{
		armor = 1;
	};
	class Super_Mutant_CombatArmor_body: NCR_Super_Mutant_Powder_Gangers_02_body
	{
		armor = 1.7;
	};
	class Super_Mutant_CombatArmor_Black_body: Super_Mutant_CombatArmor_body
	{
		armor = 1.7;
	};
	class Super_Mutant_CombatArmor_Black_Green_body: Super_Mutant_CombatArmor_body
	{
		armor = 1.7;
	};
	class Super_Mutant_CombatArmor_darkgreen_body: Super_Mutant_CombatArmor_body
	{
		armor = 1.7;
	};
	class Super_Mutant_CombatArmor_Desert_body: Super_Mutant_CombatArmor_body
	{
		armor = 1.7;
	};
	class Super_Mutant_CombatArmor_gobi_body: Super_Mutant_CombatArmor_body
	{
		armor = 1.7;
	};
	class Super_Mutant_CombatArmor_grey_body: Super_Mutant_CombatArmor_body
	{
		armor = 1.7;
	};
	class Super_Mutant_CombatArmor_Snow_body: Super_Mutant_CombatArmor_body
	{
		armor = 1.7;
	};
	class Super_Mutant_CombatArmor_usmilitary_body: Super_Mutant_CombatArmor_body
	{
		armor = 1.7;
	};
};
