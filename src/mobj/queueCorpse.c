#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
void removeMobj(void *);
extern void *corpseQueue[];
extern s32 corpseQueueCount;

/* Adds a dead mobj to the 32-slot corpse ring; once the ring is full, the corpse it overwrites is removed. */
void queueCorpse(void *corpse) {
    void *oldest;

    if (corpseQueueCount >= 0x20) {
        oldest = corpseQueue[corpseQueueCount % 32];
        if (oldest != NULL) {
            removeMobj(oldest);
        }
    }
    corpseQueue[corpseQueueCount % 32] = corpse;
    corpseQueueCount = corpseQueueCount + 1;
}
