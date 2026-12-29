#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
extern s16 deathmatch;
extern s32 introFrame;

/* Returns 1 while the intro should keep waiting for the graphics task to finish: not in deathmatch and fewer than 17 intro frames have run; otherwise 0. */ s32 introShouldWaitForGfx(void) {
    if (deathmatch != 0) {
        return 0;
    }
    if (introFrame < 0x11) {
        return 1;
    }
    return 0;
}

