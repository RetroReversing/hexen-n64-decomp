#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
extern s32 vblankCount;

/* Returns the game tic count: the 60 Hz vblank counter halved, so tics run at 30 per second. */ u32 getTicTime(void) {
    return (u32) (vblankCount + 1) >> 1;
}

