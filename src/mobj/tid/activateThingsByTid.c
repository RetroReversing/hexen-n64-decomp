#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
/* identical to tidMobjsTypeSpecial (matched), with its names changed by decompdecomp */
s32 P_FindMobjFromTID();
s32 thingActivate();

/* Activates every mobj with the given tid; returns 1 if any thingActivate call succeeded. */ s16 activateThingsByTid(s32 *tid) {
    s32 sp30[2];
    s16 anyActivated;
    s32 mobj;

    anyActivated = 0;
    sp30[0] = -1;
    mobj = P_FindMobjFromTID(tid, sp30);
    while (mobj != 0) {
        if (thingActivate(mobj) == 1) {
            anyActivated = 1;
        }
        mobj = P_FindMobjFromTID(tid, sp30);
    }
    return anyActivated;
}
