#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
void removeMobj(void *);
extern s32 recentMobjs[];
extern s32 recentMobjCount;

/* Adds a mobj to a 32-entry ring of recent mobjs; when the ring is full, the oldest entry is removed first. */ void pushRecentMobj(s32 mo) {
    if (recentMobjCount >= 0x20) {
        removeMobj((void *)recentMobjs[recentMobjCount % 32]);
    }
    recentMobjs[recentMobjCount % 32] = mo;
    recentMobjCount = recentMobjCount + 1;
}

