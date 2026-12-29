#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
s32 checkPosition(void *, s32, s32);

/* Returns 1 if the mobj fits at its current x, y and z: nothing blocks it and it sits between floorz and ceilingz. Flag 0x800 is cleared during the blocking check and restored. */
s32 mobjFitsAtPosition(mobj_t *mo) {
    s32 savedFlags;
    s32 z;

    savedFlags = mo->flags;
    mo->flags = mo->flags & ~0x800;
    if (checkPosition(mo, mo->x, mo->y) != 0) {
        z = mo->z;
        mo->flags = savedFlags;
        if ((z < mo->floorz) || (mo->ceilingz < z + mo->height)) {
            return 0;
        }
        return 1;
    }
    mo->flags = savedFlags;
    return 0;
}

