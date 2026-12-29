#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
s32 setMobjState();

/* Counts down the mobj's special1 timer by one tick; when it has run out, sets the mobj to state 0. */
void mobjCountdownSpecial1(mobj_t *mobj) {
    s32 temp_v0;

    temp_v0 = mobj->special1;
    mobj->special1 = (s32) (temp_v0 - 1);
    if (temp_v0 <= 0) {
        setMobjState(mobj, 0);
    }
}

