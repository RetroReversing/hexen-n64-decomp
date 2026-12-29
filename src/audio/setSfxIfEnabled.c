#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
extern s32 sfxDisabled;
extern s32 sfxMuteCountdown;
extern s32 sfxMuteTotalTics;

/* Stores sfxNum in two audio slots, unless sound effects are disabled. */ void setSfxIfEnabled(s32 sfxNum) {
    if (sfxDisabled == 0) {
        sfxMuteTotalTics = sfxNum;
        sfxMuteCountdown = sfxNum;
    }
}

