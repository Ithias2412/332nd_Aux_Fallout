class CfgPatches
{
	class LTTH_Aux_Vehicles
	{
		name = "LTTH Aux - Vehicles";
		author = "LTTH";
		units[] = {"LTTH_ENC_Patton", "LTTH_ENC_Patton_Heavy", "LTTH_ENC_Tank", "LTTH_BOS_Tank", "LTTH_ENC_Turret_Laser", "LTTH_ENC_Turret_Laser_Manned", "LTTH_ENC_Turret_Scrap", "LTTH_ENC_Turret_Scrap_Manned", "LTTH_ENC_Vertibird"};
		weapons[] = {};
		requiredVersion = 2.14;
		requiredAddons[] = {"A3_Air_F", "A3_Air_F_Beta", "A3_Air_F_Beta_Heli_Attack_01", "A3_Air_F_Beta_Heli_Attack_02", "A3_Air_F_Beta_Heli_Transport_01", "A3_Air_F_Beta_Heli_Transport_02", "A3_Air_F_Enoch_Heli_Light_03", "A3_Air_F_Enoch_UAV_06", "A3_Air_F_EPB_Heli_Light_03", "A3_Air_F_Exp", "A3_Air_F_Exp_UAV_03", "A3_Air_F_Exp_VTOL_01", "A3_Air_F_Exp_VTOL_02", "A3_Air_F_Heli", "A3_Air_F_Heli_Heli_Transport_03", "A3_Air_F_Heli_Heli_Transport_04", "A3_Air_F_Heli_Light_01", "A3_Air_F_Heli_Light_02", "A3_Air_F_Orange", "A3_Air_F_Orange_UAV_06", "A3_Armor_F_Argo_APC_Tracked_01", "A3_Armor_F_Beta", "A3_Armor_F_Beta_APC_Tracked_01", "A3_Armor_F_Beta_APC_Tracked_02", "A3_Armor_F_Beta_APC_Wheeled_01", "A3_Armor_F_Beta_APC_Wheeled_02", "A3_Armor_F_Decade_MBT_02", "A3_Armor_F_Enoch_APC_Tracked_03", "A3_Armor_F_EPB_APC_Tracked_03", "A3_Armor_F_EPB_MBT_03", "A3_Armor_F_EPC_MBT_01", "A3_Armor_F_Gamma_APC_Wheeled_03", "A3_Armor_F_Gamma_MBT_01", "A3_Armor_F_Gamma_MBT_02", "A3_Armor_F_Tank_AFV_Wheeled_01", "A3_Armor_F_Tank_LT_01", "A3_Armor_F_Tank_MBT_04", "A3_Characters_F_Common", "A3_Data_F", "A3_Data_F_ParticleEffects", "A3_Drones_F_Air_F_Gamma_UAV_01", "A3_Drones_F_Soft_F_Gamma_UGV_01", "A3_Soft_F", "A3_Soft_F_Beta_MRAP_03", "A3_Soft_F_Beta_Truck_01", "A3_Soft_F_Beta_Truck_02", "A3_Soft_F_Enoch_Offroad_01", "A3_Soft_F_Enoch_Tractor_01", "A3_Soft_F_Enoch_UGV_02", "A3_Soft_F_EPC_Truck_03", "A3_Soft_F_Exp_LSV_01", "A3_Soft_F_Exp_LSV_02", "A3_Soft_F_Exp_Offroad_02", "A3_Soft_F_Gamma_Hatchback_01", "A3_Soft_F_Gamma_SUV_01", "A3_Soft_F_Gamma_Truck_01", "A3_Soft_F_Gamma_Van_01", "A3_Soft_F_Kart_Kart_01", "A3_Soft_F_MRAP_01", "A3_Soft_F_MRAP_02", "A3_Soft_F_Offroad_01", "A3_Soft_F_Orange_Van_02", "A3_Soft_F_Quadbike_01", "A3_Static_F", "A3_Static_F_AA_01", "A3_Static_F_AT_01", "A3_Static_F_Destroyer_Ship_Gun_01", "A3_Static_F_Destroyer_Ship_MRLS_01", "A3_Static_F_Enoch_HMG_01", "A3_Static_F_HMG_02", "A3_Static_F_Jets_AAA_System_01", "A3_Static_F_Jets_SAM_System_01", "A3_Static_F_Jets_SAM_System_02", "A3_Static_F_Mark_Designator_01", "A3_Static_F_Mark_Designator_02", "A3_Static_F_Sams_Radar_System_01", "A3_Static_F_Sams_Radar_System_02", "A3_Static_F_Sams_SAM_System_03", "A3_Static_F_Sams_SAM_System_04", "A3_Weapons_F", "15thNCR_Tank", "am_armor_texmat", "AM_VB02", "AM_Vehicles", "Apalon_buffel", "F_Vertibird_01", "fallout_buggy", "fallout_car", "Fallout_corvega", "Fallout_fractions", "Fallout_fridge_car", "Fallout_sail_car", "fallout_turret", "fallout_turret_auto", "fallout_turret_wall", "jns_green_sea", "M66A4", "Mojave_NV", "sab_maliveries", "skyrix_chryslusM_355", "Vertibird_retex", "LTTH_Aux_Core"};
		skipWhenMissingDependencies = 1;
	};
};

