class CfgPatches
{
	class LTTH_Aux_NCR
	{
		name = "LTTH Aux - NCR Faction";
		author = "LTTH";
		units[] = {"LTTH_NCR_Rifleman", "LTTH_NCR_SquadLeader", "LTTH_NCR_Carbine", "LTTH_NCR_Autorifleman", "LTTH_NCR_Marksman", "LTTH_NCR_AT", "LTTH_NCR_Medic", "LTTH_NCR_Crewman", "LTTH_NCR_Pilot"};
		weapons[] = {};
		requiredVersion = 2.14;
		requiredAddons[] = {"A3_Weapons_F", "fallout_uniform", "Fallout_fractions", "LTTH_Aux_NCR_Uniforms", "LTTH_Aux_Service_Rifle", "LTTH_Aux_Assault_Carbine", "LTTH_Aux_LMG", "LTTH_Aux_Marksman_Rifle", "LTTH_Aux_SMG", "LTTH_Aux_Pistol_9mm", "LTTH_Aux_AT_Launcher"};
		skipWhenMissingDependencies = 1;
	};
};

class CfgFactionClasses
{
	class LTTH_NCR
	{
		displayName = "[LTTH] New California Republic";
		priority = 1;
		side = 1;
		icon = "";
	};
};

class CfgEditorSubcategories
{
	class LTTH_EdSubcat_Infantry
	{
		displayName = "[Inf] Infantry";
	};
};

