#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
#define FRACBITS 16
#define FRACUNIT (1<<FRACBITS)
#define SFX_PLAYER_FALLING_SPLAT 30
#define PCLASS_FIGHTER 0
#define SFX_PLAYER_FIGHTER_NORMAL_DEATH 1
#define PCLASS_CLERIC 1
#define SFX_PLAYER_CLERIC_NORMAL_DEATH 7
#define PCLASS_MAGE 2
#define SFX_PLAYER_MAGE_NORMAL_DEATH 13
#define SFX_NONE 0
#define SFX_PLAYER_FIGHTER_CRAZY_DEATH 2
#define SFX_PLAYER_CLERIC_CRAZY_DEATH 8
#define SFX_PLAYER_MAGE_CRAZY_DEATH 14
#define SFX_PLAYER_FIGHTER_EXTREME1_DEATH 3
#define SFX_PLAYER_CLERIC_EXTREME1_DEATH 9
#define SFX_PLAYER_MAGE_EXTREME1_DEATH 15
#define P_Random() (pRandomTable[(++rndIndex) & 0xFF])
void sfxStopByOrigin(mobj_t *origin);
void startSound(mobj_t *origin, int sound_id);
extern int rndIndex;
extern u8 pRandomTable[];

/* Plays a dying player's death scream: a fall splat, or a normal, crazy or extreme scream chosen by health and player class; morphed players use the monster death sound. */ void playerScream(mobj_t *actor)
{
	int deathSound;

	sfxStopByOrigin(actor);
	if(actor->player)
	{
		if(actor->player->morphTics)
		{
			startSound(actor, actor->info->deathsound);
		}
		else
		{
			// Handle the different player death screams
			if(actor->momz <= -39*FRACUNIT)
			{ // Falling splat
				deathSound = SFX_PLAYER_FALLING_SPLAT;
			}
			else if(actor->health > -50)
			{ // Normal death sound
				switch(actor->player->pclass)
				{
					case PCLASS_FIGHTER:
						deathSound = SFX_PLAYER_FIGHTER_NORMAL_DEATH;
						break;
					case PCLASS_CLERIC:
						deathSound = SFX_PLAYER_CLERIC_NORMAL_DEATH;
						break;
					case PCLASS_MAGE:
						deathSound = SFX_PLAYER_MAGE_NORMAL_DEATH;
						break;
					default:
						deathSound = SFX_NONE;
						break;
				}
			}
			else if(actor->health > -100)
			{ // Crazy death sound
				switch(actor->player->pclass)
				{
					case PCLASS_FIGHTER:
						deathSound = SFX_PLAYER_FIGHTER_CRAZY_DEATH;
						break;
					case PCLASS_CLERIC:
						deathSound = SFX_PLAYER_CLERIC_CRAZY_DEATH;
						break;
					case PCLASS_MAGE:
						deathSound = SFX_PLAYER_MAGE_CRAZY_DEATH;
						break;
					default:
						deathSound = SFX_NONE;
						break;
				}
			}
			else
			{ // Extreme death sound
				switch(actor->player->pclass)
				{
					case PCLASS_FIGHTER:
						deathSound = SFX_PLAYER_FIGHTER_EXTREME1_DEATH;
						break;
					case PCLASS_CLERIC:
						deathSound = SFX_PLAYER_CLERIC_EXTREME1_DEATH;
						break;
					case PCLASS_MAGE:
						deathSound = SFX_PLAYER_MAGE_EXTREME1_DEATH;
						break;
					default:
						deathSound = SFX_NONE;
						break;
				}
				deathSound += P_Random()%3; // Three different extreme deaths
			}
			startSound(actor, deathSound);
		}
	}
	else
	{
		startSound(actor, actor->info->deathsound);
	}
}

