#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
s32 stringCompareNoCase();
extern s32 scriptToken;

/* Returns 1 if str matches the current script token (case-insensitive), else 0. */ s32 scriptTokenIs(s32 str) {
    if (stringCompareNoCase(str, scriptToken) == 0) {
        return 1;
    }
    return 0;
}

