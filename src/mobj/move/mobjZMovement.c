#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
#define MF_FLOAT 0x4000
#define MF_SKULLFLY 0x1000000
#define MF_INFLOAT 0x200000
#define FRACBITS 16
#define FRACUNIT (1<<FRACBITS)
#define FLOATSPEED (FRACUNIT*4)
#define MF2_FLY 0x00000010
#define finesine(a) ((fixed_t)(func_80059D80((float)(((a) + 0.5) * 3.141592657 * 2 / 8192)) * 65536.0f))
#define FINEANGLES 8192
#define FINEMASK (FINEANGLES-1)
#define MF_CORPSE 0x100000
#define MF2_LOGRAV 0x00000001
#define GRAVITY FRACUNIT
#define MF_NOGRAVITY 512
fixed_t P_AproxDistance(fixed_t dx, fixed_t dy);
extern int levelTime;
float func_80059D80(float);

/* Moves a mobj vertically for one tic: applies momz, floats toward its target, bobs flying players, lands or bounces on the floor, applies gravity, and clamps against the ceiling. */
void mobjZMovement(mobj_t *mo)
{
	int distance;
	int zDelta;
//
// adjust height
//
	mo->z += mo->momz;
	if(mo->flags&MF_FLOAT && mo->target)
	{       // float down towards target if too close
		if(!(mo->flags&MF_SKULLFLY) && !(mo->flags&MF_INFLOAT))
		{
			distance = P_AproxDistance(mo->x-mo->target->x, mo->y-mo->target->y);
			zDelta =( mo->target->z+(mo->height>>1))-mo->z;
			if (zDelta < 0 && distance < -(zDelta*3))
				mo->z -= FLOATSPEED;
			else if (zDelta > 0 && distance < (zDelta*3))
				mo->z += FLOATSPEED;
		}
	}
	if(mo->player && mo->flags2&MF2_FLY && !(mo->z <= mo->floorz)
		&& levelTime&2)
	{
		mo->z += finesine((FINEANGLES/20*levelTime>>2)&FINEMASK);
	}

//
// clip movement
//
	if(mo->z <= mo->floorz)
	{ // Hit the floor
		mo->z = mo->floorz;
		if(mo->momz < 0)
		{
			mo->momz = 0;
		}
		if(mo->flags&MF_SKULLFLY)
		{ // The skull slammed into something
			mo->momz = -mo->momz;
		}
		if(mo->info->crashstate && (mo->flags&MF_CORPSE))
		{
			return;
		}
	}
	else if(mo->flags2&MF2_LOGRAV)
	{
		if(mo->momz == 0)
			mo->momz = -(GRAVITY>>3)*2;
		else
			mo->momz -= GRAVITY>>3;
	}
	else if (! (mo->flags & MF_NOGRAVITY) )
	{
		if (mo->momz == 0)
			mo->momz = -GRAVITY*2;
		else
			mo->momz -= GRAVITY;
	}

	if (mo->z + mo->height > mo->ceilingz)
	{       // hit the ceiling
		if (mo->momz > 0)
			mo->momz = 0;
		mo->z = mo->ceilingz - mo->height;
		if (mo->flags & MF_SKULLFLY)
		{       // the skull slammed into something
			mo->momz = -mo->momz;
		}
	}
}
