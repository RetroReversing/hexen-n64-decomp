#include "decompdecomp_sync_ca6c9c36a06fe456c2a3.h"
#line 1 "func.c"
#define armortype_t short
#define false 0
#define FRACBITS 16
#define FRACUNIT (1<<FRACBITS)
#define ARMOR_ARMOR 0
#define ARMOR_SHIELD 1
#define ARMOR_HELMET 2
#define ARMOR_AMULET 3
#define true 1
extern int classArmorMax[4][4];
extern int classArmorBase[4];
extern short classArmorLimit[];

/* Gives the player armor of one type: amount -1 fills that type to its class maximum, otherwise adds amount (in fixed-point units of 5 points each) unless total armor is already at the class limit. Returns false if nothing was given. */
boolean giveArmor(player_t *player, armortype_t armortype, int amount)
{
	int armorDelta;
	int totalArmor;


	if(amount == -1)
	{
		armorDelta = classArmorMax[player->pclass][armortype];
		if(player->armorpoints[armortype] >= armorDelta)
		{
			return false;
		}
		else
		{
			player->armorpoints[armortype] = armorDelta;
		}
	}
	else
	{
		armorDelta = amount*5*FRACUNIT;
		totalArmor = player->armorpoints[ARMOR_ARMOR]
			+player->armorpoints[ARMOR_SHIELD]
			+player->armorpoints[ARMOR_HELMET]
			+player->armorpoints[ARMOR_AMULET]
			+classArmorBase[player->pclass];
		if(totalArmor < classArmorLimit[player->pclass]*5*FRACUNIT)
		{
			player->armorpoints[armortype] += armorDelta;
		}
		else
		{
			return false;
		}
	}
	return true;
}
