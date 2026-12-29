#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
#define pw_invulnerability 1
#define false 0
#define mobjtype_t short
#define FRACBITS 16
#define FRACUNIT (1<<FRACBITS)
#define TELEFOGHEIGHT (32*FRACUNIT)
#define MT_TFOG 224
#define MT_PIGPLAYER 281
#define S_FREETARGMOBJ 1
#define SFX_TELEPORT 54
#define MAXMORPHHEALTH 30
#define NUMARMOR 4
#define PCLASS_PIG 3
#define MF2_FLY 0x00000010
#define MORPHTICS (40*30)
#define true 1
mobj_t *spawnMobj(fixed_t x, fixed_t y, fixed_t z, mobjtype_t type);
boolean setMobjState(mobj_t *mobj, s16 state);
void startSound(mobj_t *origin, int sound_id);
void *clearMemory(void *s, int c, int n);
void setBeastPsprite(player_t *player);

/* Turns a player into a pig (MT_PIGPLAYER) at their position, with a teleport fog; does nothing if invulnerable or already morphed. */ boolean morphPlayer(player_t *player)
{
	mobj_t *oldMobj;
	mobj_t *fog;
	mobj_t *beastMobj;
	fixed_t x;
	fixed_t y;
	fixed_t z;
	angle_t angle;
	int oldFlags2;

	if(player->powers[pw_invulnerability])
	{ // Immune when invulnerable
		return(false);
	}
	if(player->morphTics)
	{ // Player is already a beast
		return false;
	}
	oldMobj = player->mo;
	x = oldMobj->x;
	y = oldMobj->y;
	z = oldMobj->z;
	angle = oldMobj->angle;
	oldFlags2 = oldMobj->flags2;
	fog = spawnMobj(x, y, z+TELEFOGHEIGHT, MT_TFOG);
	if(!fog)
	{
		return(false);
	}
	beastMobj = spawnMobj(x, y, z, MT_PIGPLAYER);
	if(!beastMobj)
	{
		return(false);
	}
	setMobjState(oldMobj, S_FREETARGMOBJ);
	startSound(fog, SFX_TELEPORT);
	beastMobj->special1 = player->readyweapon;
	beastMobj->angle = angle;
	beastMobj->player = player;
	player->health = beastMobj->health = MAXMORPHHEALTH;
	player->mo = beastMobj;
	clearMemory(&player->armorpoints[0], 0, NUMARMOR*sizeof(int));
	player->pclass = PCLASS_PIG;
	if(oldFlags2&MF2_FLY)
	{
		beastMobj->flags2 |= MF2_FLY;
	}
	player->morphTics = MORPHTICS;
	setBeastPsprite(player);
	return(true);
}

