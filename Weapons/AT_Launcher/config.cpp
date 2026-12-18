class CfgPatches
{
	class LTTH_Aux_AT_Launcher
	{
		name = "LTTH Aux - AT Launcher";
		author = "LTTH";
		units[] = {};
		weapons[] = {"LTTH_launch_AT"};
		requiredVersion = 2.14;
		requiredAddons[] = {"A3_Weapons_F", "AM_Firearms", "LTTH_Aux_Core"};
		skipWhenMissingDependencies = 1;
	};
};

class CfgAmmo
{
	class ammo_Penetrator_NLAW;
	class M_Rockwell_AT;
	class LTTH_ammo_Penetrator_AT: ammo_Penetrator_NLAW
	{
		hit = 600;
		caliber = 43.33;
	};
	class LTTH_M_AT: M_Rockwell_AT
	{
		hit = 300;
		indirectHit = 20;
		indirectHitRange = 2;
		submunitionAmmo = "LTTH_ammo_Penetrator_AT";
		irLock = 0;
		airLock = 0;
		laserLock = 0;
		nvLock = 0;
		weaponLockSystem = 0;
		missileLockCone = 0;
		missileKeepLockedCone = 0;
		missileLockMaxDistance = 0;
		missileLockMinDistance = 0;
		manualControl = 0;
		maneuvrability = 0;
		class Components {};
	};
};

class CfgMagazines
{
	class MissileLauncherAT_Rocket;
	class LTTH_AT_Rocket: MissileLauncherAT_Rocket
	{
		scope = 2;
		scopeArsenal = 2;
		author = "LTTH";
		displayName = "[LTTH] Rockwell AT Rocket";
		ammo = "LTTH_M_AT";
	};
};

class CfgWeapons
{
	class AM_launch_MissileLauncherSight;
	class LTTH_launch_AT: AM_launch_MissileLauncherSight
	{
		scope = 2;
		scopeArsenal = 2;
		author = "LTTH";
		baseWeapon = "LTTH_launch_AT";
		displayName = "[LTTH] Rockwell AT";
		magazines[] = {"LTTH_AT_Rocket"};
		magazineWell[] = {};
		canLock = 0;
		weaponLockSystem = 0;
		lockAcquire = 0;
		modes[] = {"Single"};
	};
};
