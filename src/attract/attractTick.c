#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
extern s32 attractTimer;
void advanceAttractMode(void);
/* Counts down the attract screen timer; when it runs out, advances the attract loop. */ void attractTick(void) {
    if (--attractTimer < 0) {
        advanceAttractMode();
    }
}

