class CfgPatches
{
	class LTTH_Aux_Enemy_Gear
	{
		name = "LTTH Aux - Enemy Gear";
		author = "LTTH";
		units[] = {};
		weapons[] = {};
		requiredVersion = 2.14;
		requiredAddons[] = {"A3_Characters_F", "A3_Characters_F_Exp_Headgear", "A3_Weapons_F", "A3_Weapons_F_Items", "am_armor_texmat", "AM_Firearms", "amrp_anims", "B_newcali", "Fallout_fractions", "fallout_uniform", "fallout_uniform_02", "fallout_uniform_03", "mrg_helmets", "NCR_Helmet", "LTTH_Aux_Core", "LTTH_Aux_Enemy_Weapons"};
		skipWhenMissingDependencies = 1;
	};
};

class CfgAmmo
{
	class B_9x21_Ball;
	class LTTH_E_B_9x21: B_9x21_Ball
	{
		hit = 9;
	};
};

class CfgMagazines
{
	class 30Rnd_9x21_Mag;
	class 30Rnd_9x21_Mag_SMG_02;
	class LTTH_E_30Rnd_9x21_Mag: 30Rnd_9x21_Mag
	{
		ammo = "LTTH_E_B_9x21";
		author = "LTTH";
	};
	class LTTH_E_30Rnd_9x21_Mag_SMG_02: 30Rnd_9x21_Mag_SMG_02
	{
		ammo = "LTTH_E_B_9x21";
		author = "LTTH";
	};
};

