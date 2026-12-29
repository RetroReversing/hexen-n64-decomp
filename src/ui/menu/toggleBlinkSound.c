#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
void startSound(s32, s32); /* matched callee */
extern s16 D_8014A60A;

/* Flips the blink flag D_8014A60A between 0 and 1 and plays sound 0xEF; called through a table, so the purpose is inferred from the code. */ void toggleBlinkSound(s32 unused) {
    D_8014A60A ^= 1;
    startSound(0, 0xEF);
}

