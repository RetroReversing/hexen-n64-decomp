#include "decompdecomp_sync_ca6c9c36a06fe456c2a3.h"
#line 1 "func.c"
#define KORAX_FIRST_TELEPORT_TID (248)
#define true 1
#define P_Random() (pRandomTable[(++rndIndex) & 0xFF])
#define SFX_KORAX_ACTIVE 174
#define KORAX_TELEPORT_TID (249)
mobj_t *P_FindMobjFromTID(int tid, int *searchPosition);
boolean teleport(mobj_t *thing, fixed_t x, fixed_t y, angle_t angle, boolean useFog);
boolean startACS(int number, int map, byte *args, mobj_t *activator, line_t *line, int side);
extern int rndIndex;
extern u8 pRandomTable[];
boolean setMobjState(mobj_t *mobj, s16 state);
void startSound(mobj_t *origin, int sound_id);

/* Korax boss think: at half health, teleports to the first spot and runs script 249 once; otherwise randomly casts missiles, plays a sound, and teleports away when badly hurt. */ void koraxChase(mobj_t *actor)
{
	mobj_t *spot;
	int searchPos;
	byte args[3]={0,0,0};

	if ((!actor->special2) &&
		(actor->health <= (actor->info->spawnhealth/2)))
	{
		searchPos = 0;
		spot = P_FindMobjFromTID(KORAX_FIRST_TELEPORT_TID, &searchPos);
		if (spot)
		{
			teleport(actor, spot->x, spot->y, spot->angle, true);
		}

		startACS(249, 0, args, actor, NULL, 0);
		actor->special2 = 1;	// Don't run again

		return;
	}

	if (!actor->target) return;
	if (P_Random()<30)
	{
		setMobjState(actor, actor->info->missilestate);
	}
	else if (P_Random()<30)
	{
		startSound(NULL, SFX_KORAX_ACTIVE);
	}

	// Teleport away
	if (actor->health < (actor->info->spawnhealth>>1))
	{
		if (P_Random()<10)
		{
			searchPos = actor->special1;
			spot = P_FindMobjFromTID(KORAX_TELEPORT_TID, &searchPos);
			actor->special1 = searchPos;
			if (spot)
			{
				teleport(actor, spot->x, spot->y, spot->angle, true);
			}
		}
	}
}

