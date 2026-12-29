#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
void zoneFreeTagsAllZones(s32, s32);
void restartAttractMode(void);
extern s32 D_8013DA54;
extern s16 gameState;

/* Handles an event during play. When the event's tick is 17 mod 24 and D_8013DA54 is set, frees zone tag 5 and runs restartAttractMode. Returns 1 when it consumed the event. */ s32 specialEventResponder(s32 *event) {
    s32 tick;

    if ((gameState != 2) || (event[0] != 0)) {
        return 0;
    }
    tick = event[1];
    if ((tick % 24) != 0x11 || (D_8013DA54 == 0)) {
        return 1;
    }
    zoneFreeTagsAllZones(5, 0xFF);
    restartAttractMode();
    return 1;
}

