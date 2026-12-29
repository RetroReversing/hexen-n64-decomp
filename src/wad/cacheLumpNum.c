#include "decompdecomp_sync_37f79d123d07f140be0b.h"
#line 1 "func.c"
typedef struct { s32 position, size; u8 pad[8]; } lumpinfo_t;
typedef struct { s16 width, height, a, b, lo, ws, hs, pad; u8 data[1]; } patch_t;
void *zMalloc(s32, s32, void *);
extern lumpinfo_t *lumpinfo;
extern s32 numLumps;
extern patch_t **lumpCache;
extern void *patchScaleBuf;
extern s16 patchScaleEnabled, halfPatchActive;
extern u8 *lumpReadPtr;
extern s32 lzhufInputChunk;
extern u8 wadBase[];
s32 makeHalfPatch(s32, s32, s32, s32);
void zoneChangeTag(void *, s32);
void dmaRomToRam(u8 *, void *, s32);
void lzhufRefillInput(void);
void lzhufDecodeInto(void *, void *, u32);
void lzhufDecode(void *, void *, u32);

/* Returns a lump's cached data, reading and decompressing it on first use.
 * Lumps from numLumps up are half-size patch copies built by makeHalfPatch. */
void *cacheLumpNum(s32 lump, s32 tag) {
    lumpinfo_t *info;
    s32 len;
    s32 size;
    if (lump >= numLumps + 370) lump = 1;
    if (!lumpCache[lump]) {
        if (lump >= numLumps) {
            halfPatchActive = 1;
            lump -= numLumps;
            if (!patchScaleEnabled && lump < 370) {
                cacheLumpNum(lump, tag);
                if (makeHalfPatch(lump, tag, 1, 0)) return lumpCache[lump + numLumps];
                return lumpCache[lump];
            }
            halfPatchActive = 0;
            if (lumpCache[lump]) return lumpCache[lump];
        }
        info = &lumpinfo[lump];
        lumpReadPtr = (u8 *)(info->position + (u32)wadBase);
        if (info->size < 0x3FF0) {
            len = (info->size + 15) & ~15;
            dmaRomToRam(lumpReadPtr, &lzhufInputChunk, len);
            lumpReadPtr += len;
            size = lzhufInputChunk;
            if (patchScaleEnabled && size < 0x10000) lumpCache[lump] = patchScaleBuf;
            else zMalloc(size, tag, &lumpCache[lump]);
            lzhufDecodeInto(0, lumpCache[lump], size);
        } else {
            lzhufRefillInput();
            size = lzhufInputChunk;
            if (patchScaleEnabled && size < 0x10000) lumpCache[lump] = patchScaleBuf;
            else zMalloc(size, tag, &lumpCache[lump]);
            lzhufDecode(0, lumpCache[lump], size);
        }
        if (tag >= 0x62 && patchScaleEnabled) makeHalfPatch(lump, tag, 0, size);
    } else {
        zoneChangeTag(lumpCache[lump], tag);
    }
    return lumpCache[lump];
}

