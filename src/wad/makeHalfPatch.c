#include "decompdecomp_sync_37f79d123d07f140be0b.h"
#line 1 "func.c"
void *zMalloc(s32, s32, void *);
typedef struct { s16 width, height, a, b, lo, ws, hs, pad; } patch_t;
extern s32 numLumps;
extern patch_t **lumpCache;
void zoneChangeTag(void *, s32);
void zoneSetUser(void *, void *);
/* Builds a half-resolution copy of patch lump `lump` by keeping every second pixel; small patches are only copied (flag clear) or skipped, and half-size results are cached at lump + numLumps when flag is set. */ s32 makeHalfPatch(s32 lump, s32 tag, s32 flag, s32 size) {
patch_t *dst;
patch_t *src;
u8 *in;
u8 *d;
s32 x;
s32 y;
s32 w;
s32 alignedWidth;
s32 halfHeight;
s32 i;
s32 j;
u8 *sp;
u8 *dp;
s32 fullHeight;
s32 visibleWidth;
src = lumpCache[lump];
w = src->width;
visibleWidth = (w - src->lo);
alignedWidth = (visibleWidth / 2 + 7) & ~7;
fullHeight = src->height;
halfHeight = fullHeight / 2;
    if ((lump < 370 && visibleWidth / 2 < 8) || alignedWidth == 0) {
        if (!flag) {
            in = (u8 *)lumpCache[lump];
d = zMalloc(size, tag, &lumpCache[lump]);
while (size--) *d++ = *in++;
        }
        return 0;
    }
    if (flag) {
        zoneChangeTag(src, 0x61);
        dst = zMalloc(halfHeight * alignedWidth + 16, tag, (void *)2);
        zoneChangeTag(src, tag);
    } else dst = zMalloc(halfHeight * alignedWidth + 16, tag, &lumpCache[lump]);
sp = (u8 *)src + 16;
dp = (u8 *)dst + 16;
    for (y = 0; y < halfHeight; y++) {
        for (x = 0; x < alignedWidth; x++) {
            dp[y * alignedWidth + x] = sp[(y * w) * 2 + x * 2];
        }
    }
    dst->width = alignedWidth;
    dst->height = fullHeight / 2;
    dst->a = src->a;
    dst->b = src->b;
    if (src->lo == -1) dst->lo = -1;
    else dst->lo = alignedWidth - visibleWidth / 2;
    for (i = 0, x = 0; x < alignedWidth; x = 1 << i) i++;
    for (j = 0, x = 0; x < fullHeight / 2; x = 1 << j) j++;
    dst->ws = i;
    dst->hs = j;
    if (flag) {
        zoneSetUser(dst, &lumpCache[lump + numLumps]);
        lumpCache[lump + numLumps] = dst;
    }
    return 1;
}

