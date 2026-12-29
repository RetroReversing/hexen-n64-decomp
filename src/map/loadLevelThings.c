#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
s32 zoneFree();
s32 loadMapThings();
s32 cacheLumpNum();
s32 buildCorpseQueue();
s32 buildTidTable();

/* Loads a map's thing data from its lump, builds the TID and corpse tables, then frees the lump. */ void loadLevelThings(s32 lumpNum) {
    s32 savedLump;
    s32 lumpData;

    lumpData = cacheLumpNum(lumpNum, 1);
    savedLump = lumpData;
    loadMapThings(lumpData, lumpNum, 0);
    buildTidTable();
    buildCorpseQueue(0);
    zoneFree(savedLump);
}

