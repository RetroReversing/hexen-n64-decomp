#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
/* Stores value into *dst only when code is 1; always returns 0. Called from the audio FX setup paths (alFxNew, alSynAllocFX). */ s32 alFxSetValueIfOne(s32 *dst, s32 code, s32 value) {
    if (code == 1) {
        *dst = value;
    }
    return 0;
}

