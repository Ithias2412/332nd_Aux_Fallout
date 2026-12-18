class CfgPatches
{
	class LTTH_Aux_Revolver_357
	{
		name = "LTTH Aux - .357 Revolver";
		author = "LTTH";
		units[] = {};
		weapons[] = {"LTTH_Revolver357"};
		requiredVersion = 2.14;
		requiredAddons[] = {"A3_Weapons_F", "AM_Firearms", "LTTH_Aux_Ammo", "LTTH_Aux_Enemy_Weapons"};
		skipWhenMissingDependencies = 1;
	};
};

class CfgWeapons
{
	class Pistol_Base_F;
	class hgun_Pistol_heavy_02_F: Pistol_Base_F
	{
		class Single;
	};
	class AM_357Rev: hgun_Pistol_heavy_02_F {};
	class LTTH_Revolver357: AM_357Rev
	{
		scope = 2;
		scopeArsenal = 2;
		author = "LTTH";
		baseWeapon = "LTTH_Revolver357";
		displayName = "[LTTH] .357 Revolver";
		magazines[] = {"LTTH_6Rnd_357_S1"};
		magazineWell[] = {};
		initSpeed = 440;
		class Single: Single
		{
			reloadTime = 0.25;
			dispersion = 0.00174;
		};
	};
};
