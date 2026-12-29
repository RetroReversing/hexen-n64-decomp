#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
void removeMobj(void *);
extern void mobjThinker(void);

/* Removes a chain link after first removing the links chained behind it (stored in special1). */ void removeChainLink(void *link) {
    s32 *child;

    child = *(s32 **)((s8 *)link + 0x58);
    if (child != 0 && *(s32 *)((s8 *)child + 8) == (s32)mobjThinker) {
        removeChainLink(child);
    }
    removeMobj(link);
}

