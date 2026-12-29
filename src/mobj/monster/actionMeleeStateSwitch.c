#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
s32 P_CheckMeleeRange(void);
s32 setMobjState(mobj_t *, s32);

/* Monster action: when a type 0x13C mobj has a target and P_CheckMeleeRange() returns 0, switches it to state 0x856. */
void actionMeleeStateSwitch(mobj_t *mo) {
    if (mo->target != NULL && P_CheckMeleeRange() == 0 && mo->type == 0x13C) {
        setMobjState(mo, 0x856);
    }
}

