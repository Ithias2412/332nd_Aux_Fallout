class CfgPatches
{
	class LTTH_Aux_Core
	{
		name = "LTTH Aux - Core";
		author = "LTTH";
		units[] = {};
		weapons[] = {};
		requiredVersion = 2.14;
		requiredAddons[] = {"cba_main", "cba_xeh", "APA_Scripts", "WBK_MeleeMechanics", "FALLOUT_WebKnigtsStuff"};
		skipWhenMissingDependencies = 1;
	};
};

class CfgFunctions
{
	class LTTH
	{
		class Core
		{
			file = "\LTTH_Aux\Core\functions";
			class agonyLocal {};
		};
	};
};

class Extended_PreInit_EventHandlers
{
	class LTTH_Aux_Core
	{
		init = "call compile preprocessFileLineNumbers '\LTTH_Aux\Core\XEH_preInit.sqf'";
	};
};
