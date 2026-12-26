#include "common.h"

extern s32 attractTimer;
void advanceAttractMode(void);
/* Counts down the attract screen timer; when it runs out, advances the attract loop. */ void attractTick(void) {
    if (--attractTimer < 0) {
        advanceAttractMode();
    }
}
