class CfgPatches
{
	class LTTH_Aux_NCR_Uniforms
	{
		name = "LTTH Aux - NCR Uniforms";
		author = "LTTH";
		units[] = {};
		weapons[] = {"LTTH_NCR_Trooper_01_Uniform", "LTTH_NCR_Trooper_Helm"};
		requiredVersion = 2.14;
		requiredAddons[] = {"A3_Characters_F", "fallout_uniform_02", "am_armor_texmat", "LTTH_Aux_Armor_Tiers"};
		skipWhenMissingDependencies = 1;
	};
};

class CfgVehicles
{
	class armor_ncr_trooper_01_body;
	class LTTH_NCR_Trooper_01_body: armor_ncr_trooper_01_body
	{
		scope = 1;
		scopeCurator = 0;
		author = "LTTH";
		side = 1;
		faction = "LTTH_NCR";
		uniformClass = "LTTH_NCR_Trooper_01_Uniform";
		armor = 2;
		armorStructural = 4;
		explosionShielding = 0.4;
#include "HitPoints_Player.hpp"
	};
};

class CfgWeapons
{
	class ItemCore;
	class armor_ncr_trooper_01_uniform: ItemCore
	{
		class ItemInfo;
	};
	class LTTH_NCR_Trooper_01_Uniform: armor_ncr_trooper_01_uniform
	{
		scope = 2;
		scopeArsenal = 2;
		author = "LTTH";
		displayName = "[LTTH] NCR Trooper Armor";
		class ItemInfo: ItemInfo
		{
			uniformClass = "LTTH_NCR_Trooper_01_body";
		};
	};
	class armor_ncr_trooper_helm: ItemCore
	{
		class ItemInfo;
	};
	class LTTH_NCR_Trooper_Helm: armor_ncr_trooper_helm
	{
		scope = 2;
		scopeArsenal = 2;
		author = "LTTH";
		displayName = "[LTTH] NCR Trooper Helmet";
		class ItemInfo: ItemInfo
		{
			class HitpointsProtectionInfo
			{
				class Head
				{
					hitpointName = "HitHead";
					armor = 10;
					passThrough = 0.1;
				};
				class Face
				{
					hitpointName = "HitFace";
					armor = 10;
					passThrough = 0.1;
				};
				class Neck
				{
					hitpointName = "HitNeck";
					armor = 10;
					passThrough = 0.1;
				};
			};
		};
	};
};
