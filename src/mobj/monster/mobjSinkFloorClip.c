#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
void mobjSinkFloorClip(mobj_t *mo) {
    /* Adds 4 units (0x40000 fixed point) to the floor clip, sinking the sprite into the floor. */
    mo->floorclip += 0x40000;
}

