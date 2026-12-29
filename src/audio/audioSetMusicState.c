#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
extern s32 sfxDisabled;
extern s32 sfxMuteCountdown;
extern s32 musicCurrent;
extern s32 sfxMuteTotalTics;
extern s32 musicPending;

/* Unless sound is disabled (sfxDisabled), stores the given value in the four paired music state globals; the purpose of those globals is inferred. */ void audioSetMusicState(s32 state) {
    if (sfxDisabled == 0) {
        sfxMuteTotalTics = state;
        sfxMuteCountdown = state;
        musicPending = state;
        musicCurrent = state;
    }
}

