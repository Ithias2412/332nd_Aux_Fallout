class CfgPatches
{
	class LTTH_Aux_Melee
	{
		name = "LTTH Aux - Melee";
		author = "LTTH";
		units[] = {};
		weapons[] = {};
		requiredVersion = 2.14;
		requiredAddons[] = {"cba_main", "cba_xeh", "cba_settings", "ace_medical", "WBK_MeleeMechanics", "LTTH_Aux_Core"};
		skipWhenMissingDependencies = 1;
	};
};

class CfgFunctions
{
	class LTTH
	{
		class Melee
		{
			file = "\LTTH_Aux\Melee\functions";
			class meleeCheck {};
			class meleeKnockout {};
		};
	};
};

class Extended_PreInit_EventHandlers
{
	class LTTH_Aux_Melee
	{
		init = "call compile preprocessFileLineNumbers '\LTTH_Aux\Melee\XEH_preInit.sqf'";
	};
};

class Extended_PostInit_EventHandlers
{
	class LTTH_Aux_Melee
	{
		init = "call compile preprocessFileLineNumbers '\LTTH_Aux\Melee\XEH_postInit.sqf'";
	};
};
