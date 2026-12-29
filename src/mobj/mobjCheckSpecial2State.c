#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
s32 setMobjState(mobj_t *, s16);

/* If special2 holds 0x29A, switches the mobj to state 0x669; otherwise leaves it alone. */
void mobjCheckSpecial2State(mobj_t *actor) {
    if (actor->special2 == 0x29A) {
        setMobjState(actor, 0x669);
    }
}

