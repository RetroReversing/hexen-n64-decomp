#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
s32 streamOutLong();
extern s32 quakeIntensity;
extern char netcmds[];

/* Writes every 32-bit word from quakeIntensity up to netcmds into the map-state archive, one long at a time. */ void archiveWriteQuakeVars(void) {
    char *var;

    for (var = &quakeIntensity; ; ) {
        streamOutLong(*(s32 *)var);
        var += 4;
        if (var == netcmds) break;
    }
}

