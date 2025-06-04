class CfgFunctions 
{
    //be careful when overwriting functions as version updates can break your extension
    class A3A 
    {
        class Dialogs{
            class fastTravelRadio { file = QPATHTOFOLDER(Dialogs\fn_fastTravelRadio.sqf); };
        };
        class Save{
            class loadServer{ file = QPATHTOFOLDER(Save\fn_loadServer.sqf);};
            class saveLoop{ file = QPATHTOFOLDER(Save\fn_saveLoop.sqf);};
        };
        class init{
            class initZones{ file = QPATHTOFOLDER(init\fn_initZones.sqf);};
        };
    };
};