class CfgVehicles
{
	class LTTH_NCR_Trooper_01_body;
	class LTTH_NCR_Rifleman: LTTH_NCR_Trooper_01_body
	{
		scope = 2;
		scopeCurator = 2;
		author = "LTTH";
		displayName = "Rifleman";
		side = 1;
		faction = "LTTH_NCR";
		editorSubcategory = "LTTH_EdSubcat_Infantry";
		uniformClass = "LTTH_NCR_Trooper_01_Uniform";
		weapons[] = {"LTTH_ServiceRifle", "Throw", "Put"};
		respawnWeapons[] = {"LTTH_ServiceRifle", "Throw", "Put"};
		magazines[] = {"LTTH_30Rnd_556_S1", "LTTH_30Rnd_556_S1", "LTTH_30Rnd_556_S1", "LTTH_30Rnd_556_S1", "LTTH_30Rnd_556_S1", "LTTH_30Rnd_556_S1", "SmokeShell", "SmokeShellGreen"};
		respawnMagazines[] = {"LTTH_30Rnd_556_S1", "LTTH_30Rnd_556_S1", "LTTH_30Rnd_556_S1", "LTTH_30Rnd_556_S1", "LTTH_30Rnd_556_S1", "LTTH_30Rnd_556_S1", "SmokeShell", "SmokeShellGreen"};
		linkedItems[] = {"ItemMap", "ItemCompass", "ItemWatch", "ItemRadio", "AM_AvBagInvis", "LTTH_NCR_Trooper_Helm", "trouper_mask"};
		respawnLinkedItems[] = {"ItemMap", "ItemCompass", "ItemWatch", "ItemRadio", "AM_AvBagInvis", "LTTH_NCR_Trooper_Helm", "trouper_mask"};
		backpack = "";
	};
	class LTTH_NCR_SquadLeader: LTTH_NCR_Rifleman
	{
		author = "LTTH";
		displayName = "Squad Leader";
		weapons[] = {"LTTH_ServiceRifle", "LTTH_Pistol9mm", "Binocular", "Throw", "Put"};
		respawnWeapons[] = {"LTTH_ServiceRifle", "LTTH_Pistol9mm", "Binocular", "Throw", "Put"};
		magazines[] = {"LTTH_30Rnd_556_S1", "LTTH_30Rnd_556_S1", "LTTH_30Rnd_556_S1", "LTTH_30Rnd_556_S1", "LTTH_30Rnd_556_S1", "LTTH_30Rnd_556_S1", "LTTH_20Rnd_9mm_P", "LTTH_20Rnd_9mm_P", "SmokeShell", "SmokeShellGreen", "SmokeShellRed", "SmokeShellBlue", "AM_frag_throw", "AM_frag_throw"};
		respawnMagazines[] = {"LTTH_30Rnd_556_S1", "LTTH_30Rnd_556_S1", "LTTH_30Rnd_556_S1", "LTTH_30Rnd_556_S1", "LTTH_30Rnd_556_S1", "LTTH_30Rnd_556_S1", "LTTH_20Rnd_9mm_P", "LTTH_20Rnd_9mm_P", "SmokeShell", "SmokeShellGreen", "SmokeShellRed", "SmokeShellBlue", "AM_frag_throw", "AM_frag_throw"};
		Items[] = {"ACE_fieldDressing", "ACE_fieldDressing", "ACE_fieldDressing", "ACE_fieldDressing", "ACE_packingBandage", "ACE_packingBandage", "ACE_tourniquet", "ACE_morphine"};
		respawnItems[] = {"ACE_fieldDressing", "ACE_fieldDressing", "ACE_fieldDressing", "ACE_fieldDressing", "ACE_packingBandage", "ACE_packingBandage", "ACE_tourniquet", "ACE_morphine"};
		linkedItems[] = {"ItemMap", "ItemCompass", "ItemWatch", "ItemRadio", "AM_AvBagInvis", "LTTH_NCR_Trooper_Helm", "trouper_mask", "ItemGPS"};
		respawnLinkedItems[] = {"ItemMap", "ItemCompass", "ItemWatch", "ItemRadio", "AM_AvBagInvis", "LTTH_NCR_Trooper_Helm", "trouper_mask", "ItemGPS"};
	};
	class LTTH_NCR_Carbine: LTTH_NCR_Rifleman
	{
		author = "LTTH";
		displayName = "Rifleman (Carbine)";
		weapons[] = {"LTTH_AssaultCarbine", "Throw", "Put"};
		respawnWeapons[] = {"LTTH_AssaultCarbine", "Throw", "Put"};
		magazines[] = {"LTTH_45Rnd_556_S2", "LTTH_45Rnd_556_S2", "LTTH_45Rnd_556_S2", "LTTH_45Rnd_556_S2", "LTTH_45Rnd_556_S2", "SmokeShell", "SmokeShellGreen", "AM_frag_throw", "AM_frag_throw"};
		respawnMagazines[] = {"LTTH_45Rnd_556_S2", "LTTH_45Rnd_556_S2", "LTTH_45Rnd_556_S2", "LTTH_45Rnd_556_S2", "LTTH_45Rnd_556_S2", "SmokeShell", "SmokeShellGreen", "AM_frag_throw", "AM_frag_throw"};
		Items[] = {"ACE_fieldDressing", "ACE_fieldDressing", "ACE_fieldDressing", "ACE_fieldDressing", "ACE_packingBandage", "ACE_packingBandage", "ACE_tourniquet", "ACE_morphine"};
		respawnItems[] = {"ACE_fieldDressing", "ACE_fieldDressing", "ACE_fieldDressing", "ACE_fieldDressing", "ACE_packingBandage", "ACE_packingBandage", "ACE_tourniquet", "ACE_morphine"};
	};
	class LTTH_NCR_Autorifleman: LTTH_NCR_Rifleman
	{
		author = "LTTH";
		displayName = "Autorifleman";
		weapons[] = {"LTTH_LMG", "LTTH_Pistol9mm", "Throw", "Put"};
		respawnWeapons[] = {"LTTH_LMG", "LTTH_Pistol9mm", "Throw", "Put"};
		magazines[] = {"LTTH_200Rnd_556_M2", "LTTH_200Rnd_556_M2", "LTTH_20Rnd_9mm_P", "LTTH_20Rnd_9mm_P", "SmokeShell", "SmokeShellGreen"};
		respawnMagazines[] = {"LTTH_200Rnd_556_M2", "LTTH_200Rnd_556_M2", "LTTH_20Rnd_9mm_P", "LTTH_20Rnd_9mm_P", "SmokeShell", "SmokeShellGreen"};
		Items[] = {"ACE_fieldDressing", "ACE_fieldDressing", "ACE_fieldDressing", "ACE_fieldDressing", "ACE_packingBandage", "ACE_packingBandage", "ACE_tourniquet", "ACE_morphine"};
		respawnItems[] = {"ACE_fieldDressing", "ACE_fieldDressing", "ACE_fieldDressing", "ACE_fieldDressing", "ACE_packingBandage", "ACE_packingBandage", "ACE_tourniquet", "ACE_morphine"};
		backpack = "Backpack_01";
		backpackItems = NOTHING;
	};
	class LTTH_NCR_Marksman: LTTH_NCR_Rifleman
	{
		author = "LTTH";
		displayName = "Marksman";
		weapons[] = {"LTTH_MarksmanRifle", "LTTH_Pistol9mm", "Throw", "Put"};
		respawnWeapons[] = {"LTTH_MarksmanRifle", "LTTH_Pistol9mm", "Throw", "Put"};
		magazines[] = {"LTTH_20Rnd_762_L2", "LTTH_20Rnd_762_L2", "LTTH_20Rnd_762_L2", "LTTH_20Rnd_762_L2", "LTTH_20Rnd_762_L2", "LTTH_20Rnd_762_L2", "LTTH_20Rnd_9mm_P", "LTTH_20Rnd_9mm_P", "SmokeShell", "SmokeShellGreen"};
		respawnMagazines[] = {"LTTH_20Rnd_762_L2", "LTTH_20Rnd_762_L2", "LTTH_20Rnd_762_L2", "LTTH_20Rnd_762_L2", "LTTH_20Rnd_762_L2", "LTTH_20Rnd_762_L2", "LTTH_20Rnd_9mm_P", "LTTH_20Rnd_9mm_P", "SmokeShell", "SmokeShellGreen"};
		Items[] = {"ACE_fieldDressing", "ACE_fieldDressing", "ACE_fieldDressing", "ACE_fieldDressing", "ACE_packingBandage", "ACE_packingBandage", "ACE_tourniquet", "ACE_morphine"};
		respawnItems[] = {"ACE_fieldDressing", "ACE_fieldDressing", "ACE_fieldDressing", "ACE_fieldDressing", "ACE_packingBandage", "ACE_packingBandage", "ACE_tourniquet", "ACE_morphine"};
	};
	class LTTH_NCR_AT: LTTH_NCR_Rifleman
	{
		author = "LTTH";
		displayName = "Rifleman (AT)";
		weapons[] = {"LTTH_ServiceRifle", "LTTH_launch_AT", "Throw", "Put"};
		respawnWeapons[] = {"LTTH_ServiceRifle", "LTTH_launch_AT", "Throw", "Put"};
		magazines[] = {"LTTH_30Rnd_556_S1", "LTTH_30Rnd_556_S1", "LTTH_30Rnd_556_S1", "LTTH_30Rnd_556_S1", "LTTH_30Rnd_556_S1", "LTTH_AT_Rocket", "LTTH_AT_Rocket", "SmokeShell", "SmokeShellGreen"};
		respawnMagazines[] = {"LTTH_30Rnd_556_S1", "LTTH_30Rnd_556_S1", "LTTH_30Rnd_556_S1", "LTTH_30Rnd_556_S1", "LTTH_30Rnd_556_S1", "LTTH_AT_Rocket", "LTTH_AT_Rocket", "SmokeShell", "SmokeShellGreen"};
		Items[] = {"ACE_fieldDressing", "ACE_fieldDressing", "ACE_fieldDressing", "ACE_fieldDressing", "ACE_packingBandage", "ACE_packingBandage", "ACE_tourniquet", "ACE_morphine"};
		respawnItems[] = {"ACE_fieldDressing", "ACE_fieldDressing", "ACE_fieldDressing", "ACE_fieldDressing", "ACE_packingBandage", "ACE_packingBandage", "ACE_tourniquet", "ACE_morphine"};
		backpack = "Backpack_01";
	};
	class LTTH_NCR_Medic: LTTH_NCR_Rifleman
	{
		author = "LTTH";
		displayName = "Combat Medic";
		weapons[] = {"LTTH_ServiceRifle", "Throw", "Put"};
		respawnWeapons[] = {"LTTH_ServiceRifle", "Throw", "Put"};
		magazines[] = {"LTTH_30Rnd_556_S1", "LTTH_30Rnd_556_S1", "LTTH_30Rnd_556_S1", "LTTH_30Rnd_556_S1", "LTTH_30Rnd_556_S1", "SmokeShell", "SmokeShellGreen", "SmokeShellBlue", "SmokeShellBlue"};
		respawnMagazines[] = {"LTTH_30Rnd_556_S1", "LTTH_30Rnd_556_S1", "LTTH_30Rnd_556_S1", "LTTH_30Rnd_556_S1", "LTTH_30Rnd_556_S1", "SmokeShell", "SmokeShellGreen", "SmokeShellBlue", "SmokeShellBlue"};
		Items[] = {"ACE_fieldDressing", "ACE_fieldDressing", "ACE_fieldDressing", "ACE_fieldDressing", "ACE_fieldDressing", "ACE_fieldDressing", "ACE_fieldDressing", "ACE_fieldDressing", "ACE_fieldDressing", "ACE_fieldDressing", "ACE_packingBandage", "ACE_packingBandage", "ACE_packingBandage", "ACE_packingBandage", "ACE_packingBandage", "ACE_packingBandage", "ACE_packingBandage", "ACE_packingBandage", "ACE_packingBandage", "ACE_packingBandage", "ACE_elasticBandage", "ACE_elasticBandage", "ACE_elasticBandage", "ACE_elasticBandage", "ACE_elasticBandage", "ACE_elasticBandage", "ACE_elasticBandage", "ACE_elasticBandage", "ACE_elasticBandage", "ACE_elasticBandage", "ACE_tourniquet", "ACE_tourniquet", "ACE_tourniquet", "ACE_tourniquet", "ACE_morphine", "ACE_morphine", "ACE_morphine", "ACE_morphine", "ACE_morphine", "ACE_morphine", "ACE_epinephrine", "ACE_epinephrine", "ACE_epinephrine", "ACE_epinephrine", "ACE_epinephrine", "ACE_epinephrine", "ACE_bloodIV_500", "ACE_bloodIV_500", "ACE_bloodIV_500", "ACE_bloodIV_500", "ACE_splint", "ACE_splint", "ACE_splint", "ACE_splint"};
		respawnItems[] = {"ACE_fieldDressing", "ACE_fieldDressing", "ACE_fieldDressing", "ACE_fieldDressing", "ACE_fieldDressing", "ACE_fieldDressing", "ACE_fieldDressing", "ACE_fieldDressing", "ACE_fieldDressing", "ACE_fieldDressing", "ACE_packingBandage", "ACE_packingBandage", "ACE_packingBandage", "ACE_packingBandage", "ACE_packingBandage", "ACE_packingBandage", "ACE_packingBandage", "ACE_packingBandage", "ACE_packingBandage", "ACE_packingBandage", "ACE_elasticBandage", "ACE_elasticBandage", "ACE_elasticBandage", "ACE_elasticBandage", "ACE_elasticBandage", "ACE_elasticBandage", "ACE_elasticBandage", "ACE_elasticBandage", "ACE_elasticBandage", "ACE_elasticBandage", "ACE_tourniquet", "ACE_tourniquet", "ACE_tourniquet", "ACE_tourniquet", "ACE_morphine", "ACE_morphine", "ACE_morphine", "ACE_morphine", "ACE_morphine", "ACE_morphine", "ACE_epinephrine", "ACE_epinephrine", "ACE_epinephrine", "ACE_epinephrine", "ACE_epinephrine", "ACE_epinephrine", "ACE_bloodIV_500", "ACE_bloodIV_500", "ACE_bloodIV_500", "ACE_bloodIV_500", "ACE_splint", "ACE_splint", "ACE_splint", "ACE_splint"};
		backpack = "Backpack_03";
		attendant = 1;
		icon = "iconManMedic";
	};
	class LTTH_NCR_Crewman: LTTH_NCR_Rifleman
	{
		author = "LTTH";
		displayName = "Crewman";
		weapons[] = {"LTTH_SMG", "Throw", "Put"};
		respawnWeapons[] = {"LTTH_SMG", "Throw", "Put"};
		magazines[] = {"LTTH_40Rnd_9mm_S2", "LTTH_40Rnd_9mm_S2", "LTTH_40Rnd_9mm_S2", "LTTH_40Rnd_9mm_S2", "SmokeShell", "SmokeShellGreen"};
		respawnMagazines[] = {"LTTH_40Rnd_9mm_S2", "LTTH_40Rnd_9mm_S2", "LTTH_40Rnd_9mm_S2", "LTTH_40Rnd_9mm_S2", "SmokeShell", "SmokeShellGreen"};
		Items[] = {"ACE_fieldDressing", "ACE_fieldDressing", "ACE_fieldDressing", "ACE_fieldDressing", "ACE_packingBandage", "ACE_packingBandage", "ACE_tourniquet", "ACE_morphine"};
		respawnItems[] = {"ACE_fieldDressing", "ACE_fieldDressing", "ACE_fieldDressing", "ACE_fieldDressing", "ACE_packingBandage", "ACE_packingBandage", "ACE_tourniquet", "ACE_morphine"};
		engineer = 1;
	};
	class LTTH_NCR_Pilot: LTTH_NCR_Rifleman
	{
		author = "LTTH";
		displayName = "Pilot";
		weapons[] = {"LTTH_Pistol9mm", "Throw", "Put"};
		respawnWeapons[] = {"LTTH_Pistol9mm", "Throw", "Put"};
		magazines[] = {"LTTH_20Rnd_9mm_P", "LTTH_20Rnd_9mm_P", "LTTH_20Rnd_9mm_P", "SmokeShell", "SmokeShellGreen"};
		respawnMagazines[] = {"LTTH_20Rnd_9mm_P", "LTTH_20Rnd_9mm_P", "LTTH_20Rnd_9mm_P", "SmokeShell", "SmokeShellGreen"};
		Items[] = {"ACE_fieldDressing", "ACE_fieldDressing", "ACE_fieldDressing", "ACE_fieldDressing", "ACE_packingBandage", "ACE_packingBandage", "ACE_tourniquet", "ACE_morphine"};
		respawnItems[] = {"ACE_fieldDressing", "ACE_fieldDressing", "ACE_fieldDressing", "ACE_fieldDressing", "ACE_packingBandage", "ACE_packingBandage", "ACE_tourniquet", "ACE_morphine"};
	};
};

