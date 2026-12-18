class CfgPatches
{
	class LTTH_Aux_Hunting_Shotgun
	{
		name = "LTTH Aux - Hunting Shotgun";
		author = "LTTH";
		units[] = {};
		weapons[] = {"LTTH_HuntingShotgun"};
		requiredVersion = 2.14;
		requiredAddons[] = {"A3_Weapons_F", "A3_Weapons_F_Enoch_Rifles_HunterShotgun_01", "AM_Firearms", "LTTH_Aux_Ammo", "LTTH_Aux_Enemy_Weapons"};
		skipWhenMissingDependencies = 1;
	};
};

class CfgWeapons
{
	class Rifle_Long_Base_F;
	class sgun_HunterShotgun_01_base_F: Rifle_Long_Base_F
	{
		class Single;
		class Single_Close;
		class Single_Far;
	};
	class AM_HuntingShotgun: sgun_HunterShotgun_01_base_F {};
	class LTTH_HuntingShotgun: AM_HuntingShotgun
	{
		scope = 2;
		scopeArsenal = 2;
		author = "LTTH";
		baseWeapon = "LTTH_HuntingShotgun";
		displayName = "[LTTH] Hunting Shotgun";
		magazines[] = {"LTTH_10Rnd_12ga_Buck"};
		magazineWell[] = {};
		class Single: Single
		{
			reloadTime = 1.09;
			dispersion = 0.00073;
		};
		class Single_Close: Single_Close
		{
			reloadTime = 1.09;
			dispersion = 0.00073;
		};
		class Single_Far: Single_Far
		{
			reloadTime = 1.09;
			dispersion = 0.00073;
		};
	};
};
