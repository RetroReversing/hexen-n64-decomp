#include "decompdecomp_sync_ca6c9c36a06fe456c2a3.h"
#line 1 "func.c"
#define false 0
#define ANG90 0x40000000
#define ANG270 0xc0000000
#define FRACBITS 16
#define FRACUNIT (1<<FRACBITS)
#define MELEERANGE (64*FRACUNIT)
#define MF_SHADOW 0x40000
#define P_Random() (pRandomTable[(++rndIndex) & 0xFF])
#define MT_MINOTAUR 309
#define true 1
extern boolean netgame;
extern player_t players[];
boolean lookForMonsterTarget(mobj_t *actor);
extern boolean playerInGame[];
boolean checkSight(mobj_t *t1, mobj_t *t2);
angle_t pointToAngleFrom(fixed_t x1, fixed_t y1, fixed_t x2, fixed_t y2);
fixed_t P_AproxDistance(fixed_t dx, fixed_t dy);
extern int rndIndex;
extern u8 pRandomTable[];

/* Looks for a living player who can see this monster (in front of it unless allaround), sets it as the target and returns true; checks at most two players per call. */ boolean lookForPlayers(mobj_t *actor, boolean allaround)
{
	int playersChecked;
	int stopIndex;
	player_t *player;
	sector_t *sector;
	angle_t angleToPlayer;
	fixed_t dist;

	if(!netgame && players[0].health <= 0)
	{ // Single player game and player is dead, look for monsters
		return(lookForMonsterTarget(actor));
	}
	sector = actor->subsector->sector;
	playersChecked = 0;
	stopIndex = (actor->lastlook-1)&3;
	for( ; ; actor->lastlook = (actor->lastlook+1)&3 )
	{
		if (!playerInGame[actor->lastlook])
			continue;

		if (playersChecked++ == 2 || actor->lastlook == stopIndex)
			return false;           // done looking

		player = &players[actor->lastlook];
		if (player->health <= 0)
			continue;               // dead
		if (!checkSight (actor, player->mo))
			continue;               // out of sight

		if (!allaround)
		{
			angleToPlayer = pointToAngleFrom (actor->x, actor->y,
			player->mo->x, player->mo->y) - actor->angle;
			if (angleToPlayer > ANG90 && angleToPlayer < ANG270)
			{
				dist = P_AproxDistance (player->mo->x - actor->x,
					player->mo->y - actor->y);
				// if real close, react anyway
				if (dist > MELEERANGE)
					continue;               // behind back
			}
		}
		if(player->mo->flags&MF_SHADOW)
		{ // Player is invisible
			if((P_AproxDistance(player->mo->x-actor->x,
				player->mo->y-actor->y) > 2*MELEERANGE)
				&& P_AproxDistance(player->mo->momx, player->mo->momy)
				< 5*FRACUNIT)
			{ // Player is sneaking - can't detect
				return(false);
			}
			if(P_Random() < 225)
			{ // Player isn't sneaking, but still didn't detect
				return(false);
			}
		}
		if (actor->type == MT_MINOTAUR)
		{
			if(((player_t *)(actor->special1)) == player)
			{
				continue;			// Don't target master
			}
		}

		actor->target = player->mo;
		return(true);
	}
	return(false);
}

