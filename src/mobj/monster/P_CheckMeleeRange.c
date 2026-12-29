#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
s32 P_AproxDistance(s32, s32);
s32 checkSight(void *,  void *);
extern char mobjThinker[];

/* True if the actor's target is a live mobj within melee range (0x400000 = 64 units), in sight, and with overlapping heights. */ s32 P_CheckMeleeRange(void *actor) {
    void *target;
    s32 dist;

    target = *(void **)((u8 *)actor + 0x60);
    if (target == NULL || mobjThinker != *(char **)((u8 *)target + 8)) {
        return 0;
    }
    dist = P_AproxDistance(*(s32 *)((u8 *)target + 0xC) - *(s32 *)((u8 *)actor + 0xC),
                         *(s32 *)((u8 *)target + 0x10) - *(s32 *)((u8 *)actor + 0x10));
    if (dist >= 0x400000) {
        return 0;
    }
    if (checkSight(actor,  target) == 0) {
        return 0;
    }
    if (*(s32 *)((u8 *)actor + 0x14) + *(s32 *)((u8 *)actor + 0x3C) < *(s32 *)((u8 *)target + 0x14)) {
        return 0;
    }
    if (*(s32 *)((u8 *)target + 0x14) + *(s32 *)((u8 *)target + 0x3C) < *(s32 *)((u8 *)actor + 0x14)) {
        return 0;
    }
    return 1;
}

