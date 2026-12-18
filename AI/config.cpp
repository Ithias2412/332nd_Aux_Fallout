class CfgPatches
{
	class LTTH_Aux_AI
	{
		name = "LTTH Aux - AI";
		author = "LTTH";
		units[] = {};
		weapons[] = {};
		requiredVersion = 2.14;
		requiredAddons[] = {"cba_main", "cba_xeh", "cba_settings", "LTTH_Aux_Core"};
		skipWhenMissingDependencies = 1;
	};
};

class CfgFunctions
{
	class LTTH
	{
		class AI
		{
			file = "\LTTH_Aux\AI\functions";
			class aiFired {};
			class aiInit {};
			class aiResupply {};
		};
	};
};

class Extended_PreInit_EventHandlers
{
	class LTTH_Aux_AI
	{
		init = "call compile preprocessFileLineNumbers '\LTTH_Aux\AI\XEH_preInit.sqf'";
	};
};

class Extended_PostInit_EventHandlers
{
	class LTTH_Aux_AI
	{
		init = "call compile preprocessFileLineNumbers '\LTTH_Aux\AI\XEH_postInit.sqf'";
	};
};
