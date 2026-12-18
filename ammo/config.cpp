class CfgPatches
{
	class LTTH_Aux_Ammo
	{
		name = "LTTH Aux - Ammo";
		author = "LTTH";
		units[] = {};
		weapons[] = {};
		magazines[] = {"LTTH_30Rnd_556_S1", "LTTH_45Rnd_556_S2", "LTTH_200Rnd_556_M2", "LTTH_40Rnd_9mm_S2", "LTTH_20Rnd_9mm_P", "LTTH_20Rnd_762_L2", "LTTH_8Rnd_308_L2", "LTTH_10Rnd_12ga_Buck", "LTTH_6Rnd_357_S1"};
		ammo[] = {"LTTH_B_556_S1", "LTTH_B_556_S2", "LTTH_B_556_M2", "LTTH_B_9mm_S2", "LTTH_B_9mm_P", "LTTH_B_762_L2", "LTTH_B_357_S1", "LTTH_B_12ga_Buck", "LTTH_B_12ga_Pellet"};
		requiredVersion = 2.14;
		requiredAddons[] = {"A3_Weapons_F", "A3_Weapons_F_Enoch", "AM_Firearms"};
		skipWhenMissingDependencies = 1;
	};
};

class CfgAmmo
{
	class B_556x45_Ball;
	class B_9x21_Ball;
	class B_762x51_Ball;
	class B_45ACP_Ball;
	class B_12Gauge_Pellets_Submunition;
	class B_12Gauge_Pellets_Submunition_Deploy;
	class LTTH_B_556_S1: B_556x45_Ball
	{
		hit = 15;
		typicalSpeed = 960;
	};
	class LTTH_B_556_S2: B_556x45_Ball
	{
		hit = 10;
		typicalSpeed = 960;
	};
	class LTTH_B_556_M2: B_556x45_Ball
	{
		hit = 15;
		typicalSpeed = 915;
	};
	class LTTH_B_9mm_S2: B_9x21_Ball
	{
		hit = 10;
		typicalSpeed = 390;
	};
	class LTTH_B_9mm_P: B_9x21_Ball
	{
		hit = 10;
		typicalSpeed = 370;
	};
	class LTTH_B_762_L2: B_762x51_Ball
	{
		hit = 30;
		typicalSpeed = 853;
	};
	class LTTH_B_357_S1: B_45ACP_Ball
	{
		hit = 15;
		typicalSpeed = 440;
	};
	class LTTH_B_12ga_Pellet: B_12Gauge_Pellets_Submunition_Deploy
	{
		hit = 10;
	};
	class LTTH_B_12ga_Buck: B_12Gauge_Pellets_Submunition
	{
		submunitionAmmo = "LTTH_B_12ga_Pellet";
		submunitionConeType[] = {"poissondisc", 12};
	};
};

class CfgMagazines
{
	class 20Rnd_556x45_Mag;
	class 90Rnd_556x45_Box_Mag_F;
	class 30Rnd_9x21_Mag;
	class 16Rnd_9x21_Mag;
	class 20Rnd_762x51_Mag;
	class 5Rnd_308_Mag;
	class 6Rnd_12ga_pel_Mag;
	class 6Rnd_357_Cyl;
	class LTTH_30Rnd_556_S1: 20Rnd_556x45_Mag
	{
		scope = 2;
		author = "LTTH";
		displayName = "[LTTH] 5.56mm 30Rnd Mag";
		displayNameShort = "5.56mm S1";
		descriptionShort = "Caliber: 5.56mm<br />Rounds: 30<br />Used in: [LTTH] Service Rifle";
		ammo = "LTTH_B_556_S1";
		count = 30;
		initSpeed = 960;
	};
	class LTTH_45Rnd_556_S2: 20Rnd_556x45_Mag
	{
		scope = 2;
		author = "LTTH";
		displayName = "[LTTH] 5.56mm 45Rnd Carbine Mag";
		displayNameShort = "5.56mm S2";
		descriptionShort = "Caliber: 5.56mm<br />Rounds: 45<br />Used in: [LTTH] Assault Carbine";
		ammo = "LTTH_B_556_S2";
		count = 45;
		initSpeed = 960;
	};
	class LTTH_200Rnd_556_M2: 90Rnd_556x45_Box_Mag_F
	{
		scope = 2;
		author = "LTTH";
		displayName = "[LTTH] 5.56mm 200Rnd Box";
		displayNameShort = "5.56mm M2";
		descriptionShort = "Caliber: 5.56mm<br />Rounds: 200<br />Used in: [LTTH] Light Machine Gun";
		ammo = "LTTH_B_556_M2";
		count = 200;
		initSpeed = 915;
	};
	class LTTH_40Rnd_9mm_S2: 30Rnd_9x21_Mag
	{
		scope = 2;
		author = "LTTH";
		displayName = "[LTTH] 9mm 40Rnd SMG Mag";
		displayNameShort = "9mm S2";
		descriptionShort = "Caliber: 9mm<br />Rounds: 40<br />Used in: [LTTH] SMG";
		ammo = "LTTH_B_9mm_S2";
		count = 40;
		initSpeed = 390;
	};
	class LTTH_20Rnd_9mm_P: 16Rnd_9x21_Mag
	{
		scope = 2;
		author = "LTTH";
		displayName = "[LTTH] 9mm 20Rnd Pistol Mag";
		displayNameShort = "9mm";
		descriptionShort = "Caliber: 9mm<br />Rounds: 20<br />Used in: [LTTH] 9mm Pistol";
		ammo = "LTTH_B_9mm_P";
		count = 20;
		initSpeed = 370;
	};
	class LTTH_20Rnd_762_L2: 20Rnd_762x51_Mag
	{
		scope = 2;
		author = "LTTH";
		displayName = "[LTTH] .308 20Rnd Mag";
		displayNameShort = ".308 L2";
		descriptionShort = "Caliber: .308<br />Rounds: 20<br />Used in: [LTTH] Marksman Rifle";
		ammo = "LTTH_B_762_L2";
		count = 20;
		initSpeed = 853;
	};
	class LTTH_8Rnd_308_L2: 5Rnd_308_Mag
	{
		scope = 2;
		author = "LTTH";
		displayName = "[LTTH] .308 8Rnd Mag";
		displayNameShort = ".308 L2";
		descriptionShort = "Caliber: .308<br />Rounds: 8<br />Used in: [LTTH] Hunting Rifle";
		ammo = "LTTH_B_762_L2";
		count = 8;
		initSpeed = 853;
	};
	class LTTH_10Rnd_12ga_Buck: 6Rnd_12ga_pel_Mag
	{
		scope = 2;
		author = "LTTH";
		displayName = "[LTTH] 12 Gauge 10Rnd Buckshot";
		displayNameShort = "12ga Buck";
		descriptionShort = "Caliber: 12 gauge<br />Pellets: 12<br />Rounds: 10<br />Used in: [LTTH] Hunting Shotgun";
		ammo = "LTTH_B_12ga_Buck";
		count = 10;
	};
	class LTTH_6Rnd_357_S1: 6Rnd_357_Cyl
	{
		scope = 2;
		author = "LTTH";
		displayName = "[LTTH] .357 Magnum 6Rnd Speedloader";
		displayNameShort = ".357 S1";
		descriptionShort = "Caliber: .357 Magnum<br />Rounds: 6<br />Used in: [LTTH] .357 Revolver";
		ammo = "LTTH_B_357_S1";
		count = 6;
		initSpeed = 440;
	};
};
