#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
#define FRACBITS 16
#define FRACUNIT (1<<FRACBITS)
#define P_Random() (pRandomTable[(++rndIndex) & 0xFF])
extern int rndIndex;
extern u8 pRandomTable[];

/* Places the mobj just above its floor and gives it a random upward and sideways launch velocity, as for falling debris. */ void launchMobjDebris(mobj_t *actor)
{
	// give some more momentum (x,y,&z)
	actor->z = actor->floorz + FRACUNIT;
	actor->momz = (2*FRACUNIT) + (P_Random()<<10);
	actor->momx = P_Random()%3<<FRACBITS;
	actor->momy = P_Random()%3<<FRACBITS;
}

