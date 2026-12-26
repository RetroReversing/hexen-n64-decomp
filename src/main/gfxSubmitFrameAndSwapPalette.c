#include "common_main.h"

void submitGfxTask(void);
extern s32 paletteBankBase;

/* Submits the finished frame's graphics task, then flips to the other palette bank. */
void gfxSubmitFrameAndSwapPalette(void) {
    submitGfxTask();
    paletteBankBase ^= 1;
}
