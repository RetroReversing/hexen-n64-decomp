#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
u32 getTicTime(void);
void gfxWaitTaskDone(void);
void gameStartupInit(void);
void zoneBumpSecondaryTags(void);
void netUpdateTics(void);
void tryRunTics(void);
void drawGameFrame(void);
void updateActiveSequences(void);
extern u32 prevTicTime;
extern u32 lastTicTime;
extern s32 startupFrameCount;

/* Main loop: starts the game, then each pass waits for a new tic, runs tics, updates sequences and network, and draws a frame. startupFrameCount counts down from 4 and stops at 0. */ void gameLoop(void) {
    gameStartupInit();
    startupFrameCount = 4;
loop_1:
    if (getTicTime() == lastTicTime) {
        do {
            gfxWaitTaskDone();
        } while (getTicTime() == lastTicTime);
    }
    prevTicTime = lastTicTime;
    lastTicTime = getTicTime();
    tryRunTics();
    updateActiveSequences();
    zoneBumpSecondaryTags();
    netUpdateTics();
    drawGameFrame();
    if (startupFrameCount == 0) {
        goto loop_1;
    }
    startupFrameCount -= 1;
    goto loop_1;
}
