class CfgPatches
{
	class LTTH_Aux_Enemy_Weapons
	{
		name = "LTTH Aux - Enemy Weapons";
		author = "LTTH";
		units[] = {};
		weapons[] = {};
		requiredVersion = 2.14;
		requiredAddons[] = {"A3_Data_F", "A3_Weapons_F", "A3_Weapons_F_Enoch", "A3_Weapons_F_Enoch_Acc", "A3_Weapons_F_Enoch_Items", "A3_Weapons_F_Enoch_Launchers_RPG32", "A3_Weapons_F_Enoch_Launchers_Titan", "A3_Weapons_F_Enoch_LongRangeRifles_DMR_06", "A3_Weapons_F_Enoch_Machineguns_M200", "A3_Weapons_F_Enoch_Pistols_ESD", "A3_Weapons_F_Enoch_Pistols_Pistol_Heavy_01", "A3_Weapons_F_Enoch_Rifles_AK12", "A3_Weapons_F_Enoch_Rifles_MSBS", "A3_Weapons_F_Enoch_Rifles_MX", "A3_Weapons_F_Enoch_Rifles_HunterShotgun_01", "AM_EnergyWeapons", "AM_Firearms"};
		skipWhenMissingDependencies = 1;
	};
};

class Mode_Burst;
class Mode_FullAuto;
class Mode_SemiAuto;

class CfgAmmo
{
	class B_45ACP_Ball;
	class B_127x99_Ball;
	class B_9x21_Ball;
	class B_556x45_Ball;
	class B_762x51_Ball;
	class B_LaserBeam_Red;
	class B_338_Ball;
	class B_12Gauge_Slug_NoCartridge;
	class B_93x64_Ball;
	class B_12Gauge_Pellets_Submunition;
	class B_12Gauge_Pellets_Submunition_Deploy;
	class B_45x70_Ball: B_45ACP_Ball
	{
		hit = 25;
		typicalSpeed = 600;
		airFriction = -0.00082143;
	};
	class B_44Mag_Ball: B_45ACP_Ball
	{
		hit = 15;
		typicalSpeed = 400;
		airFriction = -0.00082143;
	};
	class B_127x99_ANTIMAT_Ball: B_127x99_Ball
	{
		hit = 25;
		typicalSpeed = 815;
		airFriction = -0.00058679;
	};
	class B_10mm_Ball: B_9x21_Ball
	{
		hit = 10;
		typicalSpeed = 372;
		airFriction = -0.00082143;
	};
	class B_556x45_AP: B_556x45_Ball
	{
		hit = 10;
		typicalSpeed = 858;
		airFriction = -0.00130094;
	};
	class B_556x45_SRP: B_556x45_Ball
	{
		hit = 10;
		typicalSpeed = 858;
		airFriction = -0.00130094;
	};
	class B_556x45_MTC: B_556x45_Ball
	{
		hit = 10;
		typicalSpeed = 858;
		airFriction = -0.00130094;
	};
	class B_556x45_HP: B_556x45_Ball
	{
		hit = 10;
		typicalSpeed = 858;
		airFriction = -0.00130094;
	};
	class B_223_Ball: B_556x45_Ball
	{
		hit = 10;
		typicalSpeed = 858;
		airFriction = -0.00130094;
	};
	class B_47CLS_Ball: B_556x45_Ball
	{
		hit = 10;
		typicalSpeed = 930;
		airFriction = -0.00130094;
	};
	class B_357_Ball: B_45ACP_Ball
	{
		hit = 10;
		typicalSpeed = 550;
		airFriction = -0.00082143;
	};
	class B_2mm_EC: B_9x21_Ball
	{
		hit = 25;
		typicalSpeed = 3000;
	};
	class B_2mm_ECO: B_9x21_Ball
	{
		hit = 25;
		typicalSpeed = 3000;
	};
	class B_12_7mm_Ball: B_9x21_Ball
	{
		hit = 15;
		typicalSpeed = 350;
		airFriction = -0.00082143;
	};
	class B_762x51_AP: B_762x51_Ball
	{
		hit = 15;
		typicalSpeed = 860;
		airFriction = -0.00103711;
	};
	class B_LaserBeamRifle_Red: B_LaserBeam_Red
	{
		hit = 10;
		typicalSpeed = 1084;
	};
	class B_LaserBeamRifle_Green: B_LaserBeam_Red
	{
		hit = 10;
		typicalSpeed = 1000;
	};
	class B_PlasmaBoltRifle_Green: B_LaserBeam_Red
	{
		hit = 15;
		typicalSpeed = 1600;
	};
	class B_PlasmaBoltRifleOC_Green: B_LaserBeam_Red
	{
		hit = 15;
		typicalSpeed = 2000;
	};
	class B_LaserBeamSniperRifle_Red: B_LaserBeam_Red
	{
		hit = 25;
		typicalSpeed = 2030;
	};
	class B_LaserBeamGatlingLaser_Red: B_LaserBeam_Red
	{
		hit = 15;
		typicalSpeed = 2080;
	};
	class B_LaserBeamRifle_Purple: B_LaserBeam_Red
	{
		hit = 15;
		typicalSpeed = 2080;
	};
	class B_PlasmaBoltCaster_Green: B_LaserBeam_Red
	{
		hit = 25;
		typicalSpeed = 2080;
	};
	class B_HoloRiflePhoton_Blue: B_LaserBeam_Red
	{
		hit = 25;
		typicalSpeed = 1600;
	};
	class LTTH_E_B_12Gauge_Slug_NoCartridge_25: B_12Gauge_Slug_NoCartridge
	{
		hit = 25;
		typicalSpeed = 405;
	};
	class LTTH_E_B_338_Ball_15: B_338_Ball
	{
		hit = 15;
		typicalSpeed = 900;
	};
	class LTTH_E_B_338_Ball_25: B_338_Ball
	{
		hit = 25;
		typicalSpeed = 1000;
	};
	class LTTH_E_B_45ACP_Ball_10: B_45ACP_Ball
	{
		hit = 10;
		typicalSpeed = 285;
	};
	class LTTH_E_B_556x45_Ball_10: B_556x45_Ball
	{
		hit = 10;
		typicalSpeed = 910;
	};
	class LTTH_E_B_556x45_Ball_15: B_556x45_Ball
	{
		hit = 15;
		typicalSpeed = 915;
	};
	class LTTH_E_B_762x51_Ball_15: B_762x51_Ball
	{
		hit = 15;
		typicalSpeed = 745;
	};
	class LTTH_E_B_762x51_Ball_25: B_762x51_Ball
	{
		hit = 25;
		typicalSpeed = 850;
	};
	class LTTH_E_B_93x64_Ball_25: B_93x64_Ball
	{
		hit = 25;
		typicalSpeed = 800;
	};
	class LTTH_E_B_9x21_Ball_10: B_9x21_Ball
	{
		hit = 10;
		typicalSpeed = 400;
	};
	class LTTH_E_B_LaserBeamRifle_Green_15: B_LaserBeamRifle_Green
	{
		hit = 15;
		typicalSpeed = 2080;
	};
	class LTTH_E_B_LaserBeamRifle_Red_15: B_LaserBeamRifle_Red
	{
		hit = 15;
		typicalSpeed = 1000;
	};
	class LTTH_E_B_12ga_Pellet: B_12Gauge_Pellets_Submunition_Deploy
	{
		hit = 7;
	};
	class LTTH_E_B_12ga_Buck: B_12Gauge_Pellets_Submunition
	{
		submunitionAmmo = "LTTH_E_B_12ga_Pellet";
		submunitionConeType[] = {"poissondisc", 8};
	};
};

