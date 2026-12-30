#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
#define dirtype_t int
#define FRACBITS 16
#define FRACUNIT (1<<FRACBITS)
#define DI_EAST 0
#define DI_WEST 4
#define DI_NODIR 8
#define DI_SOUTH 6
#define DI_NORTH 2
#define P_Random() (pRandomTable[(++rndIndex) & 0xFF])
#define abs(x) ((x) < 0 ? -(x) : (x))
#define DI_SOUTHEAST 7
extern int oppositeMoveDir[];
extern int diagMoveDir[];
boolean tryWalkDir(mobj_t *actor);
extern int rndIndex;
extern u8 pRandomTable[];

/* Picks a new movement direction for a chasing monster: first the direct route
 * toward its target, then the side and fallback directions, never straight back. */
void newChaseDir (mobj_t *actor)
{
	fixed_t         deltax, deltay;
	dirtype_t       dirs[3];
	dirtype_t       tdir, olddir, turnaround;

	olddir = actor->movedir;
	turnaround = oppositeMoveDir[olddir];

	deltax = actor->target->x - actor->x;
	deltay = actor->target->y - actor->y;
	if (deltax > 10 * FRACUNIT)
		dirs[1] = DI_EAST;
	else if (deltax < -10 * FRACUNIT)
		dirs[1] = DI_WEST;
	else
		dirs[1] = DI_NODIR;
	if (deltay < -10 * FRACUNIT)
		dirs[2] = DI_SOUTH;
	else if (deltay > 10 * FRACUNIT)
		dirs[2] = DI_NORTH;
	else
		dirs[2] = DI_NODIR;

	// try direct route
	if (dirs[1] != DI_NODIR && dirs[2] != DI_NODIR)
	{
		actor->movedir = diagMoveDir[((deltay < 0) << 1) + (deltax > 0)];
		if (actor->movedir != turnaround && tryWalkDir(actor))
			return;
	}

	// try other directions
	if (P_Random() > 200 || abs(deltay) > abs(deltax))
	{
		tdir = dirs[1];
		dirs[1] = dirs[2];
		dirs[2] = tdir;
	}

	if (dirs[1] == turnaround)
		dirs[1] = DI_NODIR;
	if (dirs[2] == turnaround)
		dirs[2] = DI_NODIR;

	if (dirs[1] != DI_NODIR)
	{
		actor->movedir = dirs[1];
		if (tryWalkDir(actor))
			return; /* either moved forward or attacked */
	}

	if (dirs[2] != DI_NODIR)
	{
		actor->movedir = dirs[2];
		if (tryWalkDir(actor))
			return;
	}

	/* there is no direct path to the player, so pick another direction */

	if (olddir != DI_NODIR)
	{
		actor->movedir = olddir;
		if (tryWalkDir(actor))
			return;
	}

	if (P_Random() & 1) /* randomly determine direction of search */
	{
		for (tdir = DI_EAST; tdir <= DI_SOUTHEAST; tdir++)
		{
			if (tdir != turnaround)
			{
				actor->movedir = tdir;
				if (tryWalkDir(actor))
					return;
			}
		}
	}
	else
	{
		for (tdir = DI_SOUTHEAST; tdir >= DI_EAST; tdir--)
		{
			if (tdir != turnaround)
			{
				actor->movedir = tdir;
				if (tryWalkDir(actor))
					return;
			}
		}
	}

	if (turnaround != DI_NODIR)
	{
		actor->movedir = turnaround;
		if (tryWalkDir(actor))
			return;
	}

	actor->movedir = DI_NODIR; // can't move
}

