#include "decompdecomp_sync_ca6c9c36a06fe456c2a3.h"
#line 1 "func.c"
#define MT_SORCBALL1 372
#define BALL1_ANGLEOFFSET 0
#define MT_SORCBALL2 373
#define ANGLE_MAX 0xffffffff
#define BALL2_ANGLEOFFSET (ANGLE_MAX/3)
#define MT_SORCBALL3 374
#define BALL3_ANGLEOFFSET ((ANGLE_MAX/3)*2)
#define ANGLETOFINESHIFT 19
#define SORC_NORMAL 5
#define SORC_DECELERATE 0
#define SORC_ACCELERATE 1
#define SORC_STOPPING 2
#define SORCBALL_SPEED_ROTATIONS 5
#define abs(x) ((x) < 0 ? -(x) : (x))
#define SORC_FIRESPELL 3
#define S_SORC_ATTACK1 2618
#define P_Random() (pRandomTable[(++rndIndex) & 0xFF])
#define SFX_SORCERER_SPELLCAST 157
#define SORCFX4_RAPIDFIRE_TIME (6*3)
#define SORC_FIRING_SPELL 6
#define SORC_STOPPED 4
#define S_SORC_ATTACK4 2621
#define SORCBALL_TERMINAL_SPEED 25
#define SFX_SORCERER_BALLWOOSH 158
#define FixedMul(a, b) ((fixed_t)(((unsigned long long)(a) * (unsigned long long)(b)) >> 16))
#define finecosine(a) ((fixed_t)(cosFloat((float)(((a) + 0.5) * 3.141592657 * 2 / 8192)) * 65536.0f))
#define finesine(a) ((fixed_t)(func_80059D80((float)(((a) + 0.5) * 3.141592657 * 2 / 8192)) * 65536.0f))
#define FRACBITS 16
boolean setMobjState(mobj_t *mobj, s16 state);
void sorcBallSpin(mobj_t *actor);
void sorcBallDecelerate(mobj_t *actor);
void sorcBallAccelerate(mobj_t *actor);
boolean setMobjStateNoAction(mobj_t *mobj, s16 state);
extern int rndIndex;
extern u8 pRandomTable[];
void startSound(mobj_t *origin, int sound_id);
void sorcBallCastSpell(mobj_t *actor);
void sorcFireRapidSpell(mobj_t *actor);
float cosFloat(float);
float func_80059D80(float);

/* Per-frame update for a sorcerer orbit ball: advances its angle, runs the sorcerer's attack mode (args[3]) and places the ball on its orbit. */ void sorcBallThink(mobj_t *actor)
{
	int x,y;
	angle_t angle, baseangle;
	int mode = actor->target->args[3];
	mobj_t *parent = (mobj_t *)actor->target;
	int dist = parent->radius - (actor->radius<<1);
	angle_t prevAngle = actor->special1;
	fixed_t height;
	
	if (actor->target->health <= 0)
		setMobjState(actor, actor->info->painstate);

	baseangle = (angle_t)parent->special1;
	switch(actor->type)
	{
		case MT_SORCBALL1:
			angle = baseangle + BALL1_ANGLEOFFSET;
			break;
		case MT_SORCBALL2:
			angle = baseangle + BALL2_ANGLEOFFSET;
			break;
		case MT_SORCBALL3:
			angle = baseangle + BALL3_ANGLEOFFSET;
			break;
		default:
			break;
	}
	actor->angle = angle;
	angle >>= ANGLETOFINESHIFT;

	switch(mode)
	{
		case SORC_NORMAL:				// Balls rotating normally
			sorcBallSpin(actor);
			break;
		case SORC_DECELERATE:		// Balls decelerating
			sorcBallDecelerate(actor);
			sorcBallSpin(actor);
			break;
		case SORC_ACCELERATE:		// Balls accelerating
			sorcBallAccelerate(actor);
			sorcBallSpin(actor);
			break;
		case SORC_STOPPING:			// Balls stopping
			if ((parent->special2 == actor->type) &&
				 (parent->args[1] > SORCBALL_SPEED_ROTATIONS) &&
				 (abs(angle - (parent->angle>>ANGLETOFINESHIFT)) < (30<<5)))
			{
				// Can stop now
				actor->target->args[3] = SORC_FIRESPELL;
				actor->target->args[4] = 0;
				// Set angle so ball angle == sorcerer angle
				switch(actor->type)
				{
					case MT_SORCBALL1:
						parent->special1 = (int)(parent->angle -
														BALL1_ANGLEOFFSET);
						break;
					case MT_SORCBALL2:
						parent->special1 = (int)(parent->angle -
														BALL2_ANGLEOFFSET);
						break;
					case MT_SORCBALL3:
						parent->special1 = (int)(parent->angle -
														BALL3_ANGLEOFFSET);
						break;
					default:
						break;
				}
			}
			else
			{
				sorcBallSpin(actor);
			}
			break;
		case SORC_FIRESPELL:			// Casting spell
			if (parent->special2 == actor->type)
			{
				// Put sorcerer into special throw spell anim
				if (parent->health > 0)
					setMobjStateNoAction(parent, S_SORC_ATTACK1);

				if (actor->type==MT_SORCBALL1 && P_Random()<200)
				{
					startSound(NULL, SFX_SORCERER_SPELLCAST);
					actor->special2 = SORCFX4_RAPIDFIRE_TIME;
					actor->args[4] = 128;
					parent->args[3] = SORC_FIRING_SPELL;
				}
				else
				{
					sorcBallCastSpell(actor);
					parent->args[3] = SORC_STOPPED;
				}
			}
			break;
		case SORC_FIRING_SPELL:
			if (parent->special2 == actor->type)
			{
				if (actor->special2-- <= 0)
				{
					// Done rapid firing 
					parent->args[3] = SORC_STOPPED;
					// Back to orbit balls
					if (parent->health > 0)
						setMobjStateNoAction(parent, S_SORC_ATTACK4);	
				}
				else
				{
					// Do rapid fire spell
					sorcFireRapidSpell(actor);
				}
			}
			break;
		case SORC_STOPPED:			// Balls stopped
		default:
			break;
	}

	if ((angle < prevAngle) && (parent->args[4]==SORCBALL_TERMINAL_SPEED))
	{
		parent->args[1]++;			// Bump rotation counter
		// Completed full rotation - make woosh sound
		startSound(actor, SFX_SORCERER_BALLWOOSH);
	}
	actor->special1 = angle;		// Set previous angle
	x = parent->x + FixedMul(dist, finecosine(angle));
	y = parent->y + FixedMul(dist, finesine(angle));
	actor->x = x;
	actor->y = y;
	height = parent->info->height<<FRACBITS;
	actor->z = parent->z - parent->floorclip + height;
}

