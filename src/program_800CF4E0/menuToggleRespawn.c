#include "common.h"

/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
extern s32 menuPickTotal;
extern s16 optDeathmatch;
extern s16 optRespawn;

/* Menu callback: toggles the respawn option when deathmatch is on and the menu pick is not 1. The argument is unused. */ void menuToggleRespawn(s32 unused) {
    if ((optDeathmatch != 0) && (menuPickTotal != 1) && (optDeathmatch != 0) && (menuPickTotal != 1)) {
        optRespawn ^= 1;
    }
}
