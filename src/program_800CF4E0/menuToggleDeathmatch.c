#include "common.h"

/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
void startSound(s32, s32); /* matched callee */
extern s32 menuPickTotal;
extern s16 optDeathmatch;

/* Menu action that toggles the deathmatch option and plays a click, unless the menu pick total is 1. */ void menuToggleDeathmatch(s32 arg0) {
    if (menuPickTotal != 1) {
        optDeathmatch ^= 1;
        startSound(0, 0xEF);
    }
}
