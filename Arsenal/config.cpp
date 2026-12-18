class CfgPatches
{
	class LTTH_Aux_Arsenal
	{
		name = "LTTH Aux - Arsenal";
		author = "LTTH";
		units[] = {"LTTH_NCR_Arsenal_Box"};
		weapons[] = {};
		requiredVersion = 2.14;
		requiredAddons[] = {"cba_main", "cba_xeh", "ace_arsenal", "A3_Weapons_F_Ammoboxes", "LTTH_Aux_Core", "LTTH_Aux_NCR_Gear"};
		skipWhenMissingDependencies = 1;
	};
};

class CfgFunctions
{
	class LTTH
	{
		class Arsenal
		{
			file = "\LTTH_Aux\Arsenal\functions";
			class arsenalNCR {};
		};
	};
};

class CfgVehicles
{
	class B_supplyCrate_F;
	class LTTH_NCR_Arsenal_Box: B_supplyCrate_F
	{
		scope = 2;
		scopeCurator = 2;
		author = "LTTH";
		displayName = "[LTTH] NCR Arsenal";
		maximumLoad = 0;
		class TransportWeapons {};
		class TransportMagazines {};
		class TransportItems {};
		class TransportBackpacks {};
	};
};

class Extended_Init_EventHandlers
{
	class LTTH_NCR_Arsenal_Box
	{
		class LTTH_Aux_Arsenal
		{
			init = "[_this select 0] call LTTH_fnc_arsenalNCR";
		};
	};
};
