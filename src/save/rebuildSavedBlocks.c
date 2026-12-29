#include "decompdecomp_sync_ca6c9c36a06fe456c2a3.h"
#line 1 "func.c"
extern s32 savedSizes[];
extern u8 *savedBlocks[];
extern u8 unpackBuf[];
void waitGfxTaskDone(void);
void gameResetBeforeNew(void);
u8 *zMalloc(s32, s32, void *);
/* Copies every saved map block into unpackBuf, calls the reset, then reallocates each block from zone memory and copies it back. */ void rebuildSavedBlocks(void) {
    u8 *out;
    u8 *in;
    s32 i;
    s32 j;
    u8 *savedCopy[51];
    s32 savedCopySize[51];

    waitGfxTaskDone();
    out = unpackBuf;
    for (i = 0; i < 51; i++) {
        savedCopy[i] = 0;
        savedCopySize[i] = 0;
        if (savedBlocks[i] && i >= 1) {
            in = savedBlocks[i];
            savedCopy[i] = out;
            savedCopySize[i] = savedSizes[i];
            for (j = 0; j < savedSizes[i]; j++) {
                *out++ = *in++;
            }
        }
    }
    gameResetBeforeNew();
    for (i = 0; i < 51; i++) {
        if (savedCopy[i]) {
            in = savedCopy[i];
            savedSizes[i] = savedCopySize[i];
            out = zMalloc(savedCopySize[i], 5, 0);
            savedBlocks[i] = out;
            for (j = 0; j < savedSizes[i]; j++) {
                *out++ = *in++;
            }
        }
    }
}