class CfgMagazines
{
	class 20Rnd_762x51_Mag;
	class 10Rnd_Mk14_762x51_Mag;
	class 10Rnd_338_Mag;
	class 2Rnd_12Gauge_Pellets;
	class 6Rnd_12Gauge_Pellets;
	class 30Rnd_45ACP_Mag_SMG_01;
	class 200Rnd_556x45_Box_F;
	class 2Rnd_12Gauge_Slug;
	class 10Rnd_93x64_DMR_05_Mag;
	class 10Rnd_9x21_Mag;
	class 30Rnd_SmallEnergyCell_Mag;
	class 60Rnd_MicroFusionCell_Mag;
	class 20Rnd_556x45_Mag: 20Rnd_762x51_Mag
	{
		ammo = "LTTH_E_B_556x45_Ball_10";
	};
	class 30Rnd_762x51_Mag: 20Rnd_762x51_Mag
	{
		ammo = "LTTH_E_B_762x51_Ball_15";
	};
	class 10Rnd_308_Mag: 20Rnd_762x51_Mag
	{
		ammo = "LTTH_E_B_762x51_Ball_25";
	};
	class 24Rnd_556x45_Mag: 20Rnd_762x51_Mag
	{
		ammo = "LTTH_E_B_556x45_Ball_10";
	};
	class 24Rnd_556x45_G3_Mag: 20Rnd_762x51_Mag
	{
		ammo = "LTTH_E_B_556x45_Ball_10";
	};
	class 5Rnd_12ga_pel_Mag: 2Rnd_12Gauge_Pellets
	{
		ammo = "LTTH_E_B_12ga_Buck";
	};
	class 6Rnd_12ga_pel_Mag: 2Rnd_12Gauge_Pellets
	{
		ammo = "LTTH_E_B_12ga_Buck";
	};
	class 8Rnd_12ga_pel_Mag: 2Rnd_12Gauge_Pellets
	{
		ammo = "LTTH_E_B_12ga_Buck";
	};
	class 1Rnd_12ga_pel_Mag: 2Rnd_12Gauge_Pellets
	{
		ammo = "LTTH_E_B_12ga_Buck";
	};
	class 90Rnd_556x45_Box_Mag_F: 200Rnd_556x45_Box_F
	{
		ammo = "LTTH_E_B_556x45_Ball_15";
	};
	class 200Rnd_556x45_Box_Mag_F: 200Rnd_556x45_Box_F
	{
		ammo = "LTTH_E_B_556x45_Ball_15";
	};
	class 240Rnd_556x45_Box_Mag_F: 200Rnd_556x45_Box_F
	{
		ammo = "LTTH_E_B_556x45_Ball_15";
	};
	class 10Rnd_556x45_Mag: 10Rnd_Mk14_762x51_Mag
	{
		ammo = "LTTH_E_B_556x45_Ball_10";
	};
	class 5Rnd_308_Mag: 10Rnd_Mk14_762x51_Mag
	{
		ammo = "LTTH_E_B_762x51_Ball_25";
	};
	class 5Rnd_338_Mag: 10Rnd_Mk14_762x51_Mag
	{
		ammo = "LTTH_E_B_338_Ball_25";
	};
	class 5Rnd_556x45_Mag: 10Rnd_Mk14_762x51_Mag
	{
		ammo = "LTTH_E_B_556x45_Ball_10";
	};
	class 50Rnd_556x45_G3_Mag: 10Rnd_Mk14_762x51_Mag
	{
		ammo = "LTTH_E_B_556x45_Ball_10";
	};
	class 20Rnd_338_Mag: 10Rnd_338_Mag
	{
		ammo = "LTTH_E_B_338_Ball_15";
	};
	class 12Rnd_12ga_pel_Mag: 6Rnd_12Gauge_Pellets
	{
		ammo = "LTTH_E_B_12ga_Buck";
	};
	class 10Rnd_12ga_pel_Mag: 6Rnd_12Gauge_Pellets
	{
		ammo = "LTTH_E_B_12ga_Buck";
	};
	class 30Rnd_45ACP_Mag_SMG_01_FMJ: 30Rnd_45ACP_Mag_SMG_01
	{
		ammo = "LTTH_E_B_45ACP_Ball_10";
	};
	class 8Rnd_308_Mag: 10Rnd_Mk14_762x51_Mag
	{
		ammo = "LTTH_E_B_762x51_Ball_25";
	};
	class 15Rnd_12ga_pel_Mag: 6Rnd_12Gauge_Pellets
	{
		ammo = "LTTH_E_B_12ga_Buck";
	};
	class 1Rnd_69: 2Rnd_12Gauge_Slug
	{
		ammo = "LTTH_E_B_12Gauge_Slug_NoCartridge_25";
	};
	class 6Rnd_338_Mag: 10Rnd_Mk14_762x51_Mag
	{
		ammo = "LTTH_E_B_338_Ball_25";
	};
	class 30Rnd_556mm_SCAR_Mag: 10Rnd_Mk14_762x51_Mag
	{
		ammo = "LTTH_E_B_556x45_Ball_10";
	};
	class 5Rnd_93x64_DMR_05_Mag: 10Rnd_93x64_DMR_05_Mag
	{
		ammo = "LTTH_E_B_93x64_Ball_25";
	};
	class 15Rnd_762x51_Mag: 10Rnd_Mk14_762x51_Mag
	{
		ammo = "LTTH_E_B_762x51_Ball_15";
	};
	class 30Rnd_762x51_Bren_Mag: 10Rnd_Mk14_762x51_Mag
	{
		ammo = "LTTH_E_B_762x51_Ball_15";
	};
	class 60Rnd_762x51_Bren_Mag: 10Rnd_Mk14_762x51_Mag
	{
		ammo = "LTTH_E_B_762x51_Ball_15";
	};
	class 30Rnd_762mm_Galil_Mag: 10Rnd_Mk14_762x51_Mag
	{
		ammo = "LTTH_E_B_762x51_Ball_15";
	};
	class 8Rnd_556x45_Mag: 5Rnd_556x45_Mag
	{
		ammo = "LTTH_E_B_556x45_Ball_10";
	};
	class 8Rnd_338: 5Rnd_556x45_Mag
	{
		ammo = "LTTH_E_B_338_Ball_25";
	};
	class 71Rnd_9x21_Mag_SMG: 10Rnd_9x21_Mag
	{
		ammo = "LTTH_E_B_9x21_Ball_10";
	};
	class 120Rnd_MicroFusionCell_Mag: 30Rnd_SmallEnergyCell_Mag
	{
		ammo = "LTTH_E_B_LaserBeamRifle_Red_15";
	};
	class 90Rnd_ECP_Green_Box_Mag_F: 60Rnd_MicroFusionCell_Mag
	{
		ammo = "LTTH_E_B_LaserBeamRifle_Green_15";
	};
};

