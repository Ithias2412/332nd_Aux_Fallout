class CfgPatches
{
	class LTTH_Aux_LMG
	{
		name = "LTTH Aux - Light Machine Gun";
		author = "LTTH";
		units[] = {};
		weapons[] = {"LTTH_LMG"};
		requiredVersion = 2.14;
		requiredAddons[] = {"A3_Weapons_F", "AM_Firearms", "LTTH_Aux_Ammo", "LTTH_Aux_Enemy_Weapons"};
		skipWhenMissingDependencies = 1;
	};
};

class CfgWeapons
{
	class Rifle_Base_F;
	class AM_LMG_Base: Rifle_Base_F
	{
		class FullAuto;
		class Single;
		class single_medium_optics1;
		class single_medium_optics2;
		class fullauto_medium;
	};
	class AM_LMG: AM_LMG_Base {};
	class LTTH_LMG: AM_LMG
	{
		scope = 2;
		scopeArsenal = 2;
		author = "LTTH";
		baseWeapon = "LTTH_LMG";
		displayName = "[LTTH] Light Machine Gun";
		magazines[] = {"LTTH_200Rnd_556_M2"};
		magazineWell[] = {};
		class FullAuto: FullAuto
		{
			reloadTime = 0.075;
			dispersion = 0.00174;
		};
		class Single: Single
		{
			reloadTime = 0.12;
			dispersion = 0.00174;
		};
		class single_medium_optics1: single_medium_optics1
		{
			reloadTime = 0.12;
			dispersion = 0.00174;
		};
		class single_medium_optics2: single_medium_optics2
		{
			reloadTime = 0.12;
			dispersion = 0.00174;
		};
		class fullauto_medium: fullauto_medium
		{
			reloadTime = 0.075;
			dispersion = 0.00174;
		};
	};
};
