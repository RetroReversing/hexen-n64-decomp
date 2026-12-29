#include "decompdecomp_sync_ca6c9c36a06fe456c2a3.h"
#line 1 "func.c"
#define SFX_FREEZE_SHATTER 138
#define P_Random() (pRandomTable[(++rndIndex) & 0xFF])
#define mobjtype_t short
#define MT_ICECHUNK 278
#define FRACBITS 16
#define FRACUNIT (1<<FRACBITS)
#define VIEWHEIGHT (48*FRACUNIT)
#define S_ICECHUNK_HEAD 1648
#define MF2_ICEDAMAGE 0x20000000
#define MF2_FLOORCLIP 0x00000020
#define S_FREETARGMOBJ 1
#define MF2_DONTDRAW 0x00100000
void startSound(mobj_t *origin, int sound_id);
extern int rndIndex;
extern u8 pRandomTable[];
mobj_t *spawnMobj(fixed_t x, fixed_t y, fixed_t z, mobjtype_t type);
boolean setMobjState(mobj_t *mobj, s16 state);
fixed_t fixedDiv(fixed_t a, fixed_t b);
void setIceChunkTics(mobj_t *actor);
void clearMobjTid(mobj_t *mobj);

/**
 * Comment on the ice shatter routine
 */
void shatterFrozenActor(mobj_t *actor)
{
	int i;
	mobj_t *mo;
	
	if(actor->momx || actor->momy || actor->momz)
	{
		actor->tics = 105;
		return;
	}
	startSound(actor, SFX_FREEZE_SHATTER);

	for(i = 10+(P_Random()&7); i >= 0; i--)
	{
		mo = spawnMobj(actor->x+(((P_Random()-128)*actor->radius)>>7), 
			actor->y+(((P_Random()-128)*actor->radius)>>7), 
			actor->z+(P_Random()*actor->height/255), MT_ICECHUNK);
		if(mo)
		{
			setMobjState(mo, mo->info->spawnstate+(P_Random()%3));
			mo->momz = fixedDiv(mo->z-actor->z, actor->height)<<2;
			mo->momx = (P_Random()-P_Random())<<(FRACBITS-7);
			mo->momy = (P_Random()-P_Random())<<(FRACBITS-7);
			setIceChunkTics(mo); // set a random tic wait
		}
	}
	for(i = 12+(P_Random()&15); i >= 0; i--)
	{
		mo = spawnMobj(actor->x+(((P_Random()-128)*actor->radius)>>7), 
			actor->y+(((P_Random()-128)*actor->radius)>>7), 
			actor->z+(P_Random()*actor->height/255), MT_ICECHUNK);
		if(mo)
		{
			setMobjState(mo, mo->info->spawnstate+(P_Random()%3));
			mo->momz = fixedDiv(mo->z-actor->z, actor->height)<<2;
			mo->momx = (P_Random()-P_Random())<<(FRACBITS-7);
			mo->momy = (P_Random()-P_Random())<<(FRACBITS-7);
			setIceChunkTics(mo); // set a random tic wait
		}
	}
	if(actor->player)
	{ // attach the player's view to a chunk of ice
		mo = spawnMobj(actor->x, actor->y, actor->z+VIEWHEIGHT, MT_ICECHUNK);
		if(mo)
		{
		setMobjState(mo, S_ICECHUNK_HEAD);
		mo->momz = fixedDiv(mo->z-actor->z, actor->height)<<2;
		mo->momx = (P_Random()-P_Random())<<(FRACBITS-7);
		mo->momy = (P_Random()-P_Random())<<(FRACBITS-7);
		mo->flags2 |= MF2_ICEDAMAGE; // used to force blue palette
		mo->flags2 &= ~MF2_FLOORCLIP;
		mo->player = actor->player;
		mo->health = actor->health;
		mo->angle = actor->angle;
		mo->player->mo = mo;
		mo->player->lookdir = 0;
		actor->player = NULL;
		}
	}
	clearMobjTid(actor);
	setMobjState(actor, S_FREETARGMOBJ);
	actor->flags2 |= MF2_DONTDRAW;
}

