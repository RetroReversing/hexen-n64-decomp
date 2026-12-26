#include "common_local_source_644245095630.h"

s32 P_FindMobjFromTID();
s32 mobjTypeSpecial();

/* Runs the type special of every mobj with this tid. Returns 1 if any of them handled it, otherwise 0. */
s16 tidMobjsTypeSpecial(s32 tid) {
    s32 searchPosition[2];
    s16 handled;
    s32 mobj;

    handled = 0;
    searchPosition[0] = -1;
    mobj = P_FindMobjFromTID(tid, searchPosition);
    while (mobj != 0) {
        if (mobjTypeSpecial(mobj) == 1) {
            handled = 1;
        }
        mobj = P_FindMobjFromTID(tid, searchPosition);
    }
    return handled;
}
