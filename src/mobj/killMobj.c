#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
#define MF_SHOOTABLE 4
#define MF_FLOAT 0x4000
#define MF_SKULLFLY 0x1000000
#define MF_NOGRAVITY 512
#define MF_CORPSE 0x100000
#define MF_DROPOFF 0x400
#define MF2_PASSMOBJ 0x00001000
#define MF_COUNTKILL 0x400000
#define MT_ZBELL 201
#define MT_SORCBOSS 371
#define MF_SOLID 2
#define MF2_FLY 0x00000010
#define pw_flight 4
#define PST_DEAD 1
#define MF2_FIREDAMAGE 0x00010000
#define PCLASS_FIGHTER 0
#define SFX_PLAYER_FIGHTER_BURN_DEATH 6
#define S_PLAY_F_FDTH1 1609
#define PCLASS_CLERIC 1
#define SFX_PLAYER_CLERIC_BURN_DEATH 12
#define S_PLAY_C_FDTH1 1611
#define PCLASS_MAGE 2
#define SFX_PLAYER_MAGE_BURN_DEATH 18
#define S_PLAY_M_FDTH1 1613
#define MF2_ICEDAMAGE 0x20000000
#define MF_TRANSSHIFT 26
#define MF_ICECORPSE 0x800000
#define S_FPLAY_ICE 1607
#define S_CPLAY_ICE 1679
#define S_MPLAY_ICE 1706
#define PCLASS_PIG 3
#define S_PIG_ICE 1731
#define MT_FIGHTER_BOSS 368
#define MT_CLERIC_BOSS 369
#define MT_MAGE_BOSS 370
#define MT_TREEDESTRUCTIBLE 101
#define S_ZTREEDES_X1 611
#define FRACBITS 16
#define FRACUNIT (1<<FRACBITS)
#define SFX_TREE_EXPLODE 207
#define MT_BISHOP 322
#define S_BISHOP_ICE 2242
#define MT_CENTAUR 283
#define MT_CENTAURLEADER 284
#define S_CENTAUR_ICE 1773
#define MT_DEMON 288
#define MT_DEMON2 295
#define S_DEMON_ICE 1833
#define MT_SERPENT 315
#define MT_SERPENTLEADER 316
#define S_SERPENT_ICE 2155
#define MT_WRAITH 303
#define MT_WRAITHB 302
#define S_WRAITH_ICE 1966
#define MT_ETTIN 350
#define S_ETTIN_ICE1 2403
#define MT_FIREDEMON 352
#define S_FIRED_ICE1 2440
#define S_FIGHTER_ICE 2542
#define S_CLERIC_ICE 2575
#define S_MAGE_ICE 2604
#define MT_PIG 282
#define MT_MINOTAUR 309
#define pw_minotaur 8
#define P_Random() (pRandomTable[(++rndIndex) & 0xFF])
boolean startACS(int number, int map, byte *args, mobj_t *activator, line_t *line, int side);
boolean runLineSpecial(int special, byte *args, line_t *line, int side, mobj_t *mo);
extern player_t players[];
void playerDropWeapon(player_t *player);
void startSound(mobj_t *origin, int sound_id);
boolean setMobjState(mobj_t *mobj, s16 state);
extern int viewportLayout;
mobj_t *findMaulatorForPlayer(player_t *master);
extern int rndIndex;
extern u8 pRandomTable[];

