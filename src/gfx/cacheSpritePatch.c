#include "decompdecomp_sync_d6d05c78d7abc017eb9d.h"
#line 1 "func.c"
typedef struct { s32 position; s32 size; char name[8]; } lumpinfo_t;
typedef struct { s16 width; s16 height; s16 left; s16 top; } patch_t;
void dmaRomToRam();
void lzhufDecodeInto(s32, void *, s32);
void zMalloc();
void zoneChangeTag(void *, s32);
extern u8 D_173D70[];
extern u8 *lumpReadPtr;
extern s32 lzhufInputChunk;
extern lumpinfo_t *lumpinfo;
extern void **lumpCache;

/* Returns a sprite lump's cached patch. On first use it reads the lump's data, decodes it into a new zone block with the given purge tag, and stores that block in lumpCache. */
patch_t *cacheSpritePatch(s32 lumpNum, s32 zoneTag) {
    s32 a;
    s32 b;
    s32 c;
    if (lumpCache[lumpNum] == 0) {
        lumpReadPtr = (lumpNum + lumpinfo)->position + D_173D70;
        dmaRomToRam(lumpReadPtr, &lzhufInputChunk, 0x100, lumpNum);
        lumpReadPtr += 0x100;
        zMalloc(0x10, zoneTag, (lumpNum << 2) + (u8 *) lumpCache, lumpNum);
        lzhufDecodeInto(0, lumpCache[lumpNum], 0x10);
    } else {
        zoneChangeTag(lumpCache[lumpNum], zoneTag);
    }
    return lumpCache[lumpNum];
}