class CfgGroups
{
	class West
	{
		class LTTH_NCR
		{
			name = "[LTTH] New California Republic";
			class Infantry
			{
				name = "Infantry";
				class LTTH_NCR_Fireteam
				{
					name = "Fireteam";
					side = 1;
					faction = "LTTH_NCR";
					icon = "\A3\ui_f\data\map\markers\nato\b_inf.paa";
					class Unit0
					{
						side = 1;
						vehicle = "LTTH_NCR_SquadLeader";
						rank = "SERGEANT";
						position[] = {0, 0, 0};
					};
					class Unit1
					{
						side = 1;
						vehicle = "LTTH_NCR_Autorifleman";
						rank = "CORPORAL";
						position[] = {-5, -5, 0};
					};
					class Unit2
					{
						side = 1;
						vehicle = "LTTH_NCR_AT";
						rank = "PRIVATE";
						position[] = {5, -5, 0};
					};
					class Unit3
					{
						side = 1;
						vehicle = "LTTH_NCR_Rifleman";
						rank = "PRIVATE";
						position[] = {-10, -10, 0};
					};
				};
				class LTTH_NCR_Squad
				{
					name = "Rifle Squad";
					side = 1;
					faction = "LTTH_NCR";
					icon = "\A3\ui_f\data\map\markers\nato\b_inf.paa";
					class Unit0
					{
						side = 1;
						vehicle = "LTTH_NCR_SquadLeader";
						rank = "SERGEANT";
						position[] = {0, 0, 0};
					};
					class Unit1
					{
						side = 1;
						vehicle = "LTTH_NCR_Autorifleman";
						rank = "CORPORAL";
						position[] = {-5, -5, 0};
					};
					class Unit2
					{
						side = 1;
						vehicle = "LTTH_NCR_Rifleman";
						rank = "PRIVATE";
						position[] = {5, -5, 0};
					};
					class Unit3
					{
						side = 1;
						vehicle = "LTTH_NCR_Carbine";
						rank = "PRIVATE";
						position[] = {-10, -10, 0};
					};
					class Unit4
					{
						side = 1;
						vehicle = "LTTH_NCR_Marksman";
						rank = "CORPORAL";
						position[] = {10, -10, 0};
					};
					class Unit5
					{
						side = 1;
						vehicle = "LTTH_NCR_AT";
						rank = "PRIVATE";
						position[] = {-15, -15, 0};
					};
					class Unit6
					{
						side = 1;
						vehicle = "LTTH_NCR_Medic";
						rank = "PRIVATE";
						position[] = {15, -15, 0};
					};
					class Unit7
					{
						side = 1;
						vehicle = "LTTH_NCR_Rifleman";
						rank = "PRIVATE";
						position[] = {-20, -20, 0};
					};
				};
				class LTTH_NCR_ATTeam
				{
					name = "AT Team";
					side = 1;
					faction = "LTTH_NCR";
					icon = "\A3\ui_f\data\map\markers\nato\b_inf.paa";
					class Unit0
					{
						side = 1;
						vehicle = "LTTH_NCR_SquadLeader";
						rank = "SERGEANT";
						position[] = {0, 0, 0};
					};
					class Unit1
					{
						side = 1;
						vehicle = "LTTH_NCR_AT";
						rank = "PRIVATE";
						position[] = {-5, -5, 0};
					};
					class Unit2
					{
						side = 1;
						vehicle = "LTTH_NCR_AT";
						rank = "PRIVATE";
						position[] = {5, -5, 0};
					};
					class Unit3
					{
						side = 1;
						vehicle = "LTTH_NCR_Rifleman";
						rank = "PRIVATE";
						position[] = {-10, -10, 0};
					};
				};
				class LTTH_NCR_SniperTeam
				{
					name = "Marksman Team";
					side = 1;
					faction = "LTTH_NCR";
					icon = "\A3\ui_f\data\map\markers\nato\b_inf.paa";
					class Unit0
					{
						side = 1;
						vehicle = "LTTH_NCR_Marksman";
						rank = "CORPORAL";
						position[] = {0, 0, 0};
					};
					class Unit1
					{
						side = 1;
						vehicle = "LTTH_NCR_Marksman";
						rank = "PRIVATE";
						position[] = {-5, -5, 0};
					};
				};
			};
		};
	};
};
