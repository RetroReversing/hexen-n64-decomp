#include "decompdecomp_sync_37f79d123d07f140be0b.h"
#line 1 "func.c"
void *zMalloc(s32, s32, void *);
void *zMalloc(s32, s32, void *);
s32 findLumpByName(const char *);
extern s16 D_80144950, D_8014495A, numTextures, flatCount, numSpriteLumps;
extern s32 texSlotCount;
extern const char D_8013A880[];
extern void *texUsed, *D_80144938, *opaqueLumpUsed, *translucentLumpUsed, *wallHeads, *wallTails, *D_80144928, *opaqueVisLists, *translucentVisLists;
/* Sets up texture bookkeeping: looks up the lump named W_167, then allocates the per-slot used flags, wall head/tail lists and visibility lists, sized from the texture and flat counts. */ /* Sets up the texture bookkeeping: finds the wall marker lump and allocates the per-slot used flags, wall head/tail lists and visibility lists, sized from the texture and flat counts. */ void initTextureTables(void)
{
 D_80144950 = 0xBBC1;
 D_8014495A = findLumpByName(D_8013A880);
 texSlotCount = numTextures+2;
 texUsed = zMalloc((texSlotCount*2+3)&~3, 1, 0);
 D_80144938 = zMalloc((flatCount+3)&~3, 1, 0);
 opaqueLumpUsed = zMalloc((numSpriteLumps+3)&~3, 1, 0);
 translucentLumpUsed = zMalloc((numSpriteLumps+3)&~3, 1, 0);
 wallHeads = zMalloc((texSlotCount*2)<<2, 1, 0);
 wallTails = zMalloc((texSlotCount*2)<<2, 1, 0);
 D_80144928 = zMalloc(flatCount*4, 1, 0);
 opaqueVisLists = zMalloc(numSpriteLumps*4, 1, 0);
 translucentVisLists = zMalloc(numSpriteLumps*4, 1, 0);
}

