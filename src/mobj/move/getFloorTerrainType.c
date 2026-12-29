#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
extern s32 *lumpValues;
s32 getFloorTerrainType(mobj_t *);

/* Returns the terrain value for the floor under a mobj: its own floor pic if it has one, otherwise the sector's floor pic. */
s32 getFloorTerrainType(mobj_t *thing)
{
    if (thing->floorpic)
    {
        return lumpValues[thing->floorpic];
    }
    return lumpValues[thing->subsector->sector->floorpic];
}

