#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
mobj_t *spawnMobj(fixed_t x, fixed_t y, fixed_t z, s32 type);

/* Spawns a chunk (type 0x19) where the source mobj is, copying its angle and target and halving its momentum. */
void spawnChunkFromMobj(mobj_t *source)
{
    mobj_t *chunk;

    chunk = spawnMobj(source->x, source->y, source->z, 0x19);
    if (chunk != NULL) {
        chunk->special1 = 1;
        chunk->angle = source->angle;
        chunk->target = source->target;
        chunk->momx = source->momx >> 1;
        chunk->momy = source->momy >> 1;
        chunk->momz = source->momz >> 1;
    }
}
