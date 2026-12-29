#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
#define P_Random() (pRandomTable[(++rndIndex) & 0xFF])
#define FLOOR_LAVA 4
#define FLOOR_ICE 1
extern int rndIndex;
extern u8 pRandomTable[];
int getFloorTerrainType(mobj_t *thing);

/* Gives an ice chunk a random short lifetime, shortened on lava and lengthened on ice. */
void setIceChunkTics(mobj_t *actor)
{
    int terrain;

    actor->tics = 8 + (P_Random() & 7);
    terrain = getFloorTerrainType(actor);
    if (terrain == FLOOR_LAVA) {
        actor->tics >>= 2;
    } else if (terrain == FLOOR_ICE) {
        actor->tics <<= 1;
    }
}
