#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
s32 setMobjState(mobj_t *, s16);

/* Per-tick countdown in args[0]: once it has already reached zero, the mobj is set to state 0 (no state, so it goes away). */
void mobjCountdownTick(mobj_t *actor) {
    if (!actor->args[0]--) {
        setMobjState(actor, 0);
    }
}

