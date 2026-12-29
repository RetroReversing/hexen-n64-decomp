#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
extern s32 saveLoadStep;

/**
 * Resets the load-game state machine.
 */
void menuClearLoadState(s32 arg0) {
    saveLoadStep = 0;
}

