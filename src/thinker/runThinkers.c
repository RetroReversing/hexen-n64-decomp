#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
extern thinker_t thinkerCap;
void unlinkAndFreeThinker(thinker_t *);

/* Runs every thinker once per tic. A function slot below 0x100 is a removal mark set by removeThinker: the thinker counts down and is unlinked and freed after 120 tics. Any other value is the thinker's function, called with the thinker as its argument. */
void runThinkers(void)
{
    thinker_t *cur;
    u32 slot;
    u32 tics;

    cur = thinkerCap.next;
    if (cur != &thinkerCap) {
        do {
            slot = (u32)cur->function;
            if (slot != 0) {
                tics = slot + 1;
                if (slot < 0x100U) {
                    cur->function = (think_t)tics;
                    if (tics >= 0x79U) {
                        unlinkAndFreeThinker(cur);
                    }
                } else {
                    ((void (*)(thinker_t *))slot)(cur);
                }
            }
            cur = cur->next;
        } while (cur != &thinkerCap);
    }
}