class CfgWeapons
{
	class ItemCore;
	class HeadgearItem;
	class H_HelmetB;
	class AM_9MMsmg_base;
	class AM_MP5_base;
	class 1950_style_hat: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class 1950_style_hat02: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class am_capelloHat: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class am_capelloHat_brown: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class am_cowboyHat_Bent_beige: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class am_cowboyHat_Bent_black: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class am_cowboyHat_Bent_brown: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class am_cowboyHat_Bent_green: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class am_cowboyHat_Bent_grey: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class am_cowboyHat_Bent_red: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class am_cowboyHat_Bent_white: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class am_cowboyHat_skull_beige: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class am_cowboyHat_skull_black: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class am_cowboyHat_skull_brown: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class am_cowboyHat_skull_green: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class am_cowboyHat_skull_grey: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class am_cowboyHat_skull_red: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class am_cowboyHat_skull_white: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class am_cowboyHat_skull_yellow: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class am_cowboyHatCross_beige: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class am_cowboyHatCross_black: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class am_cowboyHatCross_brown: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class am_cowboyHatCross_green: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class am_cowboyHatCross_grey: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class am_cowboyHatCross_white: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class am_galea_helm: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class am_gambler_fedora_01_blk: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class am_gambler_fedora_01_brn: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class am_gambler_fedora_01_gry: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class am_gambler_fedora_01_old: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class am_gambler_pillbox_01: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class am_gambler_pillbox_02: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class am_gambler_pillbox_03: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class am_hat1950slady: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class am_hat_ncr_civ_h1_blk: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class am_hat_ncr_civ_h1_brn: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class am_hat_ncr_civ_h1_dbrn: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class am_hat_ncr_civ_h2_blk: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class am_hat_ncr_civ_h2_brn: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class am_hat_ncr_civ_h2_dbrn: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class am_hat_ncr_civ_h3_blk: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class am_hat_ncr_civ_h3_brn: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class am_hat_ncr_civ_h3_dbrn: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class am_hatlincoln_blk: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class am_hatlincoln_blk_gld: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class am_hatlincoln_blk_red: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class am_hatlincoln_blu: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class am_hatlincoln_brdu: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class am_hatlincoln_brn: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class am_hatlincoln_grn: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class am_hatlincoln_nat: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class am_hatlincoln_prp: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class am_hatlincoln_sam: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class am_hatlittlelamplightboy: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class am_hatpoliceadultversion_blk: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class am_hatpoliceadultversion_gry: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class am_helmetraider03: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class am_helmetraider03f: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class am_laurel_wreath: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class am_minershelmet: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class am_officer_helm: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class am_officer_helm_2: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class am_pilotcap_fem_blk: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class am_pilotcap_fem_blu: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class am_pilotcap_fem_brn: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class am_pilotcap_fem_grn: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class am_raiderarmorhelmet: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class am_sombrero_1_beige: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class am_sombrero_1_black: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class am_sombrero_1_brown: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class am_topHat_1_black: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class am_topHat_1_blue: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class am_topHat_1_brown: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class am_tux_hat_blk: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class am_tux_hat_blk_gld: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class am_tux_hat_blk_red: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class am_tux_hat_blu: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class am_tux_hat_brdu: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class am_tux_hat_brn: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class am_tux_hat_grn: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class am_tux_hat_nat: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class am_tux_hat_prp: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class am_tux_hat_sam: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class Apocalyptic_Plague_healm: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class armor_ncr_metal_helmet_black: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
				};
			};
		};
	};
	class armor_ncr_metal_helmet_brn: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
				};
			};
		};
	};
	class armor_ncr_metal_helmet_desert: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
				};
			};
		};
	};
	class armor_ncr_metal_helmet_sage: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
				};
			};
		};
	};
	class armor_ncr_metal_helmet_wdl: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
				};
			};
		};
	};
	class armor_ncr_metal_helmet_winter: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
				};
			};
		};
	};
	class armor_ncr_trooper_helm: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class armor_ncr_trooper_helm_02: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class armor_ncr_trooper_helm_02_black: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class armor_ncr_trooper_helm_02_desert: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class armor_ncr_trooper_helm_02_woodland: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class armor_ncr_trooper_helm_black: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class armor_ncr_trooper_helm_black_medic: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class armor_ncr_trooper_helm_desert: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class armor_ncr_trooper_helm_desert_medic: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class armor_ncr_trooper_helm_green: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class armor_ncr_trooper_helm_green_02: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class armor_ncr_trooper_helm_green_medic: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class armor_ncr_trooper_helm_Medic: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class armor_ncr_trooper_helm_mp: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class armor_ncr_trooper_helm_tug_desert: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class armor_ncr_trooper_helm_tug_green: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class armor_ncr_trooper_helm_tug_winter: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class armor_ncr_trooper_helm_tug_woodland: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class armor_ncr_trooper_helm_winter: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class armor_ncr_trooper_helm_winter_02: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class armor_ncr_trooper_helm_winter_medic: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class armor_ncr_trooper_helm_woodland: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class armor_ncr_trooper_helm_woodland_medic: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class Army_Helmet: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
				};
			};
		};
	};
	class Army_Helmet_02: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
				};
			};
		};
	};
	class B35C_Heavy_Helmet: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class B35C_Heavy_Helmet_grey: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class B35C_Heavy_Helmet_OUTC: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class B35C_Heavy_Helmet_red: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class B35C_Heavy_Helmet_yellow: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class bandanared: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					passThrough = 0.5;
				};
			};
		};
	};
	class bcap1strecon: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class boomerhat01: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class boomerhat02: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class boomerhat03: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class bos_underarmor_helmet: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class bosunderarmorhelmet: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class bosunderarmorhelmet_outcast: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class CA_helmet_1: H_HelmetB
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
				};
			};
		};
	};
	class centurion_helmet: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class centurion_helmet_2: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class centurion_helmet_3: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class centurion_helmet_4: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class ceva_healm: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class chalk_head_ress: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class chinesecommando_cap_old: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class chinesecommando_hat: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class chinesecommando_hat_general: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class clownmask: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class Combat_Armor_Helmet: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
				};
			};
		};
	};
	class Combat_Armor_Helmet_02: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
				};
			};
		};
	};
	class Combat_Armor_Helmet_blue: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
				};
			};
		};
	};
	class Combat_Armor_Helmet_desert: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
				};
			};
		};
	};
	class Combat_Armor_Helmet_green: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
				};
			};
		};
	};
	class combat_Helmet_MK1_black: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class combat_Helmet_MK1_black_camo: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class combat_Helmet_MK1_black_camo_paladin: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class combat_Helmet_MK1_desert: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class combat_Helmet_MK1_grass: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class combat_Helmet_MK1_grass_2: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class combat_Helmet_MK1_gray: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class combat_Helmet_MK1_Green: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class combat_mark2_classic_helm: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class combat_mark2_Enclave_helm: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class combat_mark2_helm: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class combat_ranger_helmet: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class combat_ranger_helmet02: combat_ranger_helmet
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class combat_ranger_helmet03: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class combat_ranger_helmet_beastly: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class combat_ranger_helmet_mk2: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class combat_ranger_helmet_mk2_crow: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class combat_ranger_helmet_mk2_crow_brn: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class combat_ranger_helmet_mk2_crow_gry: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class combat_ranger_helmet_mk2_rusty: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class combat_ranger_helmet_mk2_weathered: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class combat_ranger_helmet_mk2_weathered_brn: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class combat_ranger_helmet_mk2_weathered_gry: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class combat_ranger_helmet_mk2_weathered_sorry: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class combat_ranger_helmet_new: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class combat_ranger_helmet_noe: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class combat_ranger_helmet_noe_2: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class combat_ranger_helmet_open: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					passThrough = 0.5;
				};
			};
		};
	};
	class combat_ranger_helmet_open_rusty: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					passThrough = 0.5;
				};
			};
		};
	};
	class combat_ranger_helmet_open_sorry: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					passThrough = 0.5;
				};
			};
		};
	};
	class combat_ranger_helmet_open_weathered: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					passThrough = 0.5;
				};
			};
		};
	};
	class combat_ranger_helmet_open_weathered_brn: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					passThrough = 0.5;
				};
			};
		};
	};
	class combat_ranger_helmet_open_weathered_gry: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					passThrough = 0.5;
				};
			};
		};
	};
	class combat_ranger_helmet_patron01: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class combat_ranger_helmet_patron02: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class combat_ranger_helmet_patron03: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class combat_ranger_helmet_winter: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class combat_ranger_Shark_02_helmet: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class combat_ranger_Shark_helmet: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class combat_ranger_snow_kessler_helmet: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class combat_ranger_Woodland_helmet: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class combatarmor_gobi_helmt: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class combatarmor_helm: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class combatarmor_helm_02: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class combatarmor_helm_snow: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class CombatArmor_Helmet: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class combatarmor_helmet_desert: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class combatarmor_medic_helm: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class constructionhat: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class cowboy_hat_01: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class cowboy_hat_02: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class cowboy_hat_03: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class cowboy_hat_04: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class cowboy_hat_05: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class crusader_helmet_chainmail_closed: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class dcguard_helmet_heavy: H_HelmetB
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Face
				{
					passThrough = 0.5;
				};
			};
		};
	};
	class demon_crusher_Healm: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class Expert_Adventurer_helmet: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class eyebot_helmet: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class FieldScribe_Hat: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class fiendhelmet: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class fiendhelmet02: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class fiendhelmet03: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class firehelmet: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class genolivercap: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class H_Beret_Enclave: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class hat_enclave_officer: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class hat_wasteland_clothing_02: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class hatwastelandmerchant: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class hatwastelandmerchant_Buck_Sage: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class hatwastelandmerchant_Buck_White: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class hatwastelandmerchant_Patreon: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class hatwastelandmerchant_Patreon_Black: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class hatwastelandmerchant_red: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class headwrap_01: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					passThrough = 0.5;
				};
			};
		};
	};
	class headwrap_02: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					passThrough = 0.5;
				};
			};
		};
	};
	class headwrap_03: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					passThrough = 0.5;
				};
			};
		};
	};
	class headwrap_04: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					passThrough = 0.5;
				};
			};
		};
	};
	class heavy_assault_hood: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class helmet_antagonizer: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class helmet_flight_1_olive: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class helmet_flight_1_black: helmet_flight_1_olive
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class helmet_flight_1_orange: helmet_flight_1_olive
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class helmet_heli_closed: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class helmet_heli_closed_2: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class helmet_heli_closed_crow: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class helmet_heli_closed_crow_2: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class helmetmetalarmorm: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class helmetraider02: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class helmetraider03: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class hockeymask: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class jessupbandana: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					passThrough = 0.5;
				};
			};
		};
	};
	class jgraham_helmet: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class khan_helmet_01: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class khan_helmet_02: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class KnightLancer_Helmet: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class legate_helm: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class legate_helm_open: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class legate_helm_open_2: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class legate_helm_open_3: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class legate_helm_open_4: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class Legion_Gladiator_helm: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class Legion_heavy_scout_mask: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class Legion_scout_mask: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class legionbandana: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					passThrough = 0.5;
				};
				class Face
				{
					passThrough = 0.5;
				};
			};
		};
	};
	class legionbandana_noAcc: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					passThrough = 0.5;
				};
				class Face
				{
					passThrough = 0.5;
				};
			};
		};
	};
	class legionfeatherhead01: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class legionfeatherhead01_noAcc: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class legionfeatherhead02: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class legionfeatherhead02_noAcc: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class legionfeatherhead03: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class legionfeatherhead03_noAcc: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class legionhelmetbase: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class legionhelmetbase_noAcc: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class legionhood: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class legionwhitehelmetbase: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class legionwhitehelmetbase_noAcc: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class legionwollfhead: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class legionwollfhead_noAcc: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class Link_cap: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class lucassimms_hat: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class lucassimms_westbroek_hat: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class marine_combat_Helmet: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class marked_men_faceless: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class marked_mengrey: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class marked_mentribal: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class markedmen_legatehelm: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class mask: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class mechanist_helm: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class MetArmMIIHelm: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class minerarmor_helmet: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class Musketeer_Hat: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class NCR_beret_aqua: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class NCR_Black_beret: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class NCR_green_beret: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class NCR_M1_Helmet: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
				};
			};
		};
	};
	class NCR_Mask_Helmet: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
				};
			};
		};
	};
	class NCR_MP_Riot_Helmet: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
				};
			};
		};
	};
	class NCR_MP_Riot_Helmet_Down: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
				};
			};
		};
	};
	class NCR_red_beret: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class NCR_Sniper_Helmet: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
				};
			};
		};
	};
	class NCR_Sniper_Helmet_2: NCR_Sniper_Helmet
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
				};
			};
		};
	};
	class NCR_Sniper_Helmet_3: NCR_Sniper_Helmet
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
				};
			};
		};
	};
	class NCR_Soup_Helmet: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
				};
			};
		};
	};
	class NCR_Soup_Helmet_Burlap: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
				};
			};
		};
	};
	class NCR_Tanker_Helmet_AFO: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
				};
			};
		};
	};
	class NCR_Tanker_Helmet_AFO_15th: NCR_Tanker_Helmet_AFO
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
				};
			};
		};
	};
	class nvrebreather: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class nvrebreather_02: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class papa_khan_helmet: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class partyhat: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					passThrough = 0.5;
				};
			};
		};
	};
	class partyhat_02: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					passThrough = 0.5;
				};
			};
		};
	};
	class PlagueMask_Head: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class power_armor_helmet_t45d_enclave: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class power_armor_t45d_Tricentennial_helmet: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class powerarmor_helmet_raider: H_HelmetB
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class powerarmor_helmet_t45: H_HelmetB
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class powerarmor_helmet_t45_flames: H_HelmetB
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class powerarmor_helmet_t45_jaws: H_HelmetB
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class powerarmor_helmet_t45_mm: H_HelmetB
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class powerarmor_helmet_t51_flames: H_HelmetB
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class powerarmor_helmet_t51_jaws: H_HelmetB
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class powerarmor_helmet_t51_metal: H_HelmetB
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class powerarmor_helmet_t51_rr: H_HelmetB
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class powerarmor_helmet_t60_flames: H_HelmetB
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class powerarmor_helmet_t60_greaser: H_HelmetB
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class powerarmor_helmet_t60_jaws: H_HelmetB
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class powerarmor_helmet_t60_metal: H_HelmetB
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class powerarmor_helmet_x1_flames: H_HelmetB
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class powerarmor_helmet_x1_inst: H_HelmetB
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class powerarmor_helmet_x1_jaws: H_HelmetB
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class Quanto_Maxx_Helmet: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class raider_helmet: H_HelmetB
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Face
				{
					passThrough = 0.5;
				};
			};
		};
	};
	class raiderarmor04_hat: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class raiderhelmet03f: H_HelmetB
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Face
				{
					passThrough = 0.5;
				};
			};
		};
	};
	class rangerhat: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class rangerhat_black: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class rangerhat_white: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class rangerhat_Woodland: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class Raoul_hat: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class raoul_hat_1st: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class riot_gear_armor_Desert_helmet_b: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class riot_gear_armor_helmet_airborne: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class riot_gear_armor_helmet_airborne_ace: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class riot_gear_armor_helmet_airborne_black: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class riot_gear_armor_helmet_b: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class riot_gear_armor_helmet_b_multicam: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class riot_gear_armor_helmet_b_multicam_li: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class riot_gear_armor_helmet_c: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class riot_gear_armor_helmet_c_02: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class riot_gear_armor_helmet_c_03: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class riot_gear_armor_helmet_c_Black: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class riot_gear_armor_helmet_c_Gioran: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class riot_gear_armor_helmet_c_god: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class riot_gear_armor_Lis_helmet_b: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class salt_wounds: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class Samurai_Helm: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
				};
			};
		};
	};
	class Secret_Service_helmet: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class Secret_Service_helmet_Desert_01: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class Secret_Service_helmet_Desert_02: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class Secret_Service_helmet_Forest: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class Secret_Service_helmet_Military: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class Secret_Service_helmet_Navy: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class Secret_Service_helmet_Urban: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class Secret_Service_helmet_Woodland: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class Shock_Trooper_HelmetV2: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
				};
			};
		};
	};
	class Shock_Trooper_HelmetV2_Broken: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
				};
			};
		};
	};
	class slaterrecon1: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class slaterrecon1_Slater: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class slavecollar: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					passThrough = 0.5;
				};
				class Face
				{
					passThrough = 0.5;
				};
			};
		};
	};
	class snow_rider_mask: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class stetson_enclave: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class syntharmor_helmet_heavy: H_HelmetB
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Face
				{
					passThrough = 0.5;
				};
			};
		};
	};
	class T51_Patreon_Pauldron_helm: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class t_51bpowerarmor_outcast_helm: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class Tactics_Brotherhood_Armor_helmet: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class Tanker_Helmet_AFO: NCR_Tanker_Helmet_AFO
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
				};
			};
		};
	};
	class Tribalt51b: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class ulysses_mask: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class vault_security_helmet: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class VIPR_Helm: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class VTSecurityHelmet111: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
				};
			};
		};
	};
	class Weathered_Duster: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
				class Face
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class winter_hat_01: ItemCore
	{
		class ItemInfo: HeadgearItem
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class AM_9mmSMG: AM_9MMsmg_base
	{
		magazines[] = {"LTTH_E_30Rnd_9x21_Mag", "30Rnd_9x21_Mag"};
	};
	class AM_Mac10SMG: AM_9MMsmg_base
	{
		magazines[] = {"LTTH_E_30Rnd_9x21_Mag_SMG_02", "30Rnd_9x21_Mag_SMG_02", "30Rnd_9x21_Mag_SMG_02_Tracer_Red", "30Rnd_9x21_Mag_SMG_02_Tracer_Yellow", "30Rnd_9x21_Mag_SMG_02_Tracer_Green"};
	};
	class AM_MP5: AM_MP5_base
	{
		magazines[] = {"LTTH_E_30Rnd_9x21_Mag_SMG_02", "30Rnd_9x21_Mag_SMG_02"};
	};
	class AM_MP5SD: AM_MP5_base
	{
		magazines[] = {"LTTH_E_30Rnd_9x21_Mag_SMG_02", "30Rnd_9x21_Mag_SMG_02"};
	};
	class AM_VanceSMG: AM_9MMsmg_base
	{
		magazines[] = {"LTTH_E_30Rnd_9x21_Mag", "30Rnd_9x21_Mag"};
	};
};

