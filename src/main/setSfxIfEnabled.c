#include "common_main.h"

/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
extern s32 sfxDisabled;
extern s32 D_800686A4;
extern s32 D_800C9FC4;

/* Stores sfxNum in two audio slots, unless sound effects are disabled. */ void setSfxIfEnabled(s32 sfxNum) {
    if (sfxDisabled == 0) {
        D_800C9FC4 = sfxNum;
        D_800686A4 = sfxNum;
    }
}
