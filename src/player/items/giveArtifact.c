#include "decompdecomp_sync_ca6c9c36a06fe456c2a3.h"
#line 1 "func.c"
#define artitype_t short
#define false 0
#define arti_firstpuzzitem 16
#define true 1
extern boolean netgame;
extern boolean deathmatch;
extern int invSlot[];
extern player_t players[];
extern int invBarCursor[];

/* Adds one artifact to the player's inventory. An existing stack grows by one
 * (up to 25). A new artifact gets a slot: regular artifacts are inserted before
 * the puzzle items, which keep their order at the end. Returns false if it can't be carried. */
boolean giveArtifact(player_t *player, artitype_t artifact, mobj_t *mo)
{
	int slot;
	int j;
	boolean shifted;

	shifted = false;
	slot = 0;
	while(player->inventory[slot].type != artifact && slot < player->inventorySlotNum)
	{
		slot++;
	}
	if(slot == player->inventorySlotNum)
	{
		if(artifact < arti_firstpuzzitem)
		{
			slot = 0;
			while(player->inventory[slot].type < arti_firstpuzzitem
			&& slot < player->inventorySlotNum)
			{
				slot++;
			}
			if(slot != player->inventorySlotNum)
			{
				for(j = player->inventorySlotNum; j > slot; j--)
				{
					player->inventory[j].count = player->inventory[j-1].count;
					player->inventory[j].type = player->inventory[j-1].type;
					shifted = true;
				}
			}
		}
		player->inventory[slot].count = 1;
		player->inventory[slot].type = artifact;
		player->inventorySlotNum++;
	}
	else
	{
		if(artifact >= arti_firstpuzzitem && netgame && !deathmatch)
		{ // Can't carry more than 1 puzzle item in coop netplay
			return false;
		}
		if(player->inventory[slot].count >= 25)
		{ // Player already has 25 of this item
			return false;
		}
		player->inventory[slot].count++;
	}
	if(!player->artifactCount)
	{
		player->readyArtifact = artifact;
	}
	else if(shifted && slot <= invSlot[player-players])
	{
		invSlot[player-players]++;
		invBarCursor[player-players]++;
		if(invBarCursor[player-players] > 6)
		{
			invBarCursor[player-players] = 6;
		}
	}
	player->artifactCount++;
	return(true);
}

