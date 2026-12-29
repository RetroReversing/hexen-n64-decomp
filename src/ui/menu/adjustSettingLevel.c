#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
void applySettingLevels(void); /* matched callee */
extern s32 musicVolumeLevel;

/* Steps musicVolumeLevel up (when increase is nonzero, capped at 15) or down (to 0), then reapplies the levels if it changed. */ void adjustSettingLevel(s32 increase) {
    if (increase != 0) {
        if (musicVolumeLevel < 0xF) {
            musicVolumeLevel += 1;
            goto block_5;
        }
    } else if (musicVolumeLevel != 0) {
        musicVolumeLevel -= 1;
block_5:
        applySettingLevels();
    }
}

