#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
#define P_Random() (pRandomTable[(++rndIndex) & 0xFF])
extern int rndIndex;
extern u8 pRandomTable[];

/* Shortens the mobj's current state tics by a random amount of up to 63. */
void mobjRandomizeTics(mobj_t *actor)
{
	actor->tics -= P_Random()>>2;
}

