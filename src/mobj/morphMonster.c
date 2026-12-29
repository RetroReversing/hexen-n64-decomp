#include "decompdecomp_sync_37f79d123d07f140be0b.h"
#line 1 "func.c"
#define mobjtype_t short
#define false 0
#define MF_COUNTKILL 0x400000
#define MF2_BOSS 0x00008000
#define MT_PIG 282
#define MT_FIGHTER_BOSS 368
#define MT_CLERIC_BOSS 369
#define MT_MAGE_BOSS 370
#define FRACBITS 16
#define FRACUNIT (1<<FRACBITS)
#define TELEFOGHEIGHT (32*FRACUNIT)
#define MT_TFOG 224
#define S_FREETARGMOBJ 1
#define SFX_TELEPORT 54
#define MORPHTICS (40*30)
#define P_Random() (pRandomTable[(++rndIndex) & 0xFF])
#define MF_SHADOW 0x40000
#define MT_MINOTAUR 309
#define pw_minotaur 8
#define true 1
mobj_t *spawnMobj(fixed_t x, fixed_t y, fixed_t z, mobjtype_t type);
void clearMobjTid(mobj_t *mobj);
boolean setMobjState(mobj_t *mobj, s16 state);
void startSound(mobj_t *origin, int sound_id);
extern int rndIndex;
extern u8 pRandomTable[];
void registerTidMobj(mobj_t *mobj, int tid);
void *func_800DC978(void *d, void *s, int n);
extern int viewportLayout;
extern player_t players[];
mobj_t *findMaulatorForPlayer(player_t *master);

/* Turns a monster into a pig, copying its position, target and args, and clears the minotaur power on its master when a minotaur is morphed. */ boolean morphMonster(mobj_t *actor)
{
	mobj_t *master, *monster, *fog;
	mobjtype_t moType;
	fixed_t x;
	fixed_t y;
	fixed_t z;
	mobj_t oldMonster;
	int i;

	if(actor->player) return(false);
	if(!(actor->flags&MF_COUNTKILL)) return false;
	if(actor->flags2&MF2_BOSS) return false;
	moType = actor->type;
	switch(moType)
	{
		case MT_PIG:
			return(false);
		case 0xE2:
		case MT_FIGHTER_BOSS:
		case MT_CLERIC_BOSS:
		case MT_MAGE_BOSS:
			return(false);
		default:
			break;
	}

	oldMonster = *actor;
	x = oldMonster.x;
	y = oldMonster.y;
	z = oldMonster.z;
	fog = spawnMobj(x, y, z+TELEFOGHEIGHT, MT_TFOG);
	if(!fog)
	{
		return(false);
	}
	monster = spawnMobj(x, y, z, MT_PIG);
	if(!monster)
	{
		return(false);
	}
	clearMobjTid(actor);
	setMobjState(actor, S_FREETARGMOBJ);
	startSound(fog, SFX_TELEPORT);
	monster->special2 = moType;
	monster->special1 = MORPHTICS+P_Random();
	monster->flags |= (oldMonster.flags&MF_SHADOW);
	monster->target = oldMonster.target;
	monster->angle = oldMonster.angle;
	monster->tid = oldMonster.tid;
	monster->special = oldMonster.special;
	registerTidMobj(monster, oldMonster.tid);
	func_800DC978(monster->args, oldMonster.args, 5);

	// check for turning off minotaur power for active icon
	if (moType==MT_MINOTAUR)
	{
		master = (mobj_t *)oldMonster.special1;
		for(i = 0; i < viewportLayout; i++)
		{
			if(players[i].mo == master)
			{
				break;
			}
		}
		if(i == viewportLayout)
		{
			master = NULL;
		}
		if(master && master->health > 0)
		{
			if (!findMaulatorForPlayer(master->player))
			{
				master->player->powers[pw_minotaur] = 0;
			}
		}		
	}
	return(true);
}

