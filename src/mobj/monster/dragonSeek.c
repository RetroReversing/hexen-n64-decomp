#include "decompdecomp_sync_ca6c9c36a06fe456c2a3.h"
#line 1 "func.c"
#define ANGLETOFINESHIFT 19
#define FixedMul(a, b) ((fixed_t)(((unsigned long long)(a) * (unsigned long long)(b)) >> 16))
#define finecosine(a) ((fixed_t)(cosFloat((float)(((a) + 0.5) * 3.141592657 * 2 / 8192)) * 65536.0f))
#define finesine(a) ((fixed_t)(func_80059D80((float)(((a) + 0.5) * 3.141592657 * 2 / 8192)) * 65536.0f))
#define MF_SHOOTABLE 4
#define P_Random() (pRandomTable[(++rndIndex) & 0xFF])
#define abs(x) ((x) < 0 ? -(x) : (x))
#define ANGLE_45 0x20000000
#define HITDICE(a) ((1+(P_Random()&7))*a)
#define SFX_DRAGON_ATTACK 169
#define mobjtype_t short
#define MT_DRAGON_FX 328
#define ANGLE_MAX 0xffffffff
int P_FaceMobj(mobj_t *source, mobj_t *target, angle_t *delta);
float cosFloat(float);
float func_80059D80(float);
fixed_t P_AproxDistance(fixed_t dx, fixed_t dy);
extern int rndIndex;
extern u8 pRandomTable[];
angle_t pointToAngleFrom(fixed_t x1, fixed_t y1, fixed_t x2, fixed_t y2);
boolean P_CheckMeleeRange(mobj_t *actor);
void P_DamageMobj(mobj_t *target, mobj_t *inflictor, mobj_t *source, int damage);
void startSound(mobj_t *origin, int sound_id);
boolean P_CheckMissileRange(mobj_t *actor);
mobj_t *P_SpawnMissile(mobj_t *source, mobj_t *dest, mobjtype_t type);
mobj_t *P_FindMobjFromTID(int tid, int *searchPosition);

/* Turns a dragon toward its special1 target at up to turnMax per tic, sets its speed and
 * climb toward the target, and sometimes attacks it or fires a fireball; when close, retargets
 * to one of the target's args[] spots (the nearest in direction, or a random one). */
void dragonSeek(mobj_t *actor, angle_t thresh, angle_t turnMax)
{
	int turnClockwise;
	int dist;
	angle_t turnDelta;
	angle_t fineAngle;
	mobj_t *target;
	int search;
	int i;
	int bestArg;
	angle_t bestAngle;
	angle_t angleToSpot, angleToTarget;
	mobj_t *spot;

	target = (mobj_t *)actor->special1;
	if(target == NULL)
	{
		return;
	}
	turnClockwise = P_FaceMobj(actor, target, &turnDelta);
	if(turnDelta > thresh)
	{
		turnDelta >>= 1;
		if(turnDelta > turnMax)
		{
			turnDelta = turnMax;
		}
	}
	if(turnClockwise)
	{ // Turn clockwise
		actor->angle += turnDelta;
	}
	else
	{ // Turn counter clockwise
		actor->angle -= turnDelta;
	}
	fineAngle = actor->angle>>ANGLETOFINESHIFT;
	actor->momx = FixedMul(actor->info->speed, finecosine(fineAngle));
	actor->momy = FixedMul(actor->info->speed, finesine(fineAngle));
	if(actor->z+actor->height < target->z 
		|| target->z+target->height < actor->z)
	{
		dist = P_AproxDistance(target->x-actor->x, target->y-actor->y);
		dist = dist/actor->info->speed;
		if(dist < 1)
		{
			dist = 1;
		}
		actor->momz = (target->z-actor->z)/dist;
	}
	else
	{
		dist = P_AproxDistance(target->x-actor->x, target->y-actor->y);
		dist = dist/actor->info->speed;
	}
	if(target->flags&MF_SHOOTABLE && P_Random() < 64)
	{ // attack the destination mobj if it's attackable
		mobj_t *oldTarget;
	
		if(abs(actor->angle-pointToAngleFrom(actor->x, actor->y, 
			target->x, target->y)) < ANGLE_45/2)
		{
			oldTarget = actor->target;
			actor->target = target;
			if(P_CheckMeleeRange(actor))
			{
				P_DamageMobj(actor->target, actor, actor, HITDICE(10));
				startSound(actor, SFX_DRAGON_ATTACK);
			}
			else if(P_Random() < 128 && P_CheckMissileRange(actor))
			{
				P_SpawnMissile(actor, target, MT_DRAGON_FX);						
				startSound(actor, SFX_DRAGON_ATTACK);
			}
			actor->target = oldTarget;
		}
	}
	if(dist < 4)
	{ // Hit the target thing
		if(actor->target && P_Random() < 200)
		{
			bestArg = -1;
			bestAngle = ANGLE_MAX;
			angleToTarget = pointToAngleFrom(actor->x, actor->y,
				actor->target->x, actor->target->y);
			for(i = 0; i < 5; i++)
			{
				if(!target->args[i])
				{
					continue;
				}
				search = -1;
				spot = P_FindMobjFromTID(target->args[i], &search);
				angleToSpot = pointToAngleFrom(actor->x, actor->y, 
					spot->x, spot->y);
				if(abs(angleToSpot-angleToTarget) < bestAngle)
				{
					bestAngle = abs(angleToSpot-angleToTarget);
					bestArg = i;
				}
			}
			if(bestArg != -1)
			{
				search = -1;
				actor->special1 = (int)P_FindMobjFromTID(target->args[bestArg], 
					&search);
			}
		}
		else
		{
			do
			{
				i = (P_Random()>>2)%5;
			} while(!target->args[i]);
			search = -1;
			actor->special1 = (int)P_FindMobjFromTID(target->args[i], &search);
		}
	}
}

