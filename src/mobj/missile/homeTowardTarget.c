#include "decompdecomp_sync_ca6c9c36a06fe456c2a3.h"
#line 1 "func.c"
#define ANGLETOFINESHIFT 19
#define FixedMul(a, b) ((fixed_t)(((unsigned long long)(a) * (unsigned long long)(b)) >> 16))
#define finecosine(a) ((fixed_t)(cosFloat((float)(((a) + 0.5) * 3.141592657 * 2 / 8192)) * 65536.0f))
#define finesine(a) ((fixed_t)(func_80059D80((float)(((a) + 0.5) * 3.141592657 * 2 / 8192)) * 65536.0f))
#define FRACBITS 16
#define P_Random() (pRandomTable[(++rndIndex) & 0xFF])
#define abs(x) ((x) < 0 ? -(x) : (x))
#define FRACUNIT (1<<FRACBITS)
int P_FaceMobj(mobj_t *source, mobj_t *target, angle_t *delta);
float cosFloat(float);
float func_80059D80(float);
extern int levelTime;
extern int rndIndex;
extern u8 pRandomTable[];
fixed_t P_AproxDistance(fixed_t dx, fixed_t dy);

/* Turns a homing mobj (special1 = target) toward its target at up to turnMax per tic, moves it at its speed, and every 16 tics (or when out of the target's height band) sets its vertical momentum toward the target's height, capped at 15 units. */ void homeTowardTarget(mobj_t *actor, angle_t thresh, angle_t turnMax)
{
	int dir;
	int dist;
	angle_t delta;
	angle_t angle;
	mobj_t *target;
	fixed_t newZ;
	fixed_t deltaZ;
	fixed_t height;

	target = (mobj_t *)actor->special1;
	if(target == NULL)
	{
		return;
	}
	dir = P_FaceMobj(actor, target, &delta);
	if(delta > thresh)
	{
		delta >>= 1;
		if(delta > turnMax)
		{
			delta = turnMax;
		}
	}
	if(dir)
	{ // Turn clockwise
		actor->angle += delta;
	}
	else
	{ // Turn counter clockwise
		actor->angle -= delta;
	}
	angle = actor->angle>>ANGLETOFINESHIFT;
	actor->momx = FixedMul(actor->info->speed, finecosine(angle));
	actor->momy = FixedMul(actor->info->speed, finesine(angle));

	height = target->info->height<<FRACBITS;
	if(!(levelTime&15) 
		|| actor->z > target->z+height
		|| actor->z+actor->height < target->z)
	{
		newZ = target->z+((P_Random()*height)>>8);
		deltaZ = newZ-actor->z;
		if(abs(deltaZ) > 15*FRACUNIT)
		{
			if(deltaZ > 0)
			{
				deltaZ = 15*FRACUNIT;
			}
			else
			{
				deltaZ = -15*FRACUNIT;
			}
		}
		dist = P_AproxDistance(target->x-actor->x, target->y-actor->y);
		dist = dist/actor->info->speed;
		if(dist < 1)
		{
			dist = 1;
		}
		actor->momz = deltaZ/dist;
	}
	return;
}

