#include "decompdecomp_sync_d6d05c78d7abc017eb9d.h"
#line 1 "func.c"
s32 gfxSwapDisplayBuffers();
u8 *zMalloc(s32, s32, s32);
s32 clearMemory(void *, s32, s32);
extern u8 *curMapCopy;
extern u8 *gDisplayListBuf1;
extern u8 *renderBuf0;
extern u8 *renderBuf1;
/* Allocates the two render buffers and the second map copy buffer, clears the first render buffer and swaps the display buffers. */
void allocRenderBuffers(void) {
    renderBuf0 = zMalloc(0x27100, 1, 0);
    renderBuf1 = renderBuf0 + 0x13880;
    curMapCopy = zMalloc(0xFA00, 1, 0);
    gDisplayListBuf1 = curMapCopy + 0x7D00;
    clearMemory(renderBuf0, 0, 0x27100);
    gfxSwapDisplayBuffers();
}

