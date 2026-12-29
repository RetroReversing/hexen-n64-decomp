#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
/* Sets up a mobj's countdown: special2 = 5, args[0] = 0, floorclip from the info height, flags = 0, flags2 = 0x1000A0. */
void mobjInitTimedState(mobj_t *mobj) {
    mobj->special2 = 5;
    mobj->args[0] = 0;
    mobj->floorclip = (s32)(mobj->info->height << 16);
    mobj->flags = 0;
    mobj->flags2 = 0x1000A0;
}

