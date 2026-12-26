#include "common_local_source_644245095411.h"

#define keytype_t short
#define false 0
#define BONUSADD 6
#define true 1


/* Gives the player a key and a bonus count; returns false if the player already has that key. */ int giveKey(player_t *player, keytype_t key)
{
	if(player->keys&(1<<key))
	{
		return false;
	}
	player->bonuscount += BONUSADD;
	player->keys |= 1<<key;
	return true;
}