class CfgAmmo
{
	class ammo_Bomb_LaserGuidedBase;
	class M_Scalpel_AT;
	class M_MININUKE_Air: ammo_Bomb_LaserGuidedBase
	{
		hit = 600;
		indirectHit = 400;
		indirectHitRange = 15;
	};
	class LTTH_M_Scalpel_ENC: M_Scalpel_AT
	{
		hit = 400;
		submunitionAmmo = "";
	};
};

class CfgMagazines
{
	class PylonRack_4Rnd_LG_scalpel;
	class LTTH_PylonRack_4Rnd_LG_scalpel_ENC: PylonRack_4Rnd_LG_scalpel
	{
		ammo = "LTTH_M_Scalpel_ENC";
		pylonWeapon = "LTTH_missiles_SCALPEL_ENC";
		hardpoints[] = {"LTTH_ENC_SCALPEL"};
		author = "LTTH";
	};
};

class CfgWeapons
{
	class missiles_SCALPEL;
	class LTTH_missiles_SCALPEL_ENC: missiles_SCALPEL
	{
		magazines[] = {"LTTH_PylonRack_4Rnd_LG_scalpel_ENC"};
		magazineWell[] = {};
	};
};

class CfgVehicles
{
	class LandVehicle;
	class StaticMGWeapon;
	class B_T_VTOL_01_infantry_blue_F;
	class B_T_VTOL_01_armed_blue_F;
	class B_T_VTOL_01_vehicle_blue_F;
	class VTOL_01_base_F;
	class Car_F;
	class Heli_light_03_base_F;
	class Air;
	class UAV_06_base_F;
	class Fallout_corvega_base;
	class Fallout_sail_car_base;
	class VTOL_Base_F;
	class Tank: LandVehicle
	{
		class HitPoints;
	};
	class Tank_F: Tank
	{
		class HitPoints: HitPoints
		{
			class HitHull;
		};
	};
	class 15thNCR_Tank_BASE: Tank_F
	{
		weapons[] = {"TruckHorn3", "CMFlareLauncher_Triples"};
		magazines[] = {"240Rnd_CMFlareMagazine"};
		class HitPoints: HitPoints
		{
			class HitHull: HitHull
			{
				armor = 3;
			};
		};
		class TextureSources
		{
			class Steel_BOS
			{
				textures[] = {"\15thNCR_Tank\data\textures_additions\Tank_Body_BOS.paa", "\15thNCR_Tank\data\textures_additions\Tank_Extra_Steel.paa", "\15thNCR_Tank\data\textures_additions\Tank_Turret_BOS.paa", "\15thNCR_Tank\data\textures\50cal_co.paa", "\15thNCR_Tank\data\textures_additions\tank_plow_1_steel_co.paa", "\15thNCR_Tank\data\textures_additions\tank_plow_2_steel_co.paa"};
			};
			class Dark_steel_enclave
			{
				textures[] = {"\15thNCR_Tank\data\textures_additions\Tank_Body_Enc.paa", "\15thNCR_Tank\data\textures_additions\Tank_Extra_Dark_Steel.paa", "\15thNCR_Tank\data\textures_additions\Tank_Turret_Enc.paa", "\15thNCR_Tank\data\textures\50cal_co.paa", "\15thNCR_Tank\data\textures_additions\tank_plow_1_dark_steel_co.paa", "\15thNCR_Tank\data\textures_additions\tank_plow_2_dark_steel_co.paa"};
			};
		};
	};
	class 15thNCR_Tank_BOS: 15thNCR_Tank_BASE
	{
		hiddenSelectionsTextures[] = {"\15thNCR_Tank\data\textures_additions\Tank_Body_BOS.paa", "\15thNCR_Tank\data\textures_additions\Tank_Extra_Steel.paa", "\15thNCR_Tank\data\textures_additions\Tank_Turret_BOS.paa", "\15thNCR_Tank\data\textures\50cal_co.paa", "\15thNCR_Tank\data\textures_additions\tank_plow_1_steel_co.paa", "\15thNCR_Tank\data\textures_additions\tank_plow_2_steel_co.paa"};
	};
	class 15thNCR_Tank_enclave: 15thNCR_Tank_BASE
	{
		hiddenSelectionsTextures[] = {"\15thNCR_Tank\data\textures_additions\Tank_Body_Enc.paa", "\15thNCR_Tank\data\textures_additions\Tank_Extra_Dark_Steel.paa", "\15thNCR_Tank\data\textures_additions\Tank_Turret_Enc.paa", "\15thNCR_Tank\data\textures\50cal_co.paa", "\15thNCR_Tank\data\textures_additions\tank_plow_1_dark_steel_co.paa", "\15thNCR_Tank\data\textures_additions\tank_plow_2_dark_steel_co.paa"};
	};
	class 15thNCR_Tank: 15thNCR_Tank_BASE
	{
		faction = "NCRF";
		crew = "B_crew_NCR";
	};
	class 15thNCR_Tank_wp: 15thNCR_Tank_BASE
	{
		faction = "NCRF";
		crew = "B_crew_NCR";
	};
	class 15thNCR_Tank_lb: 15thNCR_Tank_BASE
	{
		faction = "NCRF";
		crew = "B_crew_NCR";
	};
	class 15thNCR_Tank_sb: 15thNCR_Tank_BASE
	{
		faction = "NCRF";
		crew = "B_crew_NCR";
	};
	class 15thNCR_Tank_ss: 15thNCR_Tank_BASE
	{
		faction = "NCRF";
		crew = "B_crew_NCR";
	};
	class B_M66A4: Tank_F
	{
		faction = "NCRF";
		crew = "B_crew_NCR";
		scopeCurator = 2;
		armorStructural = 1.8;
		class HitPoints: HitPoints
		{
			class HitHull: HitHull
			{
				armor = 2.5;
			};
		};
	};
	class fallout_turret_base: StaticMGWeapon
	{
		class Turrets;
		armor = 100;
		armorStructural = 1;
		explosionShielding = 9;
	};
	class fallout_turret_auto_base: StaticMGWeapon
	{
		armor = 70;
		armorStructural = 1;
	};
	class fallout_turret_wall_base: StaticMGWeapon
	{
		armor = 35;
		armorStructural = 1;
	};
	class B_T_VTOL_01_infantry_NCR_F: B_T_VTOL_01_infantry_blue_F
	{
		crew = "B_Pilot_NCR";
	};
	class B_T_VTOL_01_armed_NCR_F: B_T_VTOL_01_armed_blue_F
	{
		crew = "B_Pilot_NCR";
	};
	class B_T_VTOL_01_vehicle_NCR_F: B_T_VTOL_01_vehicle_blue_F
	{
		crew = "B_Pilot_NCR";
	};
	class B_T_VTOL_01_infantry_ENC_F: B_T_VTOL_01_infantry_blue_F
	{
		crew = "enclave_officer11_body";
	};
	class B_T_VTOL_01_armed_ENC_F: B_T_VTOL_01_armed_blue_F
	{
		crew = "enclave_officer11_body";
	};
	class B_T_VTOL_01_vehicle_ENC_F: B_T_VTOL_01_vehicle_blue_F
	{
		crew = "enclave_officer11_body";
	};
	class B_T_VTOL_01_infantry_BoS_F: B_T_VTOL_01_infantry_blue_F
	{
		crew = "bos_staff_01_body";
	};
	class B_T_VTOL_01_armed_BoS_F: B_T_VTOL_01_armed_blue_F
	{
		crew = "bos_staff_01_body";
	};
	class B_T_VTOL_01_vehicle_BoS_F: B_T_VTOL_01_vehicle_blue_F
	{
		crew = "bos_staff_01_body";
	};
	class XVB_02_infantry_NCR_F: VTOL_01_base_F
	{
		crew = "B_Pilot_NCR";
	};
	class XVB_02_infantry_F: XVB_02_infantry_NCR_F
	{
		crew = "enclave_officer11_body";
	};
	class XVB_02_infantry_enclave_classic_F: XVB_02_infantry_NCR_F
	{
		crew = "enclave_officer11_body";
	};
	class XVB_02_infantry_enclave_logo_F: XVB_02_infantry_NCR_F
	{
		crew = "enclave_officer11_body";
	};
	class XVB_02_infantry_enclave_old_F: XVB_02_infantry_NCR_F
	{
		crew = "enclave_officer11_body";
	};
	class XVB_02_infantry_BOS_F: XVB_02_infantry_NCR_F
	{
		crew = "bos_staff_01_body";
	};
	class XVB_02_infantry_BOS_wolves_F: XVB_02_infantry_NCR_F
	{
		crew = "bos_staff_01_body";
	};
	class XVB_02_armed_base_F: VTOL_01_base_F
	{
		scope = 1;
		scopeCurator = 0;
	};
	class AM_Vehicles_base: Car_F
	{
		scope = 1;
		scopeCurator = 0;
	};
	class F_VB_01_Base_F: Heli_light_03_base_F
	{
		class HitPoints;
		armor = 200;
		armorStructural = 1;
		explosionShielding = 0.33;
	};
	class F_VB_01: F_VB_01_Base_F
	{
		faction = "NCRF";
		crew = "B_Pilot_NCR";
		class HitPoints: HitPoints
		{
			class HitHull
			{
				armor = 999;
				explosionShielding = 8;
				name = "HitHull";
				passThrough = 1;
				visual = "Hit_Hull";
				radius = 0.4;
				minimalHit = 0.02;
				depends = "Total";
				material = -1;
				convexComponent = "hull_hit";
			};
			class HitEngine
			{
				armor = 0.5;
				explosionShielding = 2;
				name = "HitEngine";
				passThrough = 1;
				visual = "Hit_Engine";
				radius = 0.3;
				minimalHit = 0.01;
				depends = "0";
				material = -1;
				convexComponent = "hull_hit";
			};
			class HitEngine2
			{
				armor = 0.5;
				explosionShielding = 2;
				name = "HitEngine2";
				passThrough = 1;
				visual = "Hit_Engine2";
				radius = 0.3;
				minimalHit = 0.01;
				depends = "0";
				material = -1;
				convexComponent = "hull_hit";
			};
			class HitFuel
			{
				armor = 0.6;
				explosionShielding = 4;
				name = "HitFuel";
				passThrough = 0.1;
				visual = "Hit_Fuel";
				radius = 0.3;
				minimalHit = 0.01;
				depends = "0";
				material = -1;
				convexComponent = "hull_hit";
			};
			class HitAvionics
			{
				armor = 2;
				explosionShielding = 1;
				name = "HitAvionics";
				passThrough = 1;
				visual = "";
				radius = 0.3;
				minimalHit = 0.01;
				depends = "0";
				material = -1;
				convexComponent = "hull_hit";
			};
			class HitHRotor
			{
				name = "main_rotor_hit";
				convexComponent = "main_rotor_hit";
				visual = "main rotor static";
				explosionShielding = 1;
				armor = 3;
				material = 51;
				passThrough = 0.1;
			};
			class HitVRotor
			{
				name = "tail_rotor_hit";
				convexComponent = "tail_rotor_hit";
				visual = "tail rotor static";
				explosionShielding = 1;
				armor = 3;
				material = 51;
				passThrough = 0.3;
			};
			class HitEngine1
			{
				name = "engine_1_hit";
				convexComponent = "engine_1_hit";
				explosionShielding = 1;
				armor = 999;
				material = 51;
				visual = "motor";
				passThrough = 1;
			};
			class HitEngine3
			{
				name = "engine_3_hit";
				convexComponent = "engine_3_hit";
				explosionShielding = 1;
				armor = 999;
				material = 51;
				visual = "motor";
				passThrough = 1;
			};
		};
	};
	class Helicopter: Air
	{
		class HitPoints
		{
			class HitEngine3;
		};
	};
	class Helicopter_Base_F: Helicopter
	{
		class HitPoints: HitPoints
		{
			class HitHull;
			class HitHRotor;
			class HitVRotor;
			class HitEngine1;
		};
	};
	class Helicopter_Base_H: Helicopter_Base_F
	{
		class HitPoints: HitPoints
		{
		};
	};
	class F_VB_02_Base_F: Helicopter_Base_H
	{
		armor = 200;
		armorStructural = 1;
		explosionShielding = 0.33;
		class HitPoints: HitPoints
		{
			class HitHull: HitHull
			{
				armor = 999;
				passThrough = 1;
			};
			class HitEngine: HitHull
			{
				armor = 0.7;
				passThrough = 1;
			};
			class HitEngine2: HitEngine
			{
				armor = 0.7;
				passThrough = 1;
			};
			class HitFuel: HitHull
			{
				armor = 1;
				passThrough = 1;
			};
			class HitAvionics: HitHull
			{
				armor = 2;
				passThrough = 1;
			};
			class HitHRotor: HitHRotor
			{
				armor = 4;
				passThrough = 0.1;
			};
			class HitVRotor: HitVRotor
			{
				armor = 3;
				passThrough = 0.3;
			};
			class HitEngine1: HitEngine1
			{
				armor = 999;
			};
			class HitEngine3: HitEngine3
			{
				armor = 999;
			};
		};
	};
	class F_VB_02_abc: F_VB_02_Base_F
	{
		side = 1;
		faction = "NCRF";
		crew = "B_Helipilot_NCR";
	};
	class VERTBIRD: Heli_light_03_base_F
	{
		class HitPoints;
	};
	class AM_VERTIBIRD_02_Enclave: VERTBIRD
	{
		armor = 620;
		armorStructural = 1;
		explosionShielding = 0.33;
		faction = "NCRF";
		crew = "B_Helipilot_NCR";
		class HitPoints: HitPoints
		{
			class HitHull
			{
				armor = 999;
				explosionShielding = 5;
				name = "HitHull";
				passThrough = 1;
				visual = "Hit_Hull";
				radius = 0.4;
				minimalHit = 0.02;
				depends = "Total";
				material = -1;
				convexComponent = "hull_hit";
			};
			class HitEngine
			{
				armor = 0.5;
				explosionShielding = 2;
				name = "HitEngine";
				passThrough = 1;
				visual = "Hit_Engine";
				radius = 0.3;
				minimalHit = 0.01;
				depends = "0";
				material = -1;
				convexComponent = "hull_hit";
			};
			class HitEngine2
			{
				armor = 0.5;
				explosionShielding = 2;
				name = "HitEngine2";
				passThrough = 1;
				visual = "Hit_Engine2";
				radius = 0.3;
				minimalHit = 0.01;
				depends = "0";
				material = -1;
				convexComponent = "hull_hit";
			};
			class HitFuel
			{
				armor = 0.6;
				explosionShielding = 4;
				name = "HitFuel";
				passThrough = 0.1;
				visual = "Hit_Fuel";
				radius = 0.3;
				minimalHit = 0.01;
				depends = "0";
				material = -1;
				convexComponent = "hull_hit";
			};
			class HitAvionics
			{
				armor = 2;
				explosionShielding = 1;
				name = "HitAvionics";
				passThrough = 1;
				visual = "";
				radius = 0.3;
				minimalHit = 0.01;
				depends = "0";
				material = -1;
				convexComponent = "hull_hit";
			};
			class HitHRotor
			{
				name = "main_rotor_hit";
				convexComponent = "main_rotor_hit";
				visual = "main rotor static";
				explosionShielding = 1;
				armor = 3;
				material = 51;
				passThrough = 0.1;
			};
			class HitVRotor
			{
				name = "tail_rotor_hit";
				convexComponent = "tail_rotor_hit";
				visual = "tail rotor static";
				explosionShielding = 1;
				armor = 3;
				material = 51;
				passThrough = 0.3;
			};
			class HitEngine1
			{
				name = "engine_1_hit";
				convexComponent = "engine_1_hit";
				explosionShielding = 1;
				armor = 999;
				material = 51;
				visual = "motor";
				passThrough = 1;
			};
			class HitEngine3
			{
				name = "engine_3_hit";
				convexComponent = "engine_3_hit";
				explosionShielding = 1;
				armor = 999;
				material = 51;
				visual = "motor";
				passThrough = 1;
			};
		};
	};
	class AM_VERTIBIRD_02_White: VERTBIRD
	{
		armor = 620;
		armorStructural = 1;
		explosionShielding = 0.33;
		faction = "NCRF";
		crew = "B_Helipilot_NCR";
		class HitPoints: HitPoints
		{
			class HitHull
			{
				armor = 999;
				explosionShielding = 5;
				name = "HitHull";
				passThrough = 1;
				visual = "Hit_Hull";
				radius = 0.4;
				minimalHit = 0.02;
				depends = "Total";
				material = -1;
				convexComponent = "hull_hit";
			};
			class HitEngine
			{
				armor = 0.5;
				explosionShielding = 2;
				name = "HitEngine";
				passThrough = 1;
				visual = "Hit_Engine";
				radius = 0.3;
				minimalHit = 0.01;
				depends = "0";
				material = -1;
				convexComponent = "hull_hit";
			};
			class HitEngine2
			{
				armor = 0.5;
				explosionShielding = 2;
				name = "HitEngine2";
				passThrough = 1;
				visual = "Hit_Engine2";
				radius = 0.3;
				minimalHit = 0.01;
				depends = "0";
				material = -1;
				convexComponent = "hull_hit";
			};
			class HitFuel
			{
				armor = 0.6;
				explosionShielding = 4;
				name = "HitFuel";
				passThrough = 0.1;
				visual = "Hit_Fuel";
				radius = 0.3;
				minimalHit = 0.01;
				depends = "0";
				material = -1;
				convexComponent = "hull_hit";
			};
			class HitAvionics
			{
				armor = 2;
				explosionShielding = 1;
				name = "HitAvionics";
				passThrough = 1;
				visual = "";
				radius = 0.3;
				minimalHit = 0.01;
				depends = "0";
				material = -1;
				convexComponent = "hull_hit";
			};
			class HitHRotor
			{
				name = "main_rotor_hit";
				convexComponent = "main_rotor_hit";
				visual = "main rotor static";
				explosionShielding = 1;
				armor = 3;
				material = 51;
				passThrough = 0.1;
			};
			class HitVRotor
			{
				name = "tail_rotor_hit";
				convexComponent = "tail_rotor_hit";
				visual = "tail rotor static";
				explosionShielding = 1;
				armor = 3;
				material = 51;
				passThrough = 0.3;
			};
			class HitEngine1
			{
				name = "engine_1_hit";
				convexComponent = "engine_1_hit";
				explosionShielding = 1;
				armor = 999;
				material = 51;
				visual = "motor";
				passThrough = 1;
			};
			class HitEngine3
			{
				name = "engine_3_hit";
				convexComponent = "engine_3_hit";
				explosionShielding = 1;
				armor = 999;
				material = 51;
				visual = "motor";
				passThrough = 1;
			};
		};
	};
	class AM_VERTIBIRD_02_Grey: VERTBIRD
	{
		armor = 620;
		armorStructural = 1;
		explosionShielding = 0.33;
		faction = "NCRF";
		crew = "B_Helipilot_NCR";
		class HitPoints: HitPoints
		{
			class HitHull
			{
				armor = 999;
				explosionShielding = 5;
				name = "HitHull";
				passThrough = 1;
				visual = "Hit_Hull";
				radius = 0.4;
				minimalHit = 0.02;
				depends = "Total";
				material = -1;
				convexComponent = "hull_hit";
			};
			class HitEngine
			{
				armor = 0.5;
				explosionShielding = 2;
				name = "HitEngine";
				passThrough = 1;
				visual = "Hit_Engine";
				radius = 0.3;
				minimalHit = 0.01;
				depends = "0";
				material = -1;
				convexComponent = "hull_hit";
			};
			class HitEngine2
			{
				armor = 0.5;
				explosionShielding = 2;
				name = "HitEngine2";
				passThrough = 1;
				visual = "Hit_Engine2";
				radius = 0.3;
				minimalHit = 0.01;
				depends = "0";
				material = -1;
				convexComponent = "hull_hit";
			};
			class HitFuel
			{
				armor = 0.6;
				explosionShielding = 4;
				name = "HitFuel";
				passThrough = 0.1;
				visual = "Hit_Fuel";
				radius = 0.3;
				minimalHit = 0.01;
				depends = "0";
				material = -1;
				convexComponent = "hull_hit";
			};
			class HitAvionics
			{
				armor = 2;
				explosionShielding = 1;
				name = "HitAvionics";
				passThrough = 1;
				visual = "";
				radius = 0.3;
				minimalHit = 0.01;
				depends = "0";
				material = -1;
				convexComponent = "hull_hit";
			};
			class HitHRotor
			{
				name = "main_rotor_hit";
				convexComponent = "main_rotor_hit";
				visual = "main rotor static";
				explosionShielding = 1;
				armor = 3;
				material = 51;
				passThrough = 0.1;
			};
			class HitVRotor
			{
				name = "tail_rotor_hit";
				convexComponent = "tail_rotor_hit";
				visual = "tail rotor static";
				explosionShielding = 1;
				armor = 3;
				material = 51;
				passThrough = 0.3;
			};
			class HitEngine1
			{
				name = "engine_1_hit";
				convexComponent = "engine_1_hit";
				explosionShielding = 1;
				armor = 999;
				material = 51;
				visual = "motor";
				passThrough = 1;
			};
			class HitEngine3
			{
				name = "engine_3_hit";
				convexComponent = "engine_3_hit";
				explosionShielding = 1;
				armor = 999;
				material = 51;
				visual = "motor";
				passThrough = 1;
			};
		};
	};
	class AM_VERTIBIRD_02_Brown: VERTBIRD
	{
		armor = 620;
		armorStructural = 1;
		explosionShielding = 0.33;
		faction = "NCRF";
		crew = "B_Helipilot_NCR";
		class HitPoints: HitPoints
		{
			class HitHull
			{
				armor = 999;
				explosionShielding = 5;
				name = "HitHull";
				passThrough = 1;
				visual = "Hit_Hull";
				radius = 0.4;
				minimalHit = 0.02;
				depends = "Total";
				material = -1;
				convexComponent = "hull_hit";
			};
			class HitEngine
			{
				armor = 0.5;
				explosionShielding = 2;
				name = "HitEngine";
				passThrough = 1;
				visual = "Hit_Engine";
				radius = 0.3;
				minimalHit = 0.01;
				depends = "0";
				material = -1;
				convexComponent = "hull_hit";
			};
			class HitEngine2
			{
				armor = 0.5;
				explosionShielding = 2;
				name = "HitEngine2";
				passThrough = 1;
				visual = "Hit_Engine2";
				radius = 0.3;
				minimalHit = 0.01;
				depends = "0";
				material = -1;
				convexComponent = "hull_hit";
			};
			class HitFuel
			{
				armor = 0.6;
				explosionShielding = 4;
				name = "HitFuel";
				passThrough = 0.1;
				visual = "Hit_Fuel";
				radius = 0.3;
				minimalHit = 0.01;
				depends = "0";
				material = -1;
				convexComponent = "hull_hit";
			};
			class HitAvionics
			{
				armor = 2;
				explosionShielding = 1;
				name = "HitAvionics";
				passThrough = 1;
				visual = "";
				radius = 0.3;
				minimalHit = 0.01;
				depends = "0";
				material = -1;
				convexComponent = "hull_hit";
			};
			class HitHRotor
			{
				name = "main_rotor_hit";
				convexComponent = "main_rotor_hit";
				visual = "main rotor static";
				explosionShielding = 1;
				armor = 3;
				material = 51;
				passThrough = 0.1;
			};
			class HitVRotor
			{
				name = "tail_rotor_hit";
				convexComponent = "tail_rotor_hit";
				visual = "tail rotor static";
				explosionShielding = 1;
				armor = 3;
				material = 51;
				passThrough = 0.3;
			};
			class HitEngine1
			{
				name = "engine_1_hit";
				convexComponent = "engine_1_hit";
				explosionShielding = 1;
				armor = 999;
				material = 51;
				visual = "motor";
				passThrough = 1;
			};
			class HitEngine3
			{
				name = "engine_3_hit";
				convexComponent = "engine_3_hit";
				explosionShielding = 1;
				armor = 999;
				material = 51;
				visual = "motor";
				passThrough = 1;
			};
		};
	};
	class AM_VERTIBIRD_02_Blue: VERTBIRD
	{
		armor = 620;
		armorStructural = 1;
		explosionShielding = 0.33;
		faction = "NCRF";
		crew = "B_Helipilot_NCR";
		class HitPoints: HitPoints
		{
			class HitHull
			{
				armor = 999;
				explosionShielding = 5;
				name = "HitHull";
				passThrough = 1;
				visual = "Hit_Hull";
				radius = 0.4;
				minimalHit = 0.02;
				depends = "Total";
				material = -1;
				convexComponent = "hull_hit";
			};
			class HitEngine
			{
				armor = 0.5;
				explosionShielding = 2;
				name = "HitEngine";
				passThrough = 1;
				visual = "Hit_Engine";
				radius = 0.3;
				minimalHit = 0.01;
				depends = "0";
				material = -1;
				convexComponent = "hull_hit";
			};
			class HitEngine2
			{
				armor = 0.5;
				explosionShielding = 2;
				name = "HitEngine2";
				passThrough = 1;
				visual = "Hit_Engine2";
				radius = 0.3;
				minimalHit = 0.01;
				depends = "0";
				material = -1;
				convexComponent = "hull_hit";
			};
			class HitFuel
			{
				armor = 0.6;
				explosionShielding = 4;
				name = "HitFuel";
				passThrough = 0.1;
				visual = "Hit_Fuel";
				radius = 0.3;
				minimalHit = 0.01;
				depends = "0";
				material = -1;
				convexComponent = "hull_hit";
			};
			class HitAvionics
			{
				armor = 2;
				explosionShielding = 1;
				name = "HitAvionics";
				passThrough = 1;
				visual = "";
				radius = 0.3;
				minimalHit = 0.01;
				depends = "0";
				material = -1;
				convexComponent = "hull_hit";
			};
			class HitHRotor
			{
				name = "main_rotor_hit";
				convexComponent = "main_rotor_hit";
				visual = "main rotor static";
				explosionShielding = 1;
				armor = 3;
				material = 51;
				passThrough = 0.1;
			};
			class HitVRotor
			{
				name = "tail_rotor_hit";
				convexComponent = "tail_rotor_hit";
				visual = "tail rotor static";
				explosionShielding = 1;
				armor = 3;
				material = 51;
				passThrough = 0.3;
			};
			class HitEngine1
			{
				name = "engine_1_hit";
				convexComponent = "engine_1_hit";
				explosionShielding = 1;
				armor = 999;
				material = 51;
				visual = "motor";
				passThrough = 1;
			};
			class HitEngine3
			{
				name = "engine_3_hit";
				convexComponent = "engine_3_hit";
				explosionShielding = 1;
				armor = 999;
				material = 51;
				visual = "motor";
				passThrough = 1;
			};
		};
	};
	class AM_VERTIBIRD_02_Black: VERTBIRD
	{
		armor = 620;
		armorStructural = 1;
		explosionShielding = 0.33;
		faction = "NCRF";
		crew = "B_Helipilot_NCR";
		class HitPoints: HitPoints
		{
			class HitHull
			{
				armor = 999;
				explosionShielding = 5;
				name = "HitHull";
				passThrough = 1;
				visual = "Hit_Hull";
				radius = 0.4;
				minimalHit = 0.02;
				depends = "Total";
				material = -1;
				convexComponent = "hull_hit";
			};
			class HitEngine
			{
				armor = 0.5;
				explosionShielding = 2;
				name = "HitEngine";
				passThrough = 1;
				visual = "Hit_Engine";
				radius = 0.3;
				minimalHit = 0.01;
				depends = "0";
				material = -1;
				convexComponent = "hull_hit";
			};
			class HitEngine2
			{
				armor = 0.5;
				explosionShielding = 2;
				name = "HitEngine2";
				passThrough = 1;
				visual = "Hit_Engine2";
				radius = 0.3;
				minimalHit = 0.01;
				depends = "0";
				material = -1;
				convexComponent = "hull_hit";
			};
			class HitFuel
			{
				armor = 0.6;
				explosionShielding = 4;
				name = "HitFuel";
				passThrough = 0.1;
				visual = "Hit_Fuel";
				radius = 0.3;
				minimalHit = 0.01;
				depends = "0";
				material = -1;
				convexComponent = "hull_hit";
			};
			class HitAvionics
			{
				armor = 2;
				explosionShielding = 1;
				name = "HitAvionics";
				passThrough = 1;
				visual = "";
				radius = 0.3;
				minimalHit = 0.01;
				depends = "0";
				material = -1;
				convexComponent = "hull_hit";
			};
			class HitHRotor
			{
				name = "main_rotor_hit";
				convexComponent = "main_rotor_hit";
				visual = "main rotor static";
				explosionShielding = 1;
				armor = 3;
				material = 51;
				passThrough = 0.1;
			};
			class HitVRotor
			{
				name = "tail_rotor_hit";
				convexComponent = "tail_rotor_hit";
				visual = "tail rotor static";
				explosionShielding = 1;
				armor = 3;
				material = 51;
				passThrough = 0.3;
			};
			class HitEngine1
			{
				name = "engine_1_hit";
				convexComponent = "engine_1_hit";
				explosionShielding = 1;
				armor = 999;
				material = 51;
				visual = "motor";
				passThrough = 1;
			};
			class HitEngine3
			{
				name = "engine_3_hit";
				convexComponent = "engine_3_hit";
				explosionShielding = 1;
				armor = 999;
				material = 51;
				visual = "motor";
				passThrough = 1;
			};
		};
	};
	class O_EyebotEnclave: UAV_06_base_F
	{
		armor = 5;
	};
	class C_EyebotEnclave: O_EyebotEnclave
	{
		armor = 5;
	};
	class B_EyebotEnclave: O_EyebotEnclave
	{
		armor = 5;
		crew = "B_UAV_AI";
	};
	class I_EyebotEnclave: O_EyebotEnclave
	{
		armor = 5;
		crew = "I_UAV_AI";
	};
	class Fallout_corvega: Fallout_corvega_base
	{
		faction = "CIV_F";
	};
	class Fallout_sail_car: Fallout_sail_car_base
	{
		faction = "CIV_F";
	};
	class LTTH_ENC_Patton: B_M66A4
	{
		side = 0;
		faction = "ENCF";
		crew = "engineer_enclave_black_1_body";
		displayName = "[LTTH] Enclave M66A4 Patton";
		armorStructural = 2.3;
		scope = 2;
		scopeCurator = 2;
		author = "LTTH";
	};
	class LTTH_ENC_Patton_Heavy: LTTH_ENC_Patton
	{
		displayName = "[LTTH] Enclave M66A4 Patton (Heavy)";
		armorStructural = 6;
		scope = 2;
		scopeCurator = 2;
		author = "LTTH";
		class HitPoints: HitPoints
		{
			class HitHull: HitHull
			{
				armor = 6.5;
			};
		};
	};
	class LTTH_ENC_Tank: 15thNCR_Tank_enclave
	{
		side = 0;
		faction = "ENCF";
		crew = "engineer_enclave_black_1_body";
		displayName = "[LTTH] Enclave Tank";
		scope = 2;
		scopeCurator = 2;
		author = "LTTH";
		class HitPoints: HitPoints
		{
			class HitHull: HitHull
			{
				armor = 2;
			};
		};
	};
	class LTTH_BOS_Tank: 15thNCR_Tank_BOS
	{
		side = 2;
		faction = "BOSF";
		crew = "bos_staff_01_body";
		displayName = "[LTTH] Brotherhood Tank";
		scope = 2;
		scopeCurator = 2;
		author = "LTTH";
		class HitPoints: HitPoints
		{
			class HitHull: HitHull
			{
				armor = 2;
			};
		};
	};
	class fallout_turret: fallout_turret_base
	{
	};
	class LTTH_ENC_Turret_Laser: fallout_turret
	{
		side = 0;
		faction = "ENCF";
		crew = "O_UAV_AI";
		displayName = "[LTTH] Enclave Automated Laser Turret";
		scope = 2;
		scopeCurator = 2;
		author = "LTTH";
	};
	class fallout_turret_noCrew: fallout_turret
	{
		class Turrets: Turrets
		{
			class MainTurret;
		};
	};
	class LTTH_ENC_Turret_Laser_Manned: fallout_turret_noCrew
	{
		side = 0;
		faction = "ENCF";
		crew = "engineer_enclave_black_1_body";
		displayName = "[LTTH] Enclave Laser Turret";
		scope = 2;
		scopeCurator = 2;
		author = "LTTH";
		class Turrets: Turrets
		{
			class MainTurret: MainTurret
			{
				hasGunner = 1;
				dontCreateAI = 0;
			};
		};
	};
	class fallout_turret_auto: fallout_turret_auto_base
	{
		class Turrets;
	};
	class fallout_turret_auto_noCrew: fallout_turret_auto
	{
		class Turrets: Turrets
		{
			class MainTurret;
		};
	};
	class LTTH_ENC_Turret_Scrap_Manned: fallout_turret_auto_noCrew
	{
		side = 0;
		faction = "ENCF";
		crew = "engineer_enclave_black_1_body";
		displayName = "[LTTH] Enclave Scrap Turret";
		scope = 2;
		scopeCurator = 2;
		author = "LTTH";
		class Turrets: Turrets
		{
			class MainTurret: MainTurret
			{
				hasGunner = 1;
				dontCreateAI = 0;
			};
		};
	};
	class LTTH_ENC_Turret_Scrap: fallout_turret_auto
	{
		side = 0;
		faction = "ENCF";
		crew = "O_UAV_AI";
		displayName = "[LTTH] Enclave Automated Scrap Turret";
		scope = 2;
		scopeCurator = 2;
		author = "LTTH";
	};
	class LTTH_ENC_Vertibird: AM_VERTIBIRD_02_Enclave
	{
		side = 0;
		faction = "ENCF";
		crew = "enclave_officer11_body";
		displayName = "[LTTH] Enclave Vertibird Gunship";
		armor = 100;
		armorStructural = 4;
		explosionShielding = 4;
		scope = 2;
		scopeCurator = 2;
		author = "LTTH";
		class HitPoints: HitPoints
		{
			class HitEngine: HitEngine
			{
				armor = 0.25;
				passThrough = 1;
			};
			class HitEngine2: HitEngine2
			{
				armor = 0.25;
				passThrough = 1;
			};
		};
	};
	class VTOL_02_base_F: VTOL_Base_F
	{
		class Components;
	};
	class VTOL_02_vehicle_base_F: VTOL_02_base_F
	{
	};
	class VTOL_02_vehicle_dynamicLoadout_base_F: VTOL_02_vehicle_base_F
	{
		class Components: Components
		{
			class TransportPylonsComponent
			{
				class Pylons
				{
					class PylonLeft1;
					class PylonRight1;
				};
			};
		};
	};
	class O_T_VTOL_02_vehicle_dynamicLoadout_F: VTOL_02_vehicle_dynamicLoadout_base_F
	{
	};
	class VTOL_02_vehicle_ENC_F: O_T_VTOL_02_vehicle_dynamicLoadout_F
	{
		crew = "enclave_officer11_body";
		class Components: Components
		{
			class TransportPylonsComponent: TransportPylonsComponent
			{
				class Pylons: Pylons
				{
					class PylonLeft1: PylonLeft1
					{
						attachment = "LTTH_PylonRack_4Rnd_LG_scalpel_ENC";
						hardpoints[] = {"O_MISSILE_PYLON", "O_BOMB_PYLON", "UNI_SCALPEL", "LTTH_ENC_SCALPEL"};
					};
					class PylonRight1: PylonRight1
					{
						attachment = "LTTH_PylonRack_4Rnd_LG_scalpel_ENC";
						hardpoints[] = {"O_MISSILE_PYLON", "O_BOMB_PYLON", "UNI_SCALPEL", "LTTH_ENC_SCALPEL"};
					};
				};
			};
		};
	};
	class VTOL_02_infantry_base_F: VTOL_02_base_F
	{
	};
	class VTOL_02_infantry_dynamicLoadout_base_F: VTOL_02_infantry_base_F
	{
		class Components: Components
		{
			class TransportPylonsComponent
			{
				class Pylons
				{
					class PylonRight1;
					class PylonLeft1;
				};
			};
		};
	};
	class O_T_VTOL_02_infantry_dynamicLoadout_F: VTOL_02_infantry_dynamicLoadout_base_F
	{
	};
	class VTOL_02_infantry_ENC_F: O_T_VTOL_02_infantry_dynamicLoadout_F
	{
		crew = "enclave_officer11_body";
		class Components: Components
		{
			class TransportPylonsComponent: TransportPylonsComponent
			{
				class Pylons: Pylons
				{
					class PylonRight1: PylonRight1
					{
						attachment = "LTTH_PylonRack_4Rnd_LG_scalpel_ENC";
						hardpoints[] = {"O_MISSILE_PYLON", "O_BOMB_PYLON", "UNI_SCALPEL", "LTTH_ENC_SCALPEL"};
					};
					class PylonLeft1: PylonLeft1
					{
						attachment = "LTTH_PylonRack_4Rnd_LG_scalpel_ENC";
						hardpoints[] = {"O_MISSILE_PYLON", "O_BOMB_PYLON", "UNI_SCALPEL", "LTTH_ENC_SCALPEL"};
					};
				};
			};
		};
	};
};
