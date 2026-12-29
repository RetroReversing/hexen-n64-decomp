#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
void submitGfxTask(void);
extern s32 gfxBankIndex;

/* Submits the finished frame's graphics task, then flips to the other palette bank. */
void gfxSubmitFrameAndSwapPalette(void) {
    submitGfxTask();
    gfxBankIndex ^= 1;
}

