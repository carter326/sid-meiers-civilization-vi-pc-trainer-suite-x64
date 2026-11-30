// Sid Meier’s Civilization VI (v1.4.2) — AOB Signature & Hotkey Profile Header (build 33a4a381)
#include <cstdint>

namespace TrainerCore {
    constexpr const char* kTargetTitle = "Sid Meier’s Civilization VI";
    constexpr const char* kBuildVer    = "v1.4.2";
    constexpr uint32_t    kBuildSalt   = 0x33a4a381;

    struct CheatsState {
        bool  unlimitedHealth   = true;
        bool  unlimitedStamina  = true;
        bool  zeroWeight        = false;
        float resourceMult      = 2.0f;
        float movementSpeedMult = 1.25f;
    };
}
