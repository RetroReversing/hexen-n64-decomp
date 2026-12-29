#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
void zoneChangeTag(s32, s32);
void advanceAttractMode(void);
extern s16 demoplayback;
extern s32 demoBuffer;

/* Ends demo playback if one is running: releases the demo buffer to the cache and advances the attract loop. Returns 1 if a demo was ended, else 0. */ s32 checkDemoEnd(void) {
    if (demoplayback != 0) {
        zoneChangeTag(demoBuffer, 0x65);
        demoplayback = 0;
        advanceAttractMode();
        return 1;
    }
    return 0;
}

