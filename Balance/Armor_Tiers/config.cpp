class CfgPatches
{
	class LTTH_Aux_Armor_Tiers
	{
		name = "LTTH Aux - Enemy Armor Tiers";
		author = "LTTH";
		units[] = {};
		weapons[] = {};
		requiredVersion = 2.14;
		requiredAddons[] = {"A3_Characters_F", "fallout_uniform_02", "fallout_uniform_03", "Insignia_03", "fallout_mask_03", "am_armor_texmat"};
		skipWhenMissingDependencies = 1;
	};
};

class CfgVehicles
{
	class SoldierWB;
	class AM_ARMOR_1_01: SoldierWB
	{
		armor = 2;
		armorStructural = 4;
		explosionShielding = 0.4;
#include "HitPoints_Light.hpp"
	};
	class AM_ARMOR_2_01: SoldierWB
	{
		armor = 2;
		armorStructural = 6;
		explosionShielding = 0.6;
#include "HitPoints_Standard.hpp"
	};
	class AM_ARMOR_3_01: SoldierWB
	{
		armor = 2;
		armorStructural = 6;
		explosionShielding = 0.6;
#include "HitPoints_Medium.hpp"
	};
	class AM_ARMOR_4_01: SoldierWB
	{
		armor = 2;
		armorStructural = 6;
		explosionShielding = 0.6;
#include "HitPoints_Heavy.hpp"
	};
	class AM_ARMOR_5_01: SoldierWB
	{
		armor = 2;
		armorStructural = 6;
		explosionShielding = 0.6;
#include "HitPoints_Heavy_PA.hpp"
	};
	class AM_ARMOR_6_01: SoldierWB
	{
		armor = 2;
		armorStructural = 6;
		explosionShielding = 0.6;
#include "HitPoints_Heavy_PA.hpp"
	};
	class AM_ARMOR_Legate: SoldierWB
	{
		armor = 2;
		armorStructural = 6;
		explosionShielding = 0.6;
#include "HitPoints_Heavy.hpp"
	};
	class AM_ARMOR_SM_Heavy: SoldierWB
	{
		armor = 2;
		armorStructural = 6;
		explosionShielding = 0.6;
#include "HitPoints_Heavy_PA.hpp"
	};
};
