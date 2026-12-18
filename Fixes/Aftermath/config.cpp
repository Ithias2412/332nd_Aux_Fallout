class CfgPatches
{
	class LTTH_Aux_Fixes_Aftermath
	{
		name = "LTTH Aux - Aftermath Fixes";
		author = "LTTH";
		units[] = {};
		weapons[] = {};
		requiredVersion = 2.14;
		requiredAddons[] = {"A3_Data_F", "amrp_anims", "am_armor_texmat", "Fallout_fractions"};
		skipWhenMissingDependencies = 1;
	};
};

class CfgVehicles
{
	class All;
	class EventHandlers: All
	{
		scope = 0;
		scopeCurator = 0;
		scopeArsenal = 0;
	};
	class armornvncrtrooper_mp_winter_body;
	class armor_ncr_trooper_WINTER_MP_body: armornvncrtrooper_mp_winter_body
	{
		uniformClass = "armornvncrtrooper_mp_winter_uniform";
	};
};
