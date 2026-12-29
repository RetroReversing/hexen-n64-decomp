#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
extern s32 gDisplayListPos, gDisplayListEnd, gfxDisplayListStart, gVtxPos, gVtxEnd, curMapCopy, curMapCopy2, renderBuf0, renderBuf1;
/* Flips the display list and vertex buffers between their two halves for the next frame, and sets the end pointers (0x79E0 bytes of display list and 0x13480 bytes of vertices past the start). */ /* Flips the display list and vertex buffers between their two halves for the next frame, and sets the end pointers (0x79E0 display list words, 0x13480 vertex bytes past the start). */ void gfxSwapDisplayBuffers(void) {
    if (gfxDisplayListStart == curMapCopy) {
        gDisplayListPos = gfxDisplayListStart = curMapCopy2;
        gVtxPos = renderBuf1;
    } else {
        gfxDisplayListStart = curMapCopy; gDisplayListPos = gfxDisplayListStart;
        gVtxPos = renderBuf0;
    }
    gDisplayListEnd = gDisplayListPos + 0x79E0;
    gVtxEnd = gVtxPos + 0x13480;
}

