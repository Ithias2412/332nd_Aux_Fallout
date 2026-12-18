class CfgPatches
{
	class LTTH_Aux_SMG
	{
		name = "LTTH Aux - SMG";
		author = "LTTH";
		units[] = {};
		weapons[] = {"LTTH_SMG"};
		requiredVersion = 2.14;
		requiredAddons[] = {"A3_Weapons_F", "AM_Firearms", "LTTH_Aux_Ammo", "LTTH_Aux_Enemy_Weapons"};
		skipWhenMissingDependencies = 1;
	};
};

class CfgWeapons
{
	class Rifle_Base_F;
	class AM_9MMsmg_base: Rifle_Base_F
	{
		class FullAuto;
	};
	class AM_9mmSMG: AM_9MMsmg_base {};
	class LTTH_SMG: AM_9mmSMG
	{
		scope = 2;
		scopeArsenal = 2;
		author = "LTTH";
		baseWeapon = "LTTH_SMG";
		displayName = "[LTTH] SMG";
		magazines[] = {"LTTH_40Rnd_9mm_S2"};
		magazineWell[] = {};
		initSpeed = 390;
		class FullAuto: FullAuto
		{
			reloadTime = 0.0857;
			dispersion = 0.00262;
		};
	};
};
