class CfgPatches
{
	class LTTH_Aux_Pistol_9mm
	{
		name = "LTTH Aux - 9mm Pistol";
		author = "LTTH";
		units[] = {};
		weapons[] = {"LTTH_Pistol9mm"};
		requiredVersion = 2.14;
		requiredAddons[] = {"A3_Weapons_F", "AM_Firearms", "LTTH_Aux_Ammo", "LTTH_Aux_Enemy_Weapons"};
		skipWhenMissingDependencies = 1;
	};
};

class CfgWeapons
{
	class Pistol_Base_F;
	class hgun_ACPC2_F: Pistol_Base_F
	{
		class Single;
	};
	class AM_maria: hgun_ACPC2_F {};
	class AM_browning9mm: AM_maria {};
	class LTTH_Pistol9mm: AM_browning9mm
	{
		scope = 2;
		scopeArsenal = 2;
		author = "LTTH";
		baseWeapon = "LTTH_Pistol9mm";
		displayName = "[LTTH] 9mm Pistol";
		magazines[] = {"LTTH_20Rnd_9mm_P"};
		magazineWell[] = {};
		initSpeed = 370;
		class Single: Single
		{
			reloadTime = 0.1;
			dispersion = 0.00174;
		};
	};
};
