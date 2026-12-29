#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
extern s32 optTimeLimit;
extern s16 deathmatch;
extern s32 timeLimitTics;
extern s32 viewportLayout;

/* Sets the deathmatch time limit in tics, but only for a multi-view deathmatch with a limit chosen; otherwise the limit is off (0). */ void setupTimeLimit(void) {
    if ((viewportLayout >= 2) && (deathmatch != 0) && (optTimeLimit != 0)) {
        timeLimitTics = optTimeLimit;
        return;
    }
    timeLimitTics = 0;
}

