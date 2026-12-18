class CfgPatches
{
	class LTTH_Aux_Marksman_Rifle
	{
		name = "LTTH Aux - Marksman Rifle";
		author = "LTTH";
		units[] = {};
		weapons[] = {"LTTH_MarksmanRifle"};
		requiredVersion = 2.14;
		requiredAddons[] = {"A3_Weapons_F", "AM_Firearms", "LTTH_Aux_Ammo", "LTTH_Aux_Enemy_Weapons"};
		skipWhenMissingDependencies = 1;
	};
};

class CfgWeapons
{
	class Rifle_Long_Base_F;
	class AM_M14_base: Rifle_Long_Base_F
	{
		class Single;
		class far_optic1;
		class medium_optic2;
		class far_optic2;
		class FullAuto;
	};
	class AM_M14: AM_M14_base {};
	class LTTH_MarksmanRifle: AM_M14
	{
		scope = 2;
		scopeArsenal = 2;
		author = "LTTH";
		baseWeapon = "LTTH_MarksmanRifle";
		displayName = "[LTTH] Marksman Rifle";
		magazines[] = {"LTTH_20Rnd_762_L2"};
		magazineWell[] = {};
		modes[] = {"Single", "far_optic1", "medium_optic2", "far_optic2"};
		initSpeed = 853;
		class Single: Single
		{
			reloadTime = 0.4;
			dispersion = 0.00035;
		};
		class far_optic1: far_optic1
		{
			reloadTime = 0.4;
			dispersion = 0.00035;
		};
		class medium_optic2: medium_optic2
		{
			reloadTime = 0.4;
			dispersion = 0.00035;
		};
		class far_optic2: far_optic2
		{
			reloadTime = 0.4;
			dispersion = 0.00035;
		};
	};
};
