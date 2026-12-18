class CfgPatches
{
	class LTTH_Aux_Service_Rifle
	{
		name = "LTTH Aux - Service Rifle";
		author = "LTTH";
		units[] = {};
		weapons[] = {"LTTH_ServiceRifle"};
		requiredVersion = 2.14;
		requiredAddons[] = {"A3_Weapons_F", "AM_Firearms", "LTTH_Aux_Ammo", "LTTH_Aux_Enemy_Weapons"};
		skipWhenMissingDependencies = 1;
	};
};

class CfgWeapons
{
	class Rifle_Base_F;
	class AM_serviceRifle_base: Rifle_Base_F
	{
		class Single;
		class Burst;
	};
	class AM_serviceRifle: AM_serviceRifle_base {};
	class LTTH_ServiceRifle: AM_serviceRifle
	{
		scope = 2;
		scopeArsenal = 2;
		author = "LTTH";
		baseWeapon = "LTTH_ServiceRifle";
		displayName = "[LTTH] Service Rifle";
		magazines[] = {"LTTH_30Rnd_556_S1"};
		magazineWell[] = {};
		class Single: Single
		{
			reloadTime = 0.171;
			dispersion = 0.00058;
		};
		class Burst: Burst
		{
			reloadTime = 0.171;
			dispersion = 0.00058;
		};
	};
};
