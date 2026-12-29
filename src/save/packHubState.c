#include "decompdecomp_sync_37f79d123d07f140be0b.h"
#line 1 "func.c"
void *zMalloc(s32, s32, void *);
void clearMemory(void *, s32, s32);
void *zMalloc(s32, s32, void *);
extern s32 prevMap;
extern s32 viewportLayout, savedSizes[];
extern u8 *savedBlocks[50], *curMapCopy, unpackBuf[], *smallZoneBuf;
void waitGfxTaskDone(void);
void archiveMapState(s32);
s32 writeHubHeader(u8 *);
s32 lzhufEncode(u8 *, u8 *, s32);
/* Packs the saved hub into one LZHUF-compressed buffer with a 20-byte header and checksum, stores it through bufp, and refreshes the current map's saved copy. */ s32 packHubState(u8 **bufp) {
    s32 i;
    s32 j;
    u8 *src;
    u8 *dst;
    u8 *end;
    u8 *packed;
    s32 curLen;
    s32 packedSize;
    u16 checksum;
    waitGfxTaskDone();
    curLen = 0;
    if (viewportLayout == 1 && prevMap != 1 && (src = savedBlocks[prevMap]) != ((void *)0)) {
        curLen = savedSizes[prevMap];
        dst = curMapCopy;
        for (i = 0; i < curLen; i++) *dst++ = *src++;
    }
    archiveMapState(1);
    dst = unpackBuf;
    end = dst;
    end += writeHubHeader(dst);
    for (i = 0; i < 50; i++) {
        if (savedBlocks[i]) {
            src = savedBlocks[i];
            for (j = 0; j < savedSizes[i]; j++) *end++ = *src++;
        }
    }
    packed = end + 15;
    packed = (u8 *)((s32)packed & ~15);
    packedSize = lzhufEncode(dst, packed, end - dst);
    j = (packedSize + 0x113) & ~0xFF;
    if (bufp != &smallZoneBuf) dst = zMalloc(j, 1, 0);
    else dst = smallZoneBuf;
    clearMemory(dst, 0, j);
    for (i = 0, checksum = 0; i < packedSize; i++) {
        dst[i + 20] = packed[i];
        checksum += packed[i];
    }
    dst[16] = 0x2A;
    dst[18] = checksum & 0xFF;
    dst[19] = checksum >> 8;
    dst[17] = 0;
    *bufp = dst;
    if (curLen) {
        if (savedBlocks[prevMap]) zoneFree(savedBlocks[prevMap]);
        dst = savedBlocks[prevMap] = zMalloc(curLen, 5, 0);
        src = curMapCopy;
        savedSizes[prevMap] = curLen;
        for (i = 0; i < curLen; i++) *dst++ = *src++;
    }
    return j;
}

