#include "script_component.hpp"

class CfgPatches {
  class ADDON {
    name = COMPONENT_NAME;
    units[] = {};
    weapons[] = {};
    requiredVersion = REQUIRED_VERSION;
    requiredAddons[] = {QDOUBLES(PREFIX,core)};
    author = AUTHOR;
    authors[] = {AUTHORS};
    authorUrl = "";
    VERSION_CONFIG;
  };
};

class A3A { // global overwrite or inclussion of new navGrids or map info
#include "NavGrid.hpp"
#include "mapInfo.hpp"
};

class CfgMissions {
  class MPMissions {
    class Antistasi_Altis {
      briefingName = $STR_A3UE_maps_Altis_mapname;
      directory = QCPATHTO(Antistasi_Altis.Altis);
    };
    class Antistasi_fapovo {
      briefingName = $STR_A3UE_maps_fapovo_mapname;
      directory = QCPATHTO(Antistasi_fapovo.fapovo);
    };
  };
};
