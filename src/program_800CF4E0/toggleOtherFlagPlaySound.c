#include "common.h"

/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
void startSound(s32, s32); /* matched callee */
extern s16 D_80136E94;

/* Flips the 0/1 flag at D_80136E94 and plays sound 0xEF. The argument is unused. */
void toggleOtherFlagPlaySound(s32 unused) {
    D_80136E94 ^= 1;
    startSound(0, 0xEF);
}
