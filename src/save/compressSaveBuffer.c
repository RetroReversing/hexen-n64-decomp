#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
void *zMalloc(s32, s32, void *);
void *zMalloc(s32, s32, void *);
extern u8 *saveBuffer, *saveCursor;
s32 lzhufEncode(u8 *, u8 *, s32);
/* Compresses the save data from saveBuffer to saveCursor with LZHUF, copies the result back into a fresh saveBuffer allocation and returns its size. */ s32 compressSaveBuffer(void) {
    s32 size, i;
    size = saveCursor - saveBuffer;
    saveCursor = ((size + 15) & ~15) + saveBuffer;
    size = lzhufEncode(saveBuffer, saveCursor, size);
    saveBuffer = zMalloc(size, 5, 0);
    for (i = 0; i < size; i++) saveBuffer[i] = saveCursor[i];
    return size;
}

