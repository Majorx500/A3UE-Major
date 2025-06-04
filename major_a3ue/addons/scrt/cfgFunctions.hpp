class CfgFunctions {
	class SCRT { 
		class Outpost {
			class outpost_createFob{
				file = QPATHTOFOLDER(Outpost\fn_outpost_createFob.sqf);
			};
			class outpost_createFobDistance{
				file = QPATHTOFOLDER(Outpost\fn_outpost_createFobDistance.sqf);
			};
		};
		class UI {
			class ui_populateCommanderMenu {
				file = QPATHTOFOLDER(UI\fn_ui_populateCommanderMenu.sqf);
			};
			class ui_setOutpostCost {
				file = QPATHTOFOLDER(UI\fn_ui_setOutpostCost.sqf);
			};
			class ui_establishOutpostEventHandler {
				file = QPATHTOFOLDER(UI\fn_ui_establishOutpostEventHandler.sqf);
			};
			class ui_establishOutpostMode {
				file = QPATHTOFOLDER(UI\fn_ui_establishOutpostMode.sqf);
			};
		};
	};
};