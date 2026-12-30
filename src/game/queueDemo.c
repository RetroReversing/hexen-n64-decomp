#include "decompdecomp_sync_37f79d123d07f140be0b.h"
#line 1 "func.c"
extern s16 gameAction;
extern s32 demoLumpName;
extern s32 tickerTimer, tickerIndex, tickerMsgText;

/* Queues a demo lump for playback on the next game action and resets the ticker counters. */
void queueDemo(char *lumpName) {
    demoLumpName = (s32)lumpName;
    gameAction = 4;
    tickerTimer = tickerIndex = 0;
    tickerMsgText = 0;
}

