#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
mobj_t *spawnMobj(fixed_t x, fixed_t y, fixed_t z, s16 type);

/* Spawns a mobj of type 0x13A at the x, y and z of the given mobj. */
void spawnMobjAtMobjPos(mobj_t *source) {
    spawnMobj(source->x, source->y, source->z, 0x13A);
}