/* Kills target (credited to source, which may be NULL): updates frag counts, runs the monster's death special, and picks the fire, ice, or normal death state. */ void killMobj(mobj_t *source, mobj_t *target)
{
	int dummy;
	mobj_t *master;

	target->flags &= ~(MF_SHOOTABLE|MF_FLOAT|MF_SKULLFLY|MF_NOGRAVITY);
	target->flags |= MF_CORPSE|MF_DROPOFF;
	target->flags2 &= ~MF2_PASSMOBJ;
	target->height >>= 2;
	if((target->flags&MF_COUNTKILL || target->type == MT_ZBELL) 
		 && target->special)
	{ // Initiate monster death actions
		if(target->type == MT_SORCBOSS)
		{
			dummy = 0;
			startACS(target->special, 0, (byte *)&dummy, target,
				NULL, 0);
		}
		else
		{
			runLineSpecial(target->special, target->args,
				NULL, 0, target);
		}
	}
	if(source && source->player)
	{ // Check for frag changes
		if(target->player)
		{
			if(target == source)
			{ // Self-frag
				target->player->frags[target->player-players]--;
			}
			else
			{
				source->player->frags[target->player-players]++;
			}
		}
	}
	if(target->player)
	{ // Player death
		if(!source)
		{ // Self-frag
			target->player->frags[target->player-players]--;
		}
		target->flags &= ~MF_SOLID;
		target->flags2 &= ~MF2_FLY;
		target->player->powers[pw_flight] = 0;
		target->player->playerstate = PST_DEAD;
		target->player->health = 16;
		playerDropWeapon(target->player);
		if(target->flags2&MF2_FIREDAMAGE)
		{ // Player flame death
			switch(target->player->pclass)
			{
				case PCLASS_FIGHTER:
					startSound(target, SFX_PLAYER_FIGHTER_BURN_DEATH);
					setMobjState(target, S_PLAY_F_FDTH1);
					return;
				case PCLASS_CLERIC:
					startSound(target, SFX_PLAYER_CLERIC_BURN_DEATH);
					setMobjState(target, S_PLAY_C_FDTH1);
					return;
				case PCLASS_MAGE:
					startSound(target, SFX_PLAYER_MAGE_BURN_DEATH);
					setMobjState(target, S_PLAY_M_FDTH1);
					return;
				default:
					break;
			}
		}
		if(target->flags2&MF2_ICEDAMAGE)
		{ // Player ice death
			target->flags &= ~(3<<MF_TRANSSHIFT); //no translation
			target->flags |= MF_ICECORPSE;
			switch(target->player->pclass)
			{
				case PCLASS_FIGHTER:
					setMobjState(target, S_FPLAY_ICE);
					return;
				case PCLASS_CLERIC:
					setMobjState(target, S_CPLAY_ICE);
					return;
				case PCLASS_MAGE:
					setMobjState(target, S_MPLAY_ICE);
					return;
				case PCLASS_PIG:
					setMobjState(target, S_PIG_ICE);
					return;
				default:
					break;
			}
		}
	}
	if(target->flags2&MF2_FIREDAMAGE)
	{
		if(target->type == MT_FIGHTER_BOSS 
			|| target->type == MT_CLERIC_BOSS
			|| target->type == MT_MAGE_BOSS)
		{
			switch(target->type)
			{
				case MT_FIGHTER_BOSS:
					startSound(target, SFX_PLAYER_FIGHTER_BURN_DEATH);
					setMobjState(target, S_PLAY_F_FDTH1);
					return;
				case MT_CLERIC_BOSS:
					startSound(target, SFX_PLAYER_CLERIC_BURN_DEATH);
					setMobjState(target, S_PLAY_C_FDTH1);
					return;
				case MT_MAGE_BOSS:
					startSound(target, SFX_PLAYER_MAGE_BURN_DEATH);
					setMobjState(target, S_PLAY_M_FDTH1);
					return;
				default:
					break;
			}
		}
		else if(target->type == MT_TREEDESTRUCTIBLE)
		{
			setMobjState(target, S_ZTREEDES_X1);
			target->height = 24*FRACUNIT;
			startSound(target, SFX_TREE_EXPLODE);
			return;
		}
	}
	if(target->flags2&MF2_ICEDAMAGE)
	{
		target->flags |= MF_ICECORPSE;
		switch(target->type)
		{
			case MT_BISHOP:
				setMobjState(target, S_BISHOP_ICE);
				return;		
			case MT_CENTAUR:
			case MT_CENTAURLEADER:
				setMobjState(target, S_CENTAUR_ICE);
				return;		
			case MT_DEMON:
			case MT_DEMON2:
				setMobjState(target, S_DEMON_ICE);
				return;		
			case MT_SERPENT:
			case MT_SERPENTLEADER:
				setMobjState(target, S_SERPENT_ICE);
				return;		
			case MT_WRAITH:
			case MT_WRAITHB:
				setMobjState(target, S_WRAITH_ICE);
				return;
			case MT_ETTIN:
				setMobjState(target, S_ETTIN_ICE1);
				return;
			case MT_FIREDEMON:
				setMobjState(target, S_FIRED_ICE1);
				return;
			case MT_FIGHTER_BOSS:
				setMobjState(target, S_FIGHTER_ICE);
				return;
			case MT_CLERIC_BOSS:
				setMobjState(target, S_CLERIC_ICE);
				return;
			case MT_MAGE_BOSS:
				setMobjState(target, S_MAGE_ICE);
				return;
			case MT_PIG:
				setMobjState(target, S_PIG_ICE);
				return;
			default:
				target->flags &= ~MF_ICECORPSE;
				break;
		}
	}

	if(target->type == MT_MINOTAUR)
	{
		master = (mobj_t *)target->special1;
		if(master)
		{
			int i;

			for(i = 0; i < viewportLayout; i++)
			{
				if(players[i].mo == master)
				{
					if(master->health > 0)
					{
						if(!findMaulatorForPlayer(master->player))
						{
							master->player->powers[pw_minotaur] = 0;
						}
					}
					break;
				}
			}
		}
	}
	else if(target->type == MT_TREEDESTRUCTIBLE)
	{
		target->height = 24*FRACUNIT;
	}
	if(target->health < -(target->info->spawnhealth>>1)
		&& target->info->xdeathstate)
	{ // Extreme death
		setMobjState(target, target->info->xdeathstate);
	}
	else
	{ // Normal death
		if ((target->type==MT_FIREDEMON) &&
			(target->z <= target->floorz + 2*FRACUNIT) &&
			(target->info->xdeathstate))
		{
			// This is to fix the imps' staying in fall state
			setMobjState(target, target->info->xdeathstate);
		}
		else
		{
			setMobjState(target, target->info->deathstate);
		}
	}
	target->tics -= P_Random()&3;
//	I_StartSound(&actor->r, actor->info->deathsound);
}

