#include "decompdecomp_sync_d6d05c78d7abc017eb9d.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
extern s32 *patchSegmentBase;
extern char D_8014B940[];
extern char unpackBuf[];

/* Returns the start of free RAM for the zone heap and writes its size to outSize. */ s32 getZoneHeapBase(s32 *outSize) {
    patchSegmentBase = D_8014B940;
    *outSize = ((s32) (unpackBuf - (s32) &D_8014B940) >> 1) * 2;
    return (s32) patchSegmentBase;
}

