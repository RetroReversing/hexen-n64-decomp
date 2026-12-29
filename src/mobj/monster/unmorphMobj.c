#include "decompdecomp_sync_ca6c9c36a06fe456c2a3.h"
#line 1 "func.c"
#define mobjtype_t short
#define false 0
#define MT_WRAITHB 302
#define MT_SERPENT 315
#define MT_SERPENTLEADER 316
#define MT_MINOTAUR 309
#define S_FREETARGMOBJ 1
#define FRACBITS 16
#define FRACUNIT (1<<FRACBITS)
#define TELEFOGHEIGHT (32*FRACUNIT)
#define MT_TFOG 224
#define SFX_TELEPORT 54
#define true 1
mobj_t *spawnMobj(fixed_t x, fixed_t y, fixed_t z, mobjtype_t type);
void clearMobjTid(mobj_t *mobj);
boolean setMobjState(mobj_t *mobj, s16 state);
boolean mobjFitsAtPosition(mobj_t *mobj);
void removeMobj(mobj_t *mobj);
void *func_800DC978(void *d, void *s, int n);
void registerTidMobj(mobj_t *mobj, int tid);
void startSound(mobj_t *origin, int sound_id);

/* Morph timeout: when a morphed monster's timer runs out, respawns its original type with the saved state, or retries in five seconds if there is no room. */ boolean unmorphMobj(mobj_t *actor, int tics)
{
	mobj_t *fog;
	fixed_t x;
	fixed_t y;
	fixed_t z;
	mobjtype_t moType;
	mobj_t *mo;
	mobj_t oldMonster;

	actor->special1 -= tics;
	if(actor->special1 > 0)
	{
		return(false);
	}
	moType = actor->special2;
	switch(moType)
	{
		case MT_WRAITHB:			// These must remain morphed
		case MT_SERPENT:
		case MT_SERPENTLEADER:
		case MT_MINOTAUR:
			return(false);
		default:
			break;
	}
	x = actor->x;
	y = actor->y;
	z = actor->z;
	oldMonster = *actor;			// Save pig vars

	mo = spawnMobj(x, y, z, moType);
	if(!mo)
	{
		return(false);
	}
	clearMobjTid(actor);
	setMobjState(actor, S_FREETARGMOBJ);

	if(mobjFitsAtPosition(mo) == false)
	{ // Didn't fit
		removeMobj(mo);
		mo = spawnMobj(x, y, z, oldMonster.type);
		mo->angle = oldMonster.angle;
		mo->flags = oldMonster.flags;
		mo->health = oldMonster.health;
		mo->target = oldMonster.target;
		mo->special = oldMonster.special;
		mo->special1 = 5*35; // Next try in 5 seconds
		mo->special2 = moType;
		mo->tid = oldMonster.tid;
		func_800DC978(mo->args, oldMonster.args, 5);
		registerTidMobj(mo, oldMonster.tid);
		return(false);
	}
	mo->angle = oldMonster.angle;
	mo->target = oldMonster.target;
	mo->tid = oldMonster.tid;
	mo->special = oldMonster.special;
	func_800DC978(mo->args, oldMonster.args, 5);
	registerTidMobj(mo, oldMonster.tid);
	fog = spawnMobj(x, y, z+TELEFOGHEIGHT, MT_TFOG);
	if(fog) startSound(fog, SFX_TELEPORT);
	return(true);
}

