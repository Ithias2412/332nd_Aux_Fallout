class CfgPatches
{
	class LTTH_Aux_Hunting_Rifle
	{
		name = "LTTH Aux - Hunting Rifle";
		author = "LTTH";
		units[] = {};
		weapons[] = {"LTTH_HuntingRifle"};
		requiredVersion = 2.14;
		requiredAddons[] = {"A3_Weapons_F", "AM_Firearms", "LTTH_Aux_Ammo", "LTTH_Aux_Enemy_Weapons"};
		skipWhenMissingDependencies = 1;
	};
};

class CfgWeapons
{
	class Rifle_Long_Base_F;
	class AM_HuntingRifle_base: Rifle_Long_Base_F
	{
		class Single;
		class far_optic1;
		class medium_optic2;
		class far_optic2;
	};
	class AM_HuntingRifle: AM_HuntingRifle_base {};
	class LTTH_HuntingRifle: AM_HuntingRifle
	{
		scope = 2;
		scopeArsenal = 2;
		author = "LTTH";
		baseWeapon = "LTTH_HuntingRifle";
		displayName = "[LTTH] Hunting Rifle";
		magazines[] = {"LTTH_8Rnd_308_L2"};
		magazineWell[] = {};
		initSpeed = 853;
		class Single: Single
		{
			reloadTime = 1;
			dispersion = 0.00018;
		};
		class far_optic1: far_optic1
		{
			reloadTime = 1;
			dispersion = 0.00018;
		};
		class medium_optic2: medium_optic2
		{
			reloadTime = 1;
			dispersion = 0.00018;
		};
		class far_optic2: far_optic2
		{
			reloadTime = 1;
			dispersion = 0.00018;
		};
	};
};
