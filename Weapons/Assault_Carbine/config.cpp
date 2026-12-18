class CfgPatches
{
	class LTTH_Aux_Assault_Carbine
	{
		name = "LTTH Aux - Assault Carbine";
		author = "LTTH";
		units[] = {};
		weapons[] = {"LTTH_AssaultCarbine"};
		requiredVersion = 2.14;
		requiredAddons[] = {"A3_Weapons_F", "AM_Firearms", "LTTH_Aux_Ammo", "LTTH_Aux_Enemy_Weapons"};
		skipWhenMissingDependencies = 1;
	};
};

class CfgWeapons
{
	class Rifle_Base_F;
	class AM_serviceRifle_base: Rifle_Base_F {};
	class AM_AssaultCarbine: AM_serviceRifle_base
	{
		class Single;
		class FullAuto;
	};
	class LTTH_AssaultCarbine: AM_AssaultCarbine
	{
		scope = 2;
		scopeArsenal = 2;
		author = "LTTH";
		baseWeapon = "LTTH_AssaultCarbine";
		displayName = "[LTTH] Assault Carbine";
		magazines[] = {"LTTH_45Rnd_556_S2"};
		magazineWell[] = {};
		class Single: Single
		{
			reloadTime = 0.12;
			dispersion = 0.00087;
		};
		class FullAuto: FullAuto
		{
			reloadTime = 0.12;
			dispersion = 0.00087;
		};
	};
};
