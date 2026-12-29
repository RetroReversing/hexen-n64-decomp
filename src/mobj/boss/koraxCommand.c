#include "decompdecomp_sync_ca6c9c36a06fe456c2a3.h"
#line 1 "func.c"
#define SFX_KORAX_COMMAND 177
#define ANGLE_90 0x40000000
#define ANGLETOFINESHIFT 19
#define FixedMul(a, b) ((fixed_t)(((unsigned long long)(a) * (unsigned long long)(b)) >> 16))
#define FRACBITS 16
#define FRACUNIT (1<<FRACBITS)
#define KORAX_COMMAND_OFFSET (27*FRACUNIT)
#define finecosine(a) ((fixed_t)(cosFloat((float)(((a) + 0.5) * 3.141592657 * 2 / 8192)) * 65536.0f))
#define finesine(a) ((fixed_t)(func_80059D80((float)(((a) + 0.5) * 3.141592657 * 2 / 8192)) * 65536.0f))
#define KORAX_COMMAND_HEIGHT (120*FRACUNIT)
#define mobjtype_t short
#define MT_KORAX_BOLT 395
#define P_Random() (pRandomTable[(++rndIndex) & 0xFF])
void startSound(mobj_t *origin, int sound_id);
float cosFloat(float);
float func_80059D80(float);
mobj_t *spawnMobj(fixed_t x, fixed_t y, fixed_t z, mobjtype_t type);
extern int rndIndex;
extern u8 pRandomTable[];
boolean startACS(int number, int map, byte *args, mobj_t *activator, line_t *line, int side);

/* Korax's command attack: fires a lightning bolt at the ceiling in front of him, then runs one of the five ACS command scripts at random (four until he is at half health). */ void koraxCommand(mobj_t *actor)
{
	byte args[5];
	fixed_t x,y,z;
	angle_t ang;
	int numcommands;

	startSound(actor, SFX_KORAX_COMMAND);

	// Shoot stream of lightning to ceiling
	ang = (actor->angle - ANGLE_90) >> ANGLETOFINESHIFT;
	x=actor->x + FixedMul(KORAX_COMMAND_OFFSET,finecosine(ang));
	y=actor->y + FixedMul(KORAX_COMMAND_OFFSET,finesine(ang));
	z=actor->z + KORAX_COMMAND_HEIGHT;
	spawnMobj(x,y,z, MT_KORAX_BOLT);

	args[0]=args[1]=args[2]=args[3]=args[4]=0;

	if (actor->health <= (actor->info->spawnhealth >> 1))
	{
		numcommands = 5;
	}
	else
	{
		numcommands = 4;
	}

	switch(P_Random() % numcommands)
	{
		case 0:
			startACS(250, 0, args, actor, NULL, 0);
			break;
		case 1:
			startACS(251, 0, args, actor, NULL, 0);
			break;
		case 2:
			startACS(252, 0, args, actor, NULL, 0);
			break;
		case 3:
			startACS(253, 0, args, actor, NULL, 0);
			break;
		case 4:
			startACS(254, 0, args, actor, NULL, 0);
			break;
	}
}

