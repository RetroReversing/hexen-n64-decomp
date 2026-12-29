#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
extern s16 D_8013DA8C;
extern s16 attractPending;
extern s16 paused;
extern s16 gameAction;
extern s16 gameState;
extern s32 attractIndex;
extern s32 attractTimer;
void loadIntermissionLump(char *);
void queueDemo(char *);

/* Steps the attract loop to its next screen: the title card (shown as an intermission) on even steps, or the next demo on odd steps. */
void advanceAttractMode(void) {
    D_8013DA8C = 0;
    attractPending = 0;
    paused = 0;
    gameAction = 0;
    attractIndex = (attractIndex + 1) % 6;
    switch (attractIndex) {
    case 0:
    case 2:
    case 4:
        attractTimer = 400;
        gameState = 3;
        loadIntermissionLump("hexen");
        break;
    case 1:
        queueDemo("demo1");
        break;
    case 3:
        queueDemo("demo2");
        break;
    case 5:
        queueDemo("demo3");
        break;
    }
}
