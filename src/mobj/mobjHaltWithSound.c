#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
void startSound(s32, s32);
void mobjClearFlags2Bit20(mobj_t *mobj);

/* Stops a mobj by zeroing its momentum, clears flags2 bit 0x00100000, and plays sound 0x48 from it. */
void mobjHaltWithSound(mobj_t *mobj) {
    mobjClearFlags2Bit20(mobj);
    mobj->momx = 0;
    mobj->momy = 0;
    mobj->momz = 0;
    startSound((s32) mobj, 0x48);
}