class CfgWeapons
{
	class Rifle_Long_Base_F;
	class Rifle_Base_F;
	class AM_M1_GRA;
	class AM_ServiceRifle_GL_Base;
	class AM_10MMsmg_base: Rifle_Base_F
	{
		class FullAuto: Mode_FullAuto
		{
			dispersion = 0.002;
		};
		class Single: Mode_SemiAuto
		{
			dispersion = 0.002;
		};
	};
	class AM_9MMsmg_base: Rifle_Base_F
	{
		class FullAuto: Mode_FullAuto
		{
			dispersion = 0.002;
		};
	};
	class AM_AUG_base: Rifle_Base_F
	{
		class FullAuto: Mode_FullAuto
		{
			dispersion = 0.002;
		};
		class Single: Mode_SemiAuto
		{
			dispersion = 0.002;
		};
		class fullauto_medium: FullAuto
		{
			dispersion = 0.002;
		};
		class single_medium_optics1: Single
		{
			dispersion = 0.002;
		};
		class single_far_optics2: single_medium_optics1
		{
			dispersion = 0.002;
		};
	};
	class AM_BAR_base: Rifle_Base_F
	{
		class FullAutoSlow: Mode_FullAuto
		{
			dispersion = 0.00102;
		};
		class FullAutoFast: FullAutoSlow
		{
			dispersion = 0.00102;
		};
		class close: FullAutoFast
		{
			dispersion = 0.00102;
		};
		class medium: FullAutoSlow
		{
			dispersion = 0.00102;
		};
		class far_optic1: medium
		{
			dispersion = 0.00102;
		};
		class far_optic2: far_optic1
		{
			dispersion = 0.00102;
		};
		class short: close
		{
			dispersion = 0.00102;
		};
	};
	class AM_Bren_Base: Rifle_Base_F
	{
		class FullAuto: Mode_FullAuto
		{
			dispersion = 0.00102;
		};
		class Single: Mode_SemiAuto
		{
			dispersion = 0.00102;
		};
		class fullauto_medium: FullAuto
		{
			dispersion = 0.00102;
		};
		class single_medium_optics1: Single
		{
			dispersion = 0.00102;
		};
		class single_medium_optics2: single_medium_optics1
		{
			dispersion = 0.00102;
		};
	};
	class AM_CARifle_base: Rifle_Base_F
	{
		class FullAuto: Mode_FullAuto
		{
			dispersion = 0.002;
		};
		class FullAuto_medium: FullAuto
		{
			dispersion = 0.002;
		};
		class Single: Mode_SemiAuto
		{
			dispersion = 0.002;
		};
	};
	class AM_CommieTommy_base: Rifle_Base_F
	{
		class FullAuto: Mode_FullAuto
		{
			dispersion = 0.002;
		};
		class FullAuto_medium: FullAuto
		{
			dispersion = 0.002;
		};
		class Single: Mode_SemiAuto
		{
			dispersion = 0.002;
		};
	};
	class AM_FNFal_base: Rifle_Base_F
	{
		class FullAuto: Mode_FullAuto
		{
			dispersion = 0.002;
		};
		class Single: Mode_SemiAuto
		{
			dispersion = 0.002;
		};
		class fullauto_medium: FullAuto
		{
			dispersion = 0.002;
		};
	};
	class AM_G11_base: Rifle_Base_F
	{
		class Burst: Mode_Burst
		{
			dispersion = 0.002;
		};
		class FullAuto: Mode_FullAuto
		{
			dispersion = 0.002;
		};
		class Single: Mode_SemiAuto
		{
			dispersion = 0.002;
		};
		class fullauto_medium: FullAuto
		{
			dispersion = 0.002;
		};
	};
	class AM_G11_SPC_base: Rifle_Base_F
	{
		class Burst: Mode_Burst
		{
			dispersion = 0.002;
		};
		class FullAuto: Mode_FullAuto
		{
			dispersion = 0.002;
		};
		class Single: Mode_SemiAuto
		{
			dispersion = 0.002;
		};
		class fullauto_medium: FullAuto
		{
			dispersion = 0.002;
		};
	};
	class AM_G36_base: Rifle_Base_F
	{
		class FullAuto: Mode_FullAuto
		{
			dispersion = 0.002;
		};
		class Single: Mode_SemiAuto
		{
			dispersion = 0.002;
		};
		class fullauto_medium: FullAuto
		{
			dispersion = 0.002;
		};
	};
	class AM_G3AssaultRifle_base: Rifle_Base_F
	{
		class FullAuto: Mode_FullAuto
		{
			dispersion = 0.002;
		};
		class Single: Mode_SemiAuto
		{
			dispersion = 0.002;
		};
		class fullauto_medium: FullAuto
		{
			dispersion = 0.002;
		};
	};
	class AM_GalilRifle_base: Rifle_Base_F
	{
		class FullAuto: Mode_FullAuto
		{
			dispersion = 0.002;
		};
		class FullAuto_medium: FullAuto
		{
			dispersion = 0.002;
		};
		class Single: Mode_SemiAuto
		{
			dispersion = 0.002;
		};
	};
	class AM_Gatling_Laser_Base: Rifle_Base_F
	{
		class FullAuto: Mode_FullAuto
		{
			dispersion = 0.00102;
		};
		class fullauto_medium: FullAuto
		{
			dispersion = 0.00102;
		};
	};
	class AM_Kar98k_base: Rifle_Base_F
	{
		class Single: Mode_SemiAuto
		{
			dispersion = 0.00073;
		};
	};
	class AM_LaserRCW: Rifle_Base_F
	{
		class FullAuto: Mode_FullAuto
		{
			dispersion = 0.002;
		};
	};
	class AM_LaserRifle_Base: Rifle_Base_F
	{
		class Single: Mode_SemiAuto
		{
			dispersion = 0.002;
		};
	};
	class AM_LMG_Base: Rifle_Base_F
	{
		class FullAuto: Mode_FullAuto
		{
			dispersion = 0.00102;
		};
		class Single: Mode_SemiAuto
		{
			dispersion = 0.00102;
		};
		class fullauto_medium: FullAuto
		{
			dispersion = 0.00102;
		};
		class single_medium_optics1: Single
		{
			dispersion = 0.00102;
		};
		class single_medium_optics2: single_medium_optics1
		{
			dispersion = 0.00102;
		};
	};
	class AM_M1919_Base: Rifle_Base_F
	{
		class FullAuto: Mode_FullAuto
		{
			dispersion = 0.00102;
		};
		class Single: Mode_SemiAuto
		{
			dispersion = 0.00102;
		};
		class fullauto_medium: FullAuto
		{
			dispersion = 0.00102;
		};
		class single_medium_optics1: Single
		{
			dispersion = 0.00102;
		};
		class single_medium_optics2: single_medium_optics1
		{
			dispersion = 0.00102;
		};
	};
	class AM_M24_base: Rifle_Base_F
	{
		class Single: Mode_SemiAuto
		{
			dispersion = 0.00073;
		};
	};
	class AM_M60_Base: Rifle_Base_F
	{
		class FullAuto: Mode_FullAuto
		{
			dispersion = 0.00102;
		};
		class fullauto_medium: FullAuto
		{
			dispersion = 0.00102;
		};
	};
	class AM_Minigun_Base: Rifle_Base_F
	{
		class FullAuto: Mode_FullAuto
		{
			dispersion = 0.00102;
		};
		class fullauto_medium: FullAuto
		{
			dispersion = 0.00102;
		};
	};
	class AM_MinigunAll: Rifle_Base_F
	{
		initSpeed = 940;
		class FullAuto: Mode_FullAuto
		{
			dispersion = 0.00102;
		};
		class fullauto_medium: FullAuto
		{
			dispersion = 0.00102;
		};
	};
	class AM_MinigunAll_Gold: Rifle_Base_F
	{
		initSpeed = 940;
		class FullAuto: Mode_FullAuto
		{
			dispersion = 0.00102;
		};
		class fullauto_medium: FullAuto
		{
			dispersion = 0.00102;
		};
	};
	class AM_MinigunStable: Rifle_Base_F
	{
		initSpeed = 940;
		class FullAuto: Mode_FullAuto
		{
			dispersion = 0.00102;
		};
		class fullauto_medium: FullAuto
		{
			dispersion = 0.00102;
		};
	};
	class AM_MP5_base: Rifle_Base_F
	{
		class FullAuto: Mode_FullAuto
		{
			dispersion = 0.002;
		};
		class Single: Mode_SemiAuto
		{
			dispersion = 0.002;
		};
	};
	class AM_Plasma_Caster_Base: Rifle_Base_F
	{
		class FullAuto: Mode_FullAuto
		{
			dispersion = 0.002;
		};
		class Single: Mode_SemiAuto
		{
			dispersion = 0.002;
		};
	};
	class AM_PlasmaRifle_Base: Rifle_Base_F
	{
		class Single: Mode_SemiAuto
		{
			dispersion = 0.002;
		};
	};
	class AM_SA80_base: Rifle_Base_F
	{
		class FullAuto: Mode_FullAuto
		{
			dispersion = 0.002;
		};
		class Single: Mode_SemiAuto
		{
			dispersion = 0.002;
		};
		class fullauto_medium: FullAuto
		{
			dispersion = 0.002;
		};
		class single_medium_optics1: Single
		{
			dispersion = 0.002;
		};
		class single_far_optics2: single_medium_optics1
		{
			dispersion = 0.002;
		};
	};
	class AM_SCAR_base: Rifle_Base_F
	{
		class FullAuto: Mode_FullAuto
		{
			dispersion = 0.002;
		};
		class Single: Mode_SemiAuto
		{
			dispersion = 0.002;
		};
		class fullauto_medium: FullAuto
		{
			dispersion = 0.002;
		};
		class single_medium_optics1: Single
		{
			dispersion = 0.002;
		};
		class single_far_optics2: single_medium_optics1
		{
			dispersion = 0.002;
		};
	};
	class AM_serviceRifle_base: Rifle_Base_F
	{
		class Burst: Mode_Burst
		{
			dispersion = 0.002;
		};
		class Single: Mode_SemiAuto
		{
			dispersion = 0.002;
		};
	};
	class AM_TriBeamLaserRifle_Base: Rifle_Base_F
	{
		class Burst: Mode_Burst
		{
			dispersion = 0.002;
		};
	};
	class AM_XM8_base: Rifle_Base_F
	{
		class FullAuto: Mode_FullAuto
		{
			dispersion = 0.002;
		};
		class Single: Mode_SemiAuto
		{
			dispersion = 0.002;
		};
		class fullauto_medium: FullAuto
		{
			dispersion = 0.002;
		};
	};
	class AM_12_7mmSMG_base: Rifle_Long_Base_F
	{
		class Burst: Mode_Burst
		{
			dispersion = 0.002;
		};
		class FullAuto: Mode_FullAuto
		{
			dispersion = 0.002;
		};
		class Single: Mode_SemiAuto
		{
			dispersion = 0.002;
		};
	};
	class AM_AntiMatRifle_base: Rifle_Long_Base_F
	{
		class Single: Mode_SemiAuto
		{
			dispersion = 0.00073;
		};
		class far_optic1: Single
		{
			dispersion = 0.00073;
		};
		class far_optic2: far_optic1
		{
			dispersion = 0.00073;
		};
		class medium_optic2: Single
		{
			dispersion = 0.00073;
		};
	};
	class AM_AssaultCarbine: AM_serviceRifle_base
	{
		class FullAuto: Mode_FullAuto
		{
			dispersion = 0.002;
		};
		class Single: Mode_SemiAuto
		{
			dispersion = 0.002;
		};
	};
	class AM_BrushGun_base: Rifle_Long_Base_F
	{
		class Single: Mode_SemiAuto
		{
			dispersion = 0.00073;
		};
		class far_optic1: Single
		{
			dispersion = 0.002;
		};
		class far_optic2: far_optic1
		{
			dispersion = 0.002;
		};
		class medium_optic2: Single
		{
			dispersion = 0.002;
		};
	};
	class AM_ColtRange_Base: AM_serviceRifle_base
	{
		class Single: Mode_SemiAuto
		{
			dispersion = 0.00073;
		};
	};
	class AM_CommieTommy: AM_CommieTommy_base
	{
		initSpeed = 400;
	};
	class AM_CommieTommy_NoStock: AM_CommieTommy_base
	{
		initSpeed = 400;
	};
	class AM_CowboyRepeater_base: Rifle_Long_Base_F
	{
		class Single: Mode_SemiAuto
		{
			dispersion = 0.002;
		};
		class far_optic1: Single
		{
			dispersion = 0.002;
		};
		class far_optic2: far_optic1
		{
			dispersion = 0.002;
		};
		class medium_optic2: Single
		{
			dispersion = 0.002;
		};
	};
	class AM_G3LMG_mod: AM_G3AssaultRifle_base
	{
		class FullAuto: Mode_FullAuto
		{
			dispersion = 0.002;
		};
		class Single: Mode_SemiAuto
		{
			dispersion = 0.002;
		};
		class fullauto_medium: FullAuto
		{
			dispersion = 0.002;
		};
	};
	class AM_GalilARM_Rifle: AM_GalilRifle_base
	{
		class FullAuto: Mode_FullAuto
		{
			dispersion = 0.00102;
		};
		class FullAuto_medium: FullAuto
		{
			dispersion = 0.00102;
		};
		class Single: Mode_SemiAuto
		{
			dispersion = 0.00102;
		};
	};
	class AM_GalilC_F_Rifle: AM_GalilRifle_base
	{
		class FullAuto: Mode_FullAuto
		{
			dispersion = 0.002;
		};
		class FullAuto_medium: FullAuto
		{
			dispersion = 0.002;
		};
		class Single: Mode_SemiAuto
		{
			dispersion = 0.002;
		};
	};
	class AM_GalilC_Rifle: AM_GalilRifle_base
	{
		class FullAuto: Mode_FullAuto
		{
			dispersion = 0.002;
		};
		class FullAuto_medium: FullAuto
		{
			dispersion = 0.002;
		};
		class Single: Mode_SemiAuto
		{
			dispersion = 0.002;
		};
	};
	class AM_GalilDMR_Rifle: AM_GalilRifle_base
	{
		initSpeed = 850;
		class Single: Mode_SemiAuto
		{
			dispersion = 0.00073;
		};
	};
	class AM_GalilEMR_Rifle: AM_GalilRifle_base
	{
		initSpeed = 850;
		class FullAuto: Mode_FullAuto
		{
			dispersion = 0.002;
		};
		class Single: Mode_SemiAuto
		{
			dispersion = 0.002;
		};
	};
	class AM_GalilSAR_F_Rifle: AM_GalilRifle_base
	{
		class FullAuto: Mode_FullAuto
		{
			dispersion = 0.002;
		};
		class FullAuto_medium: FullAuto
		{
			dispersion = 0.002;
		};
		class Single: Mode_SemiAuto
		{
			dispersion = 0.002;
		};
	};
	class AM_GalilSAR_Rifle: AM_GalilRifle_base
	{
		class FullAuto: Mode_FullAuto
		{
			dispersion = 0.002;
		};
		class FullAuto_medium: FullAuto
		{
			dispersion = 0.002;
		};
		class Single: Mode_SemiAuto
		{
			dispersion = 0.002;
		};
	};
	class AM_Gatling_Laser_L30X: AM_Gatling_Laser_Base
	{
		class FullAuto: Mode_FullAuto
		{
			dispersion = 0.00102;
		};
		class fullauto_medium: FullAuto
		{
			dispersion = 0.00102;
		};
	};
	class AM_Gatling_Laser_P_Base: AM_Gatling_Laser_Base
	{
		class FullAuto: Mode_FullAuto
		{
			dispersion = 0.00102;
		};
		class fullauto_medium: FullAuto
		{
			dispersion = 0.00102;
		};
	};
	class AM_GaussRifle_base: Rifle_Long_Base_F
	{
		class Single: Mode_SemiAuto
		{
			dispersion = 0.00073;
		};
		class far_optic1: Single
		{
			dispersion = 0.00073;
		};
		class far_optic2: far_optic1
		{
			dispersion = 0.00073;
		};
		class medium_optic2: Single
		{
			dispersion = 0.00073;
		};
	};
	class AM_HKG28_base: Rifle_Long_Base_F
	{
		class Single: Mode_SemiAuto
		{
			dispersion = 0.002;
		};
		class far_optic1: Single
		{
			dispersion = 0.002;
		};
		class far_optic2: far_optic1
		{
			dispersion = 0.002;
		};
		class medium_optic2: Single
		{
			dispersion = 0.002;
		};
	};
	class AM_HoloRifle: AM_PlasmaRifle_Base
	{
		class Single: Mode_SemiAuto
		{
			dispersion = 0.00073;
		};
	};
	class AM_HuntingRifle_base: Rifle_Long_Base_F
	{
		class Single: Mode_SemiAuto
		{
			dispersion = 0.00073;
		};
		class far_optic1: Single
		{
			dispersion = 0.00073;
		};
		class far_optic2: far_optic1
		{
			dispersion = 0.00073;
		};
		class medium_optic2: Single
		{
			dispersion = 0.00073;
		};
	};
	class AM_Kar98k: AM_Kar98k_base
	{
		initSpeed = 800;
	};
	class AM_Kar98k_mod: AM_Kar98k_base
	{
		initSpeed = 800;
	};
	class AM_Kar98kTac: AM_Kar98k_base
	{
		initSpeed = 800;
	};
	class AM_Kar98kTac_2: AM_Kar98k_base
	{
		initSpeed = 800;
	};
	class AM_Laser_Musket_base: Rifle_Long_Base_F
	{
		class Single: Mode_SemiAuto
		{
			dispersion = 0.00073;
		};
		class far_optic1: Single
		{
			dispersion = 0.00073;
		};
		class far_optic2: far_optic1
		{
			dispersion = 0.00073;
		};
		class medium_optic2: Single
		{
			dispersion = 0.00073;
		};
	};
	class AM_LaserRifle_Mk2: AM_LaserRifle_Base
	{
		class FullAuto: Mode_FullAuto
		{
			dispersion = 0.00102;
		};
		class Single: Mode_SemiAuto
		{
			dispersion = 0.00102;
		};
	};
	class AM_LaserRifleAuto_Base: AM_LaserRifle_Base
	{
		class FullAuto: Mode_FullAuto
		{
			dispersion = 0.00102;
		};
		class Single: Mode_SemiAuto
		{
			dispersion = 0.00102;
		};
	};
	class AM_LaserRifleModFA: AM_LaserRifle_Base
	{
		class FullAuto: Mode_FullAuto
		{
			dispersion = 0.002;
		};
	};
	class AM_LeMatCarbine_Base: Rifle_Long_Base_F
	{
		class Single: Mode_SemiAuto
		{
			dispersion = 0.00073;
		};
		class far_optic1: Single
		{
			dispersion = 0.00073;
		};
		class far_optic2: far_optic1
		{
			dispersion = 0.00073;
		};
		class medium_optic2: Single
		{
			dispersion = 0.00073;
		};
	};
	class AM_M14_base: Rifle_Long_Base_F
	{
		class FullAuto: Mode_FullAuto
		{
			dispersion = 0.002;
		};
		class Single: Mode_SemiAuto
		{
			dispersion = 0.002;
		};
		class far_optic1: Single
		{
			dispersion = 0.002;
		};
		class far_optic2: far_optic1
		{
			dispersion = 0.002;
		};
		class medium_optic2: Single
		{
			dispersion = 0.002;
		};
	};
	class AM_M1_Carbine_base: Rifle_Long_Base_F
	{
		class FullAuto: Mode_FullAuto
		{
			dispersion = 0.002;
		};
		class Single: Mode_SemiAuto
		{
			dispersion = 0.002;
		};
		class far_optic1: Single
		{
			dispersion = 0.002;
		};
		class far_optic2: far_optic1
		{
			dispersion = 0.002;
		};
		class medium_optic2: Single
		{
			dispersion = 0.002;
		};
	};
	class AM_Mac10SMG: AM_9MMsmg_base
	{
		class FullAuto: Mode_FullAuto
		{
			dispersion = 0.002;
		};
	};
	class AM_Marksman: AM_serviceRifle_base
	{
		class FullAuto: Mode_FullAuto
		{
			dispersion = 0.00073;
		};
		class Single: Mode_SemiAuto
		{
			dispersion = 0.00073;
		};
	};
	class AM_MinigunHS: AM_Minigun_Base
	{
		class FullAuto: Mode_FullAuto
		{
			dispersion = 0.00102;
		};
		class fullauto_medium: FullAuto
		{
			dispersion = 0.00102;
		};
	};
	class AM_MP5SD: AM_MP5_base
	{
		class FullAuto: Mode_FullAuto
		{
			dispersion = 0.002;
		};
		class Single: Mode_SemiAuto
		{
			dispersion = 0.002;
		};
	};
	class AM_MultiPlas: AM_PlasmaRifle_Base
	{
		class Burst: Mode_Burst
		{
			dispersion = 0.002;
		};
	};
	class AM_rangerCarbine_Base: Rifle_Long_Base_F
	{
		class Single: Mode_SemiAuto
		{
			dispersion = 0.00073;
		};
		class far_optic1: Single
		{
			dispersion = 0.00073;
		};
		class far_optic2: far_optic1
		{
			dispersion = 0.00073;
		};
		class medium_optic2: Single
		{
			dispersion = 0.00073;
		};
	};
	class AM_SA80LWS: AM_SA80_base
	{
		class FullAuto: Mode_FullAuto
		{
			dispersion = 0.00102;
		};
		class Single: Mode_SemiAuto
		{
			dispersion = 0.00102;
		};
		class fullauto_medium: FullAuto
		{
			dispersion = 0.00102;
		};
		class single_medium_optics1: Single
		{
			dispersion = 0.00102;
		};
		class single_far_optics2: single_medium_optics1
		{
			dispersion = 0.00102;
		};
	};
	class AM_SA80LWS_mod: AM_SA80_base
	{
		class FullAuto: Mode_FullAuto
		{
			dispersion = 0.00102;
		};
		class Single: Mode_SemiAuto
		{
			dispersion = 0.00102;
		};
		class fullauto_medium: FullAuto
		{
			dispersion = 0.00102;
		};
		class single_medium_optics1: Single
		{
			dispersion = 0.00102;
		};
		class single_far_optics2: single_medium_optics1
		{
			dispersion = 0.00102;
		};
	};
	class AM_ServiceRifle_MG: AM_serviceRifle_base
	{
		class FullAuto: Mode_FullAuto
		{
			dispersion = 0.00102;
		};
		class Single: Mode_SemiAuto
		{
			dispersion = 0.00102;
		};
	};
	class AM_ServiceRifleBMk2: AM_serviceRifle_base
	{
		class FullAuto: Mode_FullAuto
		{
			dispersion = 0.002;
		};
		class Single: Mode_SemiAuto
		{
			dispersion = 0.002;
		};
	};
	class AM_ServiceRifleMk2: AM_serviceRifle_base
	{
		class FullAuto: Mode_FullAuto
		{
			dispersion = 0.002;
		};
		class Single: Mode_SemiAuto
		{
			dispersion = 0.002;
		};
	};
	class AM_ServiceRifleMk2_MG: AM_serviceRifle_base
	{
		class FullAuto: Mode_FullAuto
		{
			dispersion = 0.00102;
		};
		class Single: Mode_SemiAuto
		{
			dispersion = 0.00102;
		};
	};
	class AM_ServiceRifleNMk2: AM_serviceRifle_base
	{
		class FullAuto: Mode_FullAuto
		{
			dispersion = 0.002;
		};
		class Single: Mode_SemiAuto
		{
			dispersion = 0.002;
		};
	};
	class AM_smittyspecial: AM_Plasma_Caster_Base
	{
		class FullAuto: Mode_FullAuto
		{
			dispersion = 0.002;
		};
		class Single: Mode_SemiAuto
		{
			dispersion = 0.002;
		};
	};
	class AM_SniperRifle_base: Rifle_Long_Base_F
	{
		class Single: Mode_SemiAuto
		{
			dispersion = 0.00073;
		};
		class far_optic1: Single
		{
			dispersion = 0.00073;
		};
		class far_optic2: far_optic1
		{
			dispersion = 0.00073;
		};
		class medium_optic2: Single
		{
			dispersion = 0.00073;
		};
	};
	class AM_SprtelWood: AM_Gatling_Laser_Base
	{
		class FullAuto: Mode_FullAuto
		{
			dispersion = 0.00102;
		};
		class fullauto_medium: FullAuto
		{
			dispersion = 0.00102;
		};
	};
	class AM_Tommygun_base: Rifle_Long_Base_F
	{
		class FullAuto: Mode_FullAuto
		{
			dispersion = 0.002;
		};
		class Single: Mode_SemiAuto
		{
			dispersion = 0.002;
		};
	};
	class AM_VarmintRifleNew_base: Rifle_Long_Base_F
	{
		class Single: Mode_SemiAuto
		{
			dispersion = 0.00073;
		};
		class far_optic1: Single
		{
			dispersion = 0.00073;
		};
		class far_optic2: far_optic1
		{
			dispersion = 0.00073;
		};
		class medium_optic2: Single
		{
			dispersion = 0.00073;
		};
	};
	class AM_VarmintRifleOld_base: Rifle_Long_Base_F
	{
		class Single: Mode_SemiAuto
		{
			dispersion = 0.00073;
		};
		class far_optic1: Single
		{
			dispersion = 0.00073;
		};
		class far_optic2: far_optic1
		{
			dispersion = 0.00073;
		};
		class medium_optic2: Single
		{
			dispersion = 0.00073;
		};
	};
	class AM_WA2000_base: Rifle_Long_Base_F
	{
		class Single: Mode_SemiAuto
		{
			dispersion = 0.00073;
		};
		class far_optic1: Single
		{
			dispersion = 0.00073;
		};
		class far_optic2: far_optic1
		{
			dispersion = 0.00073;
		};
		class medium_optic2: Single
		{
			dispersion = 0.00073;
		};
	};
	class AM_Wattz2000_base: Rifle_Long_Base_F
	{
		class Single: Mode_SemiAuto
		{
			dispersion = 0.00073;
		};
		class far_optic1: Single
		{
			dispersion = 0.00073;
		};
		class far_optic2: far_optic1
		{
			dispersion = 0.00073;
		};
		class medium_optic2: Single
		{
			dispersion = 0.00073;
		};
	};
	class sgun_HunterShotgun_01_base_F: Rifle_Long_Base_F
	{
		class Single;
		class Single_Close;
		class Single_Far;
	};
	class AM_AER14: AM_LaserRifleModFA
	{
		class FullAuto: Mode_FullAuto
		{
			dispersion = 0.002;
		};
		class Single: Mode_SemiAuto
		{
			dispersion = 0.002;
		};
	};
	class AM_AR10: AM_AssaultCarbine
	{
		class FullAuto: Mode_FullAuto
		{
			dispersion = 0.002;
		};
		class Single: Mode_SemiAuto
		{
			dispersion = 0.002;
		};
	};
	class AM_AssaultCarbine_Badger_GRA: AM_AssaultCarbine
	{
		class FullAuto: Mode_FullAuto
		{
			dispersion = 0.002;
		};
		class Single: Mode_SemiAuto
		{
			dispersion = 0.002;
		};
	};
	class AM_BrushGun: AM_BrushGun_base
	{
		initSpeed = 600;
		class far_optic1: far_optic1
		{
			dispersion = 0.00073;
		};
		class far_optic2: far_optic2
		{
			dispersion = 0.00073;
		};
		class medium_optic2: medium_optic2
		{
			dispersion = 0.00073;
		};
	};
	class AM_BrushGun_mod: AM_BrushGun_base
	{
		initSpeed = 600;
		class Single: Mode_SemiAuto
		{
			dispersion = 0.00073;
		};
		class far_optic1: far_optic1
		{
			dispersion = 0.00073;
		};
		class far_optic2: far_optic2
		{
			dispersion = 0.00073;
		};
		class medium_optic2: medium_optic2
		{
			dispersion = 0.00073;
		};
	};
	class AM_BrushGun_Vaccine: AM_BrushGun_base
	{
		initSpeed = 600;
		class far_optic1: far_optic1
		{
			dispersion = 0.00073;
		};
		class far_optic2: far_optic2
		{
			dispersion = 0.00073;
		};
		class medium_optic2: medium_optic2
		{
			dispersion = 0.00073;
		};
	};
	class AM_CaravanShotgun: sgun_HunterShotgun_01_base_F
	{
		class Single: Mode_SemiAuto
		{
			dispersion = 0.00073;
		};
		class Single_Close: Single_Close
		{
			dispersion = 0.00073;
		};
		class Single_Far: Single_Far
		{
			dispersion = 0.00073;
		};
	};
	class AM_CAWS: sgun_HunterShotgun_01_base_F
	{
		class FullAuto: Mode_FullAuto
		{
			dispersion = 0.00073;
		};
		class FullAuto_medium: FullAuto
		{
			dispersion = 0.00073;
		};
		class Single: Mode_SemiAuto
		{
			dispersion = 0.00073;
		};
	};
	class AM_ComShot: sgun_HunterShotgun_01_base_F
	{
		class Single: Mode_SemiAuto
		{
			dispersion = 0.00073;
		};
	};
	class AM_CowboyRepeater: AM_CowboyRepeater_base
	{
		initSpeed = 550;
	};
	class AM_CowboyRepeater4k_Scout: AM_CowboyRepeater_base
	{
		initSpeed = 550;
	};
	class AM_CowboyRepeater4k_Scout_Baked: AM_CowboyRepeater_base
	{
		initSpeed = 550;
	};
	class AM_CowboyRepeater4k_westbroek: AM_CowboyRepeater_base
	{
		class Single: Mode_SemiAuto
		{
			dispersion = 0.00073;
		};
		class far_optic1: far_optic1
		{
			dispersion = 0.00073;
		};
		class far_optic2: far_optic2
		{
			dispersion = 0.00073;
		};
		class medium_optic2: medium_optic2
		{
			dispersion = 0.00073;
		};
	};
	class AM_CowboyRepeater4k_westbroek_mod: AM_CowboyRepeater_base
	{
		class Single: Mode_SemiAuto
		{
			dispersion = 0.00073;
		};
		class far_optic1: far_optic1
		{
			dispersion = 0.00073;
		};
		class far_optic2: far_optic2
		{
			dispersion = 0.00073;
		};
		class medium_optic2: medium_optic2
		{
			dispersion = 0.00073;
		};
	};
	class AM_CowboyRepeaterB: AM_CowboyRepeater_base
	{
		initSpeed = 550;
	};
	class AM_CowboyRepeaterG: AM_CowboyRepeater_base
	{
		initSpeed = 550;
		class Single: Mode_SemiAuto
		{
			dispersion = 0.002;
		};
		class far_optic1: Single
		{
			dispersion = 0.002;
		};
		class far_optic2: far_optic1
		{
			dispersion = 0.002;
		};
		class medium_optic2: Single
		{
			dispersion = 0.002;
		};
	};
	class AM_CowboyRepeaterGM: AM_CowboyRepeater_base
	{
		initSpeed = 550;
		class Single: Mode_SemiAuto
		{
			dispersion = 0.002;
		};
		class far_optic1: Single
		{
			dispersion = 0.002;
		};
		class far_optic2: far_optic1
		{
			dispersion = 0.002;
		};
		class medium_optic2: Single
		{
			dispersion = 0.002;
		};
	};
	class AM_CowboyRepeaterS: AM_CowboyRepeater_base
	{
		class Single: Mode_SemiAuto
		{
			dispersion = 0.002;
		};
		class far_optic1: Single
		{
			dispersion = 0.002;
		};
		class far_optic2: far_optic1
		{
			dispersion = 0.002;
		};
		class medium_optic2: Single
		{
			dispersion = 0.002;
		};
	};
	class AM_CowboyRepeaterSB: AM_CowboyRepeater_base
	{
		class Single: Mode_SemiAuto
		{
			dispersion = 0.002;
		};
		class far_optic1: Single
		{
			dispersion = 0.002;
		};
		class far_optic2: far_optic1
		{
			dispersion = 0.002;
		};
		class medium_optic2: Single
		{
			dispersion = 0.002;
		};
	};
	class AM_CowboyRepeaterU: AM_CowboyRepeater_base
	{
		initSpeed = 550;
		class Single: Mode_SemiAuto
		{
			dispersion = 0.002;
		};
		class far_optic1: Single
		{
			dispersion = 0.002;
		};
		class far_optic2: far_optic1
		{
			dispersion = 0.002;
		};
		class medium_optic2: Single
		{
			dispersion = 0.002;
		};
	};
	class AM_GaussRifleOld: AM_GaussRifle_base
	{
		class Single: Single
		{
			dispersion = 0.002;
		};
		class far_optic1: far_optic1
		{
			dispersion = 0.002;
		};
		class far_optic2: far_optic2
		{
			dispersion = 0.002;
		};
		class medium_optic2: medium_optic2
		{
			dispersion = 0.002;
		};
	};
	class AM_HKG28: AM_HKG28_base
	{
		initSpeed = 850;
	};
	class AM_HKG28_VV: AM_HKG28_base
	{
		initSpeed = 850;
	};
	class AM_HuntingRifle: AM_HuntingRifle_base
	{
		initSpeed = 850;
	};
	class AM_HuntingRifle_Mod: AM_HuntingRifle_base
	{
		initSpeed = 850;
		class Single: Mode_SemiAuto
		{
			dispersion = 0.00073;
		};
	};
	class AM_HuntingRifle_mod_4k: AM_HuntingRifle_base
	{
		initSpeed = 850;
		class Single: Mode_SemiAuto
		{
			dispersion = 0.00073;
		};
	};
	class AM_HuntingRifle_mod_4k_Rail: AM_HuntingRifle_base
	{
		initSpeed = 850;
		class Single: Mode_SemiAuto
		{
			dispersion = 0.00073;
		};
	};
	class AM_HuntingRifle_mod_Rail: AM_HuntingRifle_base
	{
		initSpeed = 850;
		class Single: Mode_SemiAuto
		{
			dispersion = 0.00073;
		};
	};
	class AM_HuntingShotgun: sgun_HunterShotgun_01_base_F
	{
		class Single: Mode_SemiAuto
		{
			dispersion = 0.00073;
		};
		class Single_Close: Single_Close
		{
			dispersion = 0.00073;
		};
		class Single_Far: Single_Far
		{
			dispersion = 0.00073;
		};
	};
	class AM_JACKH_Base: sgun_HunterShotgun_01_base_F
	{
		class FullAuto: Mode_FullAuto
		{
			dispersion = 0.00073;
		};
		class FullAuto_medium: FullAuto
		{
			dispersion = 0.00073;
		};
		class Single: Mode_SemiAuto
		{
			dispersion = 0.00073;
		};
	};
	class AM_Kar98kTac_2_Eye: AM_Kar98kTac_2
	{
		initSpeed = 800;
	};
	class AM_LaserRifleAuto: AM_LaserRifleAuto_Base
	{
		class FullAuto: Mode_FullAuto
		{
			dispersion = 0.00102;
		};
		class Single: Mode_SemiAuto
		{
			dispersion = 0.00102;
		};
	};
	class AM_LeverShotgun: sgun_HunterShotgun_01_base_F
	{
		class Single: Mode_SemiAuto
		{
			dispersion = 0.00073;
		};
		class Single_Close: Single_Close
		{
			dispersion = 0.00073;
		};
		class Single_Far: Single_Far
		{
			dispersion = 0.00073;
		};
	};
	class AM_M1_base: sgun_HunterShotgun_01_base_F
	{
		class Single: Mode_SemiAuto
		{
			dispersion = 0.00073;
		};
	};
	class AM_MedStick: AM_BrushGun_base
	{
		initSpeed = 600;
		class Single: Mode_SemiAuto
		{
			dispersion = 0.00073;
		};
		class far_optic1: far_optic1
		{
			dispersion = 0.00073;
		};
		class far_optic2: far_optic2
		{
			dispersion = 0.00073;
		};
		class medium_optic2: medium_optic2
		{
			dispersion = 0.00073;
		};
	};
	class AM_MedStickVK: AM_BrushGun_base
	{
		initSpeed = 600;
		class Single: Mode_SemiAuto
		{
			dispersion = 0.00073;
		};
		class far_optic1: far_optic1
		{
			dispersion = 0.00073;
		};
		class far_optic2: far_optic2
		{
			dispersion = 0.00073;
		};
		class medium_optic2: medium_optic2
		{
			dispersion = 0.00073;
		};
	};
	class AM_musket: sgun_HunterShotgun_01_base_F
	{
		class Single: Single
		{
			dispersion = 0.00073;
		};
		class Single_Close: Single_Close
		{
			dispersion = 0.00073;
		};
		class Single_Far: Single_Far
		{
			dispersion = 0.00073;
		};
	};
	class AM_musket_mod: sgun_HunterShotgun_01_base_F
	{
		class Single: Single
		{
			dispersion = 0.00073;
		};
		class Single_Close: Single_Close
		{
			dispersion = 0.00073;
		};
		class Single_Far: Single_Far
		{
			dispersion = 0.00073;
		};
	};
	class AM_Paciencia: AM_HuntingRifle_base
	{
		class Single: Mode_SemiAuto
		{
			dispersion = 0.00073;
		};
	};
	class AM_Paciencia_Mod: AM_HuntingRifle_base
	{
		class Single: Mode_SemiAuto
		{
			dispersion = 0.00073;
		};
	};
	class AM_PipeGun: sgun_HunterShotgun_01_base_F
	{
		class Single: Single
		{
			dispersion = 0.002;
		};
		class Single_Close: Single_Close
		{
			dispersion = 0.002;
		};
		class Single_Far: Single_Far
		{
			dispersion = 0.002;
		};
	};
	class AM_RiotSG: sgun_HunterShotgun_01_base_F
	{
		class FullAuto: Mode_FullAuto
		{
			dispersion = 0.00073;
		};
		class FullAuto_medium: FullAuto
		{
			dispersion = 0.00073;
		};
		class Single: Mode_SemiAuto
		{
			dispersion = 0.00073;
		};
	};
	class AM_ServiceRifle_GL: AM_ServiceRifle_GL_Base
	{
		class Burst: Mode_Burst
		{
			dispersion = 0.002;
		};
		class Single: Mode_SemiAuto
		{
			dispersion = 0.002;
		};
	};
	class AM_ServiceRifle_GL_Roughrider: AM_ServiceRifle_GL_Base
	{
		class Burst: Mode_Burst
		{
			dispersion = 0.002;
		};
		class Single: Mode_SemiAuto
		{
			dispersion = 0.002;
		};
	};
	class AM_ServiceRifleMk2_GL: AM_ServiceRifle_GL_Base
	{
		class FullAuto: Mode_FullAuto
		{
			dispersion = 0.002;
		};
		class Single: Mode_SemiAuto
		{
			dispersion = 0.002;
		};
	};
	class AM_SingleShotgun: sgun_HunterShotgun_01_base_F
	{
		class Single: Single
		{
			dispersion = 0.00073;
		};
		class Single_Close: Single_Close
		{
			dispersion = 0.00073;
		};
		class Single_Far: Single_Far
		{
			dispersion = 0.00073;
		};
	};
	class AM_SniperRifleCarbon: AM_SniperRifle_base
	{
		initSpeed = 850;
	};
	class AM_SniperRifleCarbon_Mod: AM_SniperRifle_base
	{
		initSpeed = 850;
	};
	class AM_SniperRifleGobi: AM_SniperRifle_base
	{
		initSpeed = 850;
	};
	class AM_SniperRifleGobi_Mod: AM_SniperRifle_base
	{
		initSpeed = 850;
	};
	class AM_SniperRifleGobiWd_Mod: AM_SniperRifle_base
	{
		initSpeed = 900;
	};
	class AM_SPAS12_Base: sgun_HunterShotgun_01_base_F
	{
		class Single: Mode_SemiAuto
		{
			dispersion = 0.00073;
		};
	};
	class AM_TrailCarbine: AM_BrushGun_base
	{
		initSpeed = 500;
		class Single: Mode_SemiAuto
		{
			dispersion = 0.002;
		};
	};
	class AM_TrailCarbineW: AM_BrushGun_base
	{
		initSpeed = 500;
		class Single: Mode_SemiAuto
		{
			dispersion = 0.002;
		};
	};
	class AM_WINCK_Base: sgun_HunterShotgun_01_base_F
	{
		class FullAuto: Mode_FullAuto
		{
			dispersion = 0.00073;
		};
		class FullAuto_medium: FullAuto
		{
			dispersion = 0.00073;
		};
		class Single: Mode_SemiAuto
		{
			dispersion = 0.00073;
		};
	};
	class AM_AR10_Brown: AM_AR10
	{
		class FullAuto: Mode_FullAuto
		{
			dispersion = 0.002;
		};
		class Single: Mode_SemiAuto
		{
			dispersion = 0.002;
		};
	};
	class AM_AR10_GRA_Brown: AM_AR10 {};
	class AM_AR10_Olive: AM_AR10
	{
		class FullAuto: Mode_FullAuto
		{
			dispersion = 0.002;
		};
		class Single: Mode_SemiAuto
		{
			dispersion = 0.002;
		};
	};
	class AM_CowboyRepeaterU_2: AM_CowboyRepeaterU
	{
		initSpeed = 550;
	};
	class AM_HKG28_Old: AM_HKG28_VV
	{
		initSpeed = 850;
	};
	class AM_HuntingRifle_HRS_F: AM_HuntingRifle
	{
		initSpeed = 850;
	};
	class AM_HuntingRifle_Mod_HRS_F: AM_HuntingRifle_Mod
	{
		initSpeed = 850;
	};
	class AM_HuntingShotgunTB: AM_HuntingShotgun
	{
		class Single: Mode_SemiAuto
		{
			dispersion = 0.00073;
		};
	};
	class AM_M1_Airborne: AM_M1_base
	{
		class Single: Mode_SemiAuto
		{
			dispersion = 0.00073;
		};
	};
	class AM_M1_New_9ACG: AM_M1_base
	{
		class FullAuto: Mode_FullAuto
		{
			dispersion = 0.00073;
		};
		class Single: Mode_SemiAuto
		{
			dispersion = 0.00073;
		};
	};
	class AM_Sawedoff: AM_CaravanShotgun
	{
		class Single: Mode_SemiAuto
		{
			dispersion = 0.00073;
		};
	};
	class AM_SniperRifleGobi_Wd: AM_SniperRifleGobi
	{
		initSpeed = 900;
	};
	class AM_SOShotgun: AM_CaravanShotgun
	{
		class Single: Mode_SemiAuto
		{
			dispersion = 0.00073;
		};
	};
	class AM_TrailCarbine4k_Baked_Scout: AM_TrailCarbine
	{
		initSpeed = 500;
	};
	class AM_TrailCarbine4k_Scout: AM_TrailCarbine
	{
		initSpeed = 500;
	};
	class AM_TrailCarbine_PS: AM_TrailCarbine
	{
		initSpeed = 500;
	};
	class AM_TrailCarbine_TCS: AM_TrailCarbine
	{
		initSpeed = 500;
	};
	class AM_TrailCarbineLibertatum: AM_TrailCarbine
	{
		initSpeed = 500;
	};
	class AM_TrailCarbineW_PS: AM_TrailCarbineW
	{
		initSpeed = 500;
	};
	class AM_TrailCarbineW_TCS: AM_TrailCarbineW
	{
		initSpeed = 500;
	};
	class AM_AR10_DMR_Wood: AM_AR10_GRA_Brown
	{
		initSpeed = 850;
		class FullAuto: FullAuto
		{
			dispersion = 0.00073;
		};
		class Single: Single
		{
			dispersion = 0.00073;
		};
	};
	class AM_M1_New_9ACG_GRA: AM_M1_GRA
	{
		class Single: Mode_SemiAuto
		{
			dispersion = 0.00073;
		};
	};
	class AM_AR10_DMR_Wood_1stRec: AM_AR10_DMR_Wood
	{
		initSpeed = 850;
	};
};
