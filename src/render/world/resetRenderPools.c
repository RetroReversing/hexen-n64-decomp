#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
s32 zeroWords();
extern s16 flatCount;
extern s16 numSpriteLumps;
extern char wallPool[];
extern s32 *wallCursor;
extern char D_80143690[];
extern s32 *usedTexList;
extern char D_80143898[];
extern s32 *D_80144090;
extern char D_80144098[];
extern s32 *D_801441EC;
extern char visSpritePool[];
extern s32 *nextVisSprite;
extern char D_801447F8[];
extern char D_801448B8[];
extern s32 *opaqueLumpQueue;
extern s32 *translucentLumpQueue;
extern s32 texUsed;
extern s32 D_80144938;
extern s32 opaqueLumpUsed;
extern s32 translucentLumpUsed;
extern s16 D_8014494E;
extern s16 D_80144950;
extern s32 texSlotCount;
extern s32 translucentVisCount;

/* Resets the per-frame render pools and queues (walls, used textures, visible sprites, lump queues) before a viewport is drawn, zeroing the counters that track them. */ void resetRenderPools(void) {
    D_80144950 += 1;
    wallCursor = wallPool;
    usedTexList = D_80143690;
    D_80144090 = D_80143898;
    D_801441EC = D_80144098;
    nextVisSprite = visSpritePool;
    opaqueLumpQueue = D_801447F8;
    translucentLumpQueue = D_801448B8;
    D_8014494E = 0;
    translucentVisCount = 0;
    zeroWords(texUsed, texSlotCount * 2);
    zeroWords(D_80144938, flatCount);
    zeroWords(opaqueLumpUsed, numSpriteLumps);
    zeroWords(translucentLumpUsed, numSpriteLumps);
}

