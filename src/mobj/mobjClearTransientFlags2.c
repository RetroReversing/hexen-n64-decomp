#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
/* Clears the per-tic flags2 bits 0x8 and, unless flags has 0x800000 set, 0x400. Called from mobjThinker. */
void mobjClearTransientFlags2(mobj_t *mobj) {
    mobj->flags2 &= ~0x00000008;
    if (!(mobj->flags & 0x800000)) {
        mobj->flags2 &= ~0x00000400;
    }
}

