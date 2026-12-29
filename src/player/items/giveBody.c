#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
#define MAXHEALTH 100
#define MAXMORPHHEALTH 30
#define false 0
#define true 1


/* Adds health to a player up to the cap (MAXHEALTH, or MAXMORPHHEALTH while morphed) and mirrors it to the player's mobj. Returns false if the player is already at the cap. */ boolean giveBody(player_t *player, int amount)
{
	int maxHealth;

	maxHealth = MAXHEALTH;
	if(player->morphTics)
	{
		maxHealth = MAXMORPHHEALTH;
	}
	if(player->health >= maxHealth)
	{
		return(false);
	}
	player->health += amount;
	if(player->health > maxHealth)
	{
		player->health = maxHealth;
	}
	player->mo->health = player->health;
	return(true);
}