class CfgVehicles
{
	class ncr_Boone_02_body;
	class boone02_winter_body;
	class armor_ncr_trooper_01_winter_body;
	class Armored_Coat_body;
	class Army_Fatigues_body;
	class armor_ncr_trooper_01_body;
	class B_newcali_Rifleman_Service_Rifle_01;
	class combat_ranger02_body;
	class combat_ranger03_body;
	class wastelandsettler02_body;
	class wastelandclothing03_body;
	class metalarmor_body;
	class khan_great_01_body;
	class centurion_body;
	class legate_armor_body;
	class legionprime_body;
	class legion_recruit_body;
	class legionvexillarius_body;
	class power_armor_enclave_body;
	class ad_power_armor_body;
	class ad_power_armor_black_body;
	class power_armor_t45d_body;
	class power_armor_t45d_armydecal_body;
	class power_armor_t45d_winter_armydecal_body;
	class power_armor_t45d_bosdecallyons_body;
	class power_armor_t45d_old_body;
	class power_armor_t45d_winter_body;
	class power_armor_body_t45d_winter_bosdecallyons_body;
	class armor_ncr_1stRec_12_body: ncr_Boone_02_body
	{
		magazines[] = {"AM_frag_throw", "LTTH_E_30Rnd_9x21_Mag", "LTTH_E_30Rnd_9x21_Mag", "LTTH_E_30Rnd_9x21_Mag", "LTTH_E_30Rnd_9x21_Mag", "LTTH_E_30Rnd_9x21_Mag", "Chemlight_Blue", "Chemlight_Blue", "AM_bill20", "AM_bill5"};
		respawnMagazines[] = {"AM_frag_throw", "LTTH_E_30Rnd_9x21_Mag", "LTTH_E_30Rnd_9x21_Mag", "LTTH_E_30Rnd_9x21_Mag", "LTTH_E_30Rnd_9x21_Mag", "LTTH_E_30Rnd_9x21_Mag", "Chemlight_Blue", "Chemlight_Blue", "AM_bill20", "AM_bill5"};
	};
	class armor_ncr_1stRec_WINTER_12_body: boone02_winter_body
	{
		magazines[] = {"AM_frag_throw", "LTTH_E_30Rnd_9x21_Mag", "LTTH_E_30Rnd_9x21_Mag", "LTTH_E_30Rnd_9x21_Mag", "LTTH_E_30Rnd_9x21_Mag", "LTTH_E_30Rnd_9x21_Mag", "Chemlight_Blue", "Chemlight_Blue", "AM_bill20", "AM_bill5"};
		respawnMagazines[] = {"AM_frag_throw", "LTTH_E_30Rnd_9x21_Mag", "LTTH_E_30Rnd_9x21_Mag", "LTTH_E_30Rnd_9x21_Mag", "LTTH_E_30Rnd_9x21_Mag", "LTTH_E_30Rnd_9x21_Mag", "Chemlight_Blue", "Chemlight_Blue", "AM_bill20", "AM_bill5"};
	};
	class armor_ncr_trooper_WINTER_15_body: armor_ncr_trooper_01_winter_body
	{
		magazines[] = {"AM_frag_throw", "LTTH_E_30Rnd_9x21_Mag", "LTTH_E_30Rnd_9x21_Mag", "LTTH_E_30Rnd_9x21_Mag", "LTTH_E_30Rnd_9x21_Mag", "LTTH_E_30Rnd_9x21_Mag", "Chemlight_Blue", "Chemlight_Blue", "AM_bill20", "AM_bill5"};
		respawnMagazines[] = {"AM_frag_throw", "LTTH_E_30Rnd_9x21_Mag", "LTTH_E_30Rnd_9x21_Mag", "LTTH_E_30Rnd_9x21_Mag", "LTTH_E_30Rnd_9x21_Mag", "LTTH_E_30Rnd_9x21_Mag", "Chemlight_Blue", "Chemlight_Blue", "AM_bill20", "AM_bill5"};
	};
	class armor_ncr_trooper_WINTER_19_body: armor_ncr_trooper_01_winter_body
	{
		magazines[] = {"LTTH_E_30Rnd_9x21_Mag", "LTTH_E_30Rnd_9x21_Mag", "LTTH_E_30Rnd_9x21_Mag", "LTTH_E_30Rnd_9x21_Mag", "LTTH_E_30Rnd_9x21_Mag", "AM_bill20", "AM_bill5", "AM_bill5"};
		respawnMagazines[] = {"LTTH_E_30Rnd_9x21_Mag", "LTTH_E_30Rnd_9x21_Mag", "LTTH_E_30Rnd_9x21_Mag", "LTTH_E_30Rnd_9x21_Mag", "LTTH_E_30Rnd_9x21_Mag", "AM_bill20", "AM_bill5", "AM_bill5"};
	};
	class armor_ncr_trooper_WINTER_26_body: armor_ncr_trooper_01_winter_body
	{
		magazines[] = {"LTTH_E_30Rnd_9x21_Mag", "LTTH_E_30Rnd_9x21_Mag", "LTTH_E_30Rnd_9x21_Mag", "LTTH_E_30Rnd_9x21_Mag", "LTTH_E_30Rnd_9x21_Mag", "AM_bill20", "AM_bill20", "AM_bill5"};
		respawnMagazines[] = {"LTTH_E_30Rnd_9x21_Mag", "LTTH_E_30Rnd_9x21_Mag", "LTTH_E_30Rnd_9x21_Mag", "LTTH_E_30Rnd_9x21_Mag", "LTTH_E_30Rnd_9x21_Mag", "AM_bill20", "AM_bill20", "AM_bill5"};
	};
	class armor_ncr_trooper_WINTER_27_body: armor_ncr_trooper_01_winter_body
	{
		magazines[] = {"LTTH_E_30Rnd_9x21_Mag", "LTTH_E_30Rnd_9x21_Mag", "LTTH_E_30Rnd_9x21_Mag", "LTTH_E_30Rnd_9x21_Mag", "LTTH_E_30Rnd_9x21_Mag", "AM_bill20", "AM_bill5", "AM_frag_throw", "SmokeShell", "SmokeShell"};
		respawnMagazines[] = {"LTTH_E_30Rnd_9x21_Mag", "LTTH_E_30Rnd_9x21_Mag", "LTTH_E_30Rnd_9x21_Mag", "LTTH_E_30Rnd_9x21_Mag", "LTTH_E_30Rnd_9x21_Mag", "AM_bill20", "AM_bill5", "AM_frag_throw", "SmokeShell", "SmokeShell"};
	};
	class Armored_Coat_01_body: Armored_Coat_body
	{
		weapons[] = {"Throw", "Put", "AM_HuntingShotgun"};
		respawnWeapons[] = {"Throw", "Put", "AM_HuntingShotgun"};
	};
	class Armored_Coat_02_body: Armored_Coat_body
	{
		weapons[] = {"Throw", "Put", "AM_GalilC_Rifle"};
		respawnWeapons[] = {"Throw", "Put", "AM_GalilC_Rifle"};
	};
	class Army_Fatigues_01_body: Army_Fatigues_body
	{
		weapons[] = {"Throw", "Put", "AM_M14"};
		respawnWeapons[] = {"Throw", "Put", "AM_M14"};
	};
	class Army_Fatigues_03_body: Army_Fatigues_body
	{
		weapons[] = {"Throw", "Put", "AM_GalilC_Rifle"};
		respawnWeapons[] = {"Throw", "Put", "AM_GalilC_Rifle"};
	};
	class Army_Fatigues_04_body: Army_Fatigues_body
	{
		weapons[] = {"Throw", "Put", "AM_HuntingShotgun"};
		respawnWeapons[] = {"Throw", "Put", "AM_HuntingShotgun"};
	};
	class Army_Fatigues_08_body: Army_Fatigues_body
	{
		weapons[] = {"Throw", "Put", "AM_M14"};
		respawnWeapons[] = {"Throw", "Put", "AM_M14"};
	};
	class Army_Fatigues_09_body: Army_Fatigues_body
	{
		magazines[] = {"LTTH_E_30Rnd_9x21_Mag", "LTTH_E_30Rnd_9x21_Mag", "LTTH_E_30Rnd_9x21_Mag", "LTTH_E_30Rnd_9x21_Mag", "AM_Frag_throw", "Chemlight_blue", "Chemlight_blue", "SmokeShell", "SmokeShell"};
		respawnMagazines[] = {"LTTH_E_30Rnd_9x21_Mag", "LTTH_E_30Rnd_9x21_Mag", "LTTH_E_30Rnd_9x21_Mag", "LTTH_E_30Rnd_9x21_Mag", "AM_Frag_throw", "Chemlight_blue", "Chemlight_blue", "SmokeShell", "SmokeShell"};
	};
	class Army_Fatigues_10_body: Army_Fatigues_body
	{
		magazines[] = {"LTTH_E_30Rnd_9x21_Mag", "LTTH_E_30Rnd_9x21_Mag", "LTTH_E_30Rnd_9x21_Mag", "LTTH_E_30Rnd_9x21_Mag", "AM_Frag_throw", "Chemlight_blue", "Chemlight_blue", "SmokeShell", "SmokeShell"};
		respawnMagazines[] = {"LTTH_E_30Rnd_9x21_Mag", "LTTH_E_30Rnd_9x21_Mag", "LTTH_E_30Rnd_9x21_Mag", "LTTH_E_30Rnd_9x21_Mag", "AM_Frag_throw", "Chemlight_blue", "Chemlight_blue", "SmokeShell", "SmokeShell"};
	};
	class Army_Fatigues_11_body: Army_Fatigues_body
	{
		magazines[] = {"LTTH_E_30Rnd_9x21_Mag", "LTTH_E_30Rnd_9x21_Mag", "LTTH_E_30Rnd_9x21_Mag", "LTTH_E_30Rnd_9x21_Mag", "LTTH_E_30Rnd_9x21_Mag", "AM_Frag_throw", "AM_frag_throw", "Chemlight_blue", "Chemlight_blue", "Chemlight_blue", "SmokeShell", "SmokeShell"};
		respawnMagazines[] = {"LTTH_E_30Rnd_9x21_Mag", "LTTH_E_30Rnd_9x21_Mag", "LTTH_E_30Rnd_9x21_Mag", "LTTH_E_30Rnd_9x21_Mag", "LTTH_E_30Rnd_9x21_Mag", "AM_Frag_throw", "AM_frag_throw", "Chemlight_blue", "Chemlight_blue", "Chemlight_blue", "SmokeShell", "SmokeShell"};
	};
	class B_crew_NCR: armor_ncr_trooper_01_body
	{
		magazines[] = {"AM_bill5", "AM_WaterClean", "AM_bill5", "AM_bill5", "AM_BCap", "AM_BCap", "AM_BCap", "AM_BCap", "AM_BCap", "AM_BCap", "AM_BCap", "AM_BCap", "AM_BCap", "AM_BCap", "AM_BCap", "LTTH_E_30Rnd_9x21_Mag", "LTTH_E_30Rnd_9x21_Mag", "LTTH_E_30Rnd_9x21_Mag", "SmokeShell", "SmokeShellGreen", "Chemlight_green", "Chemlight_green", "LTTH_E_30Rnd_9x21_Mag", "LTTH_E_30Rnd_9x21_Mag", "10Rnd_9x21_Mag", "10Rnd_9x21_Mag", "AM_frag_throw", "AM_frag_throw"};
	};
	class B_Helipilot_NCR: armor_ncr_trooper_01_body
	{
		magazines[] = {"AM_bill5", "AM_WaterClean", "AM_bill20", "AM_BCap", "AM_BCap", "AM_BCap", "AM_BCap", "AM_BCap", "AM_BCap", "AM_BCap", "AM_BCap", "AM_BCap", "AM_BCap", "AM_BCap", "LTTH_E_30Rnd_9x21_Mag", "LTTH_E_30Rnd_9x21_Mag", "LTTH_E_30Rnd_9x21_Mag", "LTTH_E_30Rnd_9x21_Mag", "SmokeShell", "SmokeShellGreen", "Chemlight_green", "Chemlight_green", "SmokeShellBlue", "6Rnd_GreenSignal_F", "6Rnd_RedSignal_F"};
	};
	class B_newcali_Heavy_Anti_Tank_Rockwell_01: B_newcali_Rifleman_Service_Rifle_01
	{
		magazines[] = {"LTTH_E_30Rnd_9x21_Mag", "MissileLauncherAT_Rocket", "LTTH_E_30Rnd_9x21_Mag"};
		respawnMagazines[] = {"LTTH_E_30Rnd_9x21_Mag", "MissileLauncherAT_Rocket", "LTTH_E_30Rnd_9x21_Mag"};
	};
	class B_Pilot_NCR: armor_ncr_trooper_01_body
	{
		magazines[] = {"AM_bill5", "AM_WaterClean", "AM_bill20", "AM_BCap", "AM_BCap", "AM_BCap", "AM_BCap", "AM_BCap", "AM_BCap", "AM_BCap", "AM_BCap", "AM_BCap", "AM_BCap", "AM_BCap", "LTTH_E_30Rnd_9x21_Mag", "LTTH_E_30Rnd_9x21_Mag", "LTTH_E_30Rnd_9x21_Mag", "LTTH_E_30Rnd_9x21_Mag", "SmokeShell", "SmokeShellGreen", "Chemlight_green", "Chemlight_green", "SmokeShellBlue"};
	};
	class B_soldier_AAR_NCR: armor_ncr_trooper_01_body
	{
		magazines[] = {"AM_bill5", "AM_WaterClean", "AM_bill20", "AM_BCap", "AM_BCap", "AM_BCap", "AM_BCap", "AM_BCap", "AM_BCap", "AM_BCap", "LTTH_E_30Rnd_9x21_Mag", "LTTH_E_30Rnd_9x21_Mag", "LTTH_E_30Rnd_9x21_Mag", "SmokeShell", "SmokeShellGreen", "Chemlight_green", "Chemlight_green", "LTTH_E_30Rnd_9x21_Mag", "LTTH_E_30Rnd_9x21_Mag", "LTTH_E_30Rnd_9x21_Mag", "LTTH_E_30Rnd_9x21_Mag", "10Rnd_9x21_Mag", "10Rnd_9x21_Mag", "AM_frag_throw", "AM_dynamite_throw"};
	};
	class B_soldier_AT_NCR: armor_ncr_trooper_01_body
	{
		magazines[] = {"AM_bill5", "AM_WaterClean", "AM_bill20", "AM_bill5", "AM_BCap", "AM_BCap", "AM_BCap", "AM_BCap", "AM_BCap", "AM_BCap", "AM_BCap", "AM_BCap", "LTTH_E_30Rnd_9x21_Mag", "LTTH_E_30Rnd_9x21_Mag", "LTTH_E_30Rnd_9x21_Mag", "LTTH_E_30Rnd_9x21_Mag", "LTTH_E_30Rnd_9x21_Mag", "SmokeShell", "SmokeShellGreen", "Chemlight_green", "Chemlight_green", "10Rnd_9x21_Mag", "10Rnd_9x21_Mag"};
	};
	class combat_ranger21_body: combat_ranger02_body
	{
		weapons[] = {"Throw", "Put", "AM_G36", "AM_browning9mm", "Binocular"};
		respawnWeapons[] = {"Throw", "Put", "AM_G36", "AM_browning9mm", "Binocular"};
	};
	class combat_ranger31_body: combat_ranger03_body
	{
		weapons[] = {"Throw", "Put", "AM_G36", "AM_browning9mm", "Binocular"};
		respawnWeapons[] = {"Throw", "Put", "AM_G36", "AM_browning9mm", "Binocular"};
	};
	class jackal_02_body: wastelandsettler02_body
	{
		weapons[] = {"Throw", "Put", "AM_Sawedoff"};
		respawnWeapons[] = {"Throw", "Put", "AM_Sawedoff"};
	};
	class jackal_04_body: wastelandclothing03_body
	{
		magazines[] = {"LTTH_E_30Rnd_9x21_Mag", "LTTH_E_30Rnd_9x21_Mag", "LTTH_E_30Rnd_9x21_Mag", "LTTH_E_30Rnd_9x21_Mag", "LTTH_E_30Rnd_9x21_Mag", "AM_dynamite_throw", "AM_dynamite_throw", "AM_dynamite_throw", "AM_BCap", "AM_BCap", "AM_BCap", "AM_BCap", "AM_BCap", "AM_BCap", "AM_BCap", "AM_BCap", "AM_BCap", "AM_BCap", "AM_BCap", "AM_BCap", "AM_BCap", "AM_BCap", "AM_BCap"};
		respawnMagazines[] = {"LTTH_E_30Rnd_9x21_Mag", "LTTH_E_30Rnd_9x21_Mag", "LTTH_E_30Rnd_9x21_Mag", "LTTH_E_30Rnd_9x21_Mag", "LTTH_E_30Rnd_9x21_Mag", "AM_dynamite_throw", "AM_dynamite_throw", "AM_dynamite_throw", "AM_BCap", "AM_BCap", "AM_BCap", "AM_BCap", "AM_BCap", "AM_BCap", "AM_BCap", "AM_BCap", "AM_BCap", "AM_BCap", "AM_BCap", "AM_BCap", "AM_BCap", "AM_BCap", "AM_BCap"};
	};
	class jackal_06_body: metalarmor_body
	{
		weapons[] = {"Throw", "Put", "AM_HuntingShotgun"};
		respawnWeapons[] = {"Throw", "Put", "AM_HuntingShotgun"};
	};
	class khan_great_11_body: khan_great_01_body
	{
		magazines[] = {"LTTH_E_30Rnd_9x21_Mag", "LTTH_E_30Rnd_9x21_Mag", "LTTH_E_30Rnd_9x21_Mag", "LTTH_E_30Rnd_9x21_Mag", "LTTH_E_30Rnd_9x21_Mag", "AM_BCap", "AM_BCap", "AM_BCap", "AM_BCap", "AM_BCap", "AM_BCap", "AM_BCap", "AM_BCap", "AM_BCap", "AM_BCap"};
		respawnMagazines[] = {"LTTH_E_30Rnd_9x21_Mag", "LTTH_E_30Rnd_9x21_Mag", "LTTH_E_30Rnd_9x21_Mag", "LTTH_E_30Rnd_9x21_Mag", "LTTH_E_30Rnd_9x21_Mag", "AM_BCap", "AM_BCap", "AM_BCap", "AM_BCap", "AM_BCap", "AM_BCap", "AM_BCap", "AM_BCap", "AM_BCap", "AM_BCap"};
	};
	class khan_great_12_body: khan_great_01_body
	{
		weapons[] = {"Throw", "Put", "AM_Sawedoff"};
		respawnWeapons[] = {"Throw", "Put", "AM_Sawedoff"};
	};
	class khan_great_13_body: khan_great_01_body
	{
		weapons[] = {"Throw", "Put", "AM_HuntingShotgun"};
		respawnWeapons[] = {"Throw", "Put", "AM_HuntingShotgun"};
	};
	class khan_great_16_body: khan_great_01_body
	{
		weapons[] = {"Throw", "Put", "AM_GalilC_Rifle"};
		respawnWeapons[] = {"Throw", "Put", "AM_GalilC_Rifle"};
	};
	class legion_cent_01_body: centurion_body
	{
		weapons[] = {"Throw", "Put", "AM_M1919"};
		respawnWeapons[] = {"Throw", "Put", "AM_M1919"};
	};
	class legion_legate_01_body: legate_armor_body
	{
		weapons[] = {"Throw", "Put", "AM_M1919"};
		respawnWeapons[] = {"Throw", "Put", "AM_M1919"};
	};
	class legion_recruit_04_body: legionprime_body
	{
		weapons[] = {"Throw", "Put", "AM_Sawedoff"};
		respawnWeapons[] = {"Throw", "Put", "AM_Sawedoff"};
	};
	class legion_recruit_06_body: legion_recruit_body
	{
		magazines[] = {"AM_dynamite_throw", "AM_dynamite_throw", "AM_dynamiteL_throw", "LTTH_E_30Rnd_9x21_Mag", "LTTH_E_30Rnd_9x21_Mag", "LTTH_E_30Rnd_9x21_Mag", "LTTH_E_30Rnd_9x21_Mag", "LTTH_E_30Rnd_9x21_Mag", "AM_Denarius", "AM_Denarius", "AM_Aureus", "AM_Denarius"};
		respawnMagazines[] = {"AM_dynamite_throw", "AM_dynamite_throw", "AM_dynamiteL_throw", "LTTH_E_30Rnd_9x21_Mag", "LTTH_E_30Rnd_9x21_Mag", "LTTH_E_30Rnd_9x21_Mag", "LTTH_E_30Rnd_9x21_Mag", "LTTH_E_30Rnd_9x21_Mag", "AM_Denarius", "AM_Denarius", "AM_Aureus", "AM_Denarius"};
	};
	class legion_recruit_08_body: legion_recruit_body
	{
		weapons[] = {"Throw", "Put", "AM_HuntingShotgun"};
		respawnWeapons[] = {"Throw", "Put", "AM_HuntingShotgun"};
	};
	class legion_recruit_10_body: legionvexillarius_body
	{
		weapons[] = {"Throw", "Put", "AM_M14"};
		respawnWeapons[] = {"Throw", "Put", "AM_M14"};
	};
	class legion_recruit_14_body: legion_recruit_body
	{
		magazines[] = {"AM_dynamite_throw", "AM_dynamite_throw", "AM_dynamiteL_throw", "LTTH_E_30Rnd_9x21_Mag", "LTTH_E_30Rnd_9x21_Mag", "LTTH_E_30Rnd_9x21_Mag", "LTTH_E_30Rnd_9x21_Mag", "LTTH_E_30Rnd_9x21_Mag", "AM_Denarius", "AM_Denarius", "AM_Denarius", "AM_Denarius", "AM_Denarius"};
		respawnMagazines[] = {"AM_dynamite_throw", "AM_dynamite_throw", "AM_dynamiteL_throw", "LTTH_E_30Rnd_9x21_Mag", "LTTH_E_30Rnd_9x21_Mag", "LTTH_E_30Rnd_9x21_Mag", "LTTH_E_30Rnd_9x21_Mag", "LTTH_E_30Rnd_9x21_Mag", "AM_Denarius", "AM_Denarius", "AM_Denarius", "AM_Denarius", "AM_Denarius"};
	};
	class power_armor_enclave11_body: power_armor_enclave_body
	{
		weapons[] = {"Throw", "Put", "AM_M24", "AM_LaserPistol"};
		respawnWeapons[] = {"Throw", "Put", "AM_M24", "AM_LaserPistol"};
	};
	class power_armor_enclave16_body: power_armor_enclave_body
	{
		weapons[] = {"Throw", "Put", "AM_bazooka", "AM_LaserPistol"};
		respawnWeapons[] = {"Throw", "Put", "AM_bazooka", "AM_LaserPistol"};
	};
	class power_armor_enclave18_body: ad_power_armor_body
	{
		weapons[] = {"Throw", "Put", "AM_bazooka", "AM_LaserPistol"};
		respawnWeapons[] = {"Throw", "Put", "AM_bazooka", "AM_LaserPistol"};
	};
	class power_armor_enclave21_body: ad_power_armor_body
	{
		weapons[] = {"Throw", "Put", "AM_M24", "AM_LaserPistol"};
		respawnWeapons[] = {"Throw", "Put", "AM_M24", "AM_LaserPistol"};
	};
	class power_armor_enclave31_body: ad_power_armor_black_body
	{
		weapons[] = {"Throw", "Put", "AM_M24", "AM_LaserPistol"};
		respawnWeapons[] = {"Throw", "Put", "AM_M24", "AM_LaserPistol"};
	};
	class power_armor_enclave36_body: ad_power_armor_black_body
	{
		weapons[] = {"Throw", "Put", "AM_bazooka", "AM_LaserPistol"};
		respawnWeapons[] = {"Throw", "Put", "AM_bazooka", "AM_LaserPistol"};
	};
	class power_armor_t45d11_body: power_armor_t45d_body
	{
		weapons[] = {"Throw", "Put", "AM_M1919", "AM_LaserPistol"};
		respawnWeapons[] = {"Throw", "Put", "AM_M1919", "AM_LaserPistol"};
	};
	class power_armor_t45d12_body: power_armor_t45d_body
	{
		weapons[] = {"Throw", "Put", "AM_bazooka", "AM_LaserPistol"};
		respawnWeapons[] = {"Throw", "Put", "AM_bazooka", "AM_LaserPistol"};
	};
	class power_armor_t45d13_body: power_armor_t45d_body
	{
		weapons[] = {"Throw", "Put", "AM_Kar98kTac", "AM_LaserPistol"};
		respawnWeapons[] = {"Throw", "Put", "AM_Kar98kTac", "AM_LaserPistol"};
	};
	class power_armor_t45d_armydecal_1_body: power_armor_t45d_armydecal_body
	{
		weapons[] = {"Throw", "Put", "AM_M1919"};
		respawnWeapons[] = {"Throw", "Put", "AM_M1919"};
	};
	class power_armor_t45d_armydecal_2_body: power_armor_t45d_winter_armydecal_body
	{
		weapons[] = {"Throw", "Put", "AM_M1919"};
		respawnWeapons[] = {"Throw", "Put", "AM_M1919"};
	};
	class power_armor_t45d_bosdecallyons_11_body: power_armor_t45d_bosdecallyons_body
	{
		weapons[] = {"Throw", "Put", "AM_M1919", "AM_LaserPistol"};
		respawnWeapons[] = {"Throw", "Put", "AM_M1919", "AM_LaserPistol"};
	};
	class power_armor_t45d_bosdecallyons_12_body: power_armor_t45d_bosdecallyons_body
	{
		weapons[] = {"Throw", "Put", "AM_bazooka", "AM_LaserPistol"};
		respawnWeapons[] = {"Throw", "Put", "AM_bazooka", "AM_LaserPistol"};
	};
	class power_armor_t45d_bosdecallyons_13_body: power_armor_t45d_bosdecallyons_body
	{
		weapons[] = {"Throw", "Put", "AM_Kar98kTac", "AM_LaserPistol"};
		respawnWeapons[] = {"Throw", "Put", "AM_Kar98kTac", "AM_LaserPistol"};
	};
	class power_armor_t45d_old11_body: power_armor_t45d_old_body
	{
		weapons[] = {"Throw", "Put", "AM_M24"};
		respawnWeapons[] = {"Throw", "Put", "AM_M24"};
	};
	class power_armor_t45d_old12_body: power_armor_t45d_old_body
	{
		weapons[] = {"Throw", "Put", "AM_M1919", "AM_LaserPistol"};
		respawnWeapons[] = {"Throw", "Put", "AM_M1919", "AM_LaserPistol"};
	};
	class power_armor_t45d_old13_body: power_armor_t45d_old_body
	{
		weapons[] = {"Throw", "Put", "AM_bazooka", "AM_LaserPistol"};
		respawnWeapons[] = {"Throw", "Put", "AM_bazooka", "AM_LaserPistol"};
	};
	class power_armor_t45d_winter_11_body: power_armor_t45d_winter_body
	{
		weapons[] = {"Throw", "Put", "AM_M1919", "AM_LaserPistol"};
		respawnWeapons[] = {"Throw", "Put", "AM_M1919", "AM_LaserPistol"};
	};
	class power_armor_t45d_winter_12_body: power_armor_t45d_winter_body
	{
		weapons[] = {"Throw", "Put", "AM_bazooka", "AM_LaserPistol"};
		respawnWeapons[] = {"Throw", "Put", "AM_bazooka", "AM_LaserPistol"};
	};
	class power_armor_t45d_winter_13_body: power_armor_t45d_winter_body
	{
		weapons[] = {"Throw", "Put", "AM_Kar98kTac", "AM_LaserPistol"};
		respawnWeapons[] = {"Throw", "Put", "AM_Kar98kTac", "AM_LaserPistol"};
	};
	class power_armor_t45d_winter_bosdecallyons_11_body: power_armor_body_t45d_winter_bosdecallyons_body
	{
		weapons[] = {"Throw", "Put", "AM_M1919", "AM_LaserPistol"};
		respawnWeapons[] = {"Throw", "Put", "AM_M1919", "AM_LaserPistol"};
	};
	class power_armor_t45d_winter_bosdecallyons_12_body: power_armor_body_t45d_winter_bosdecallyons_body
	{
		weapons[] = {"Throw", "Put", "AM_bazooka", "AM_LaserPistol"};
		respawnWeapons[] = {"Throw", "Put", "AM_bazooka", "AM_LaserPistol"};
	};
	class power_armor_t45d_winter_bosdecallyons_13_body: power_armor_body_t45d_winter_bosdecallyons_body
	{
		weapons[] = {"Throw", "Put", "AM_Kar98kTac", "AM_LaserPistol"};
		respawnWeapons[] = {"Throw", "Put", "AM_Kar98kTac", "AM_LaserPistol"};
	};
};
