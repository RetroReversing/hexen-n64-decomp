#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
void startSound(s32, s32); /* matched callee */
extern s32 menuPlayerCount;
extern s16 statusBarOn;

/* Menu callback: flips the status bar on or off and plays the menu click sound. */ void menuToggleStatusBar(s32 arg0) {
    if (menuPlayerCount == 1) {
        statusBarOn ^= 1;
        startSound(0, 0xEF);
    }
}

