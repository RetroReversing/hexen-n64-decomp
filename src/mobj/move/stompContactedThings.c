#include "decompdecomp_sync_37f79d123d07f140be0b.h"
#line 1 "func.c"
#define FRACBITS 16
#define FRACUNIT (1<<FRACBITS)
#define MAXRADIUS 32*FRACUNIT
#define MAPBLOCKSHIFT (FRACBITS+7)
extern mobj_t *stompMobj;
extern fixed_t blockmapOriginX;
extern fixed_t bmapOriginY;
boolean blockThingsIterator(int x, int y, boolean (*func)(mobj_t *));
boolean pitStompThing (mobj_t *thing);

/* Stomps on every mobj whose blockmap cells overlap the actor's radius, so telefragging can kill what it lands on. */
void stompContactedThings(mobj_t *actor)
{
	int blockXl,blockXh,blockYl,blockYh,bx,by;
	int minX,maxX,minY,maxY;

	stompMobj = actor;

	minX = actor->x - (actor->info->radius<<FRACBITS);
	maxX = actor->x + (actor->info->radius<<FRACBITS);
	minY = actor->y - (actor->info->radius<<FRACBITS);
	maxY = actor->y + (actor->info->radius<<FRACBITS);

	blockXl = (minX - blockmapOriginX - MAXRADIUS)>>MAPBLOCKSHIFT;
	blockXh = (maxX - blockmapOriginX + MAXRADIUS)>>MAPBLOCKSHIFT;
	blockYl = (minY - bmapOriginY - MAXRADIUS)>>MAPBLOCKSHIFT;
	blockYh = (maxY - bmapOriginY + MAXRADIUS)>>MAPBLOCKSHIFT;

	for (bx=blockXl ; bx<=blockXh ; bx++)
		for (by=blockYl ; by<=blockYh ; by++)
			blockThingsIterator(bx,by,pitStompThing);
}
