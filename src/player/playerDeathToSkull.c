#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
#define MF_SOLID 2
#define mobjtype_t short
#define FRACBITS 16
#define FRACUNIT (1<<FRACBITS)
#define MT_BLOODYSKULL 276
#define P_Random() (pRandomTable[(++rndIndex) & 0xFF])
mobj_t *spawnMobj(fixed_t x, fixed_t y, fixed_t z, mobjtype_t type);
extern int rndIndex;
extern u8 pRandomTable[];

/* When a player dies, spawns a bloody skull at the player's position, throws it upward with random sideways motion, moves the player into it so the skull carries the player's state, and resets the view. */ void playerDeathToSkull(mobj_t *actor)
{
	mobj_t *skull;
	player_t *player;

	if(!actor->player)
	{
		return;
	}
	actor->flags &= ~MF_SOLID;
	skull = spawnMobj(actor->x, actor->y, actor->z+48*FRACUNIT,
		MT_BLOODYSKULL);
	if (!skull) return;
	//mo->target = actor;
	skull->momx = (P_Random()-P_Random())<<9;
	skull->momy = (P_Random()-P_Random())<<9;
	skull->momz = FRACUNIT*2+(P_Random()<<6);
	// Attach player mobj to bloody skull
	player = actor->player;
	actor->player = NULL;
	actor->special1 = player->pclass;
	skull->player = player;
	skull->health = actor->health;
	skull->angle = actor->angle;
	player->mo = skull;
	player->lookdir = 0;
	player->damagecount = 32;
}

