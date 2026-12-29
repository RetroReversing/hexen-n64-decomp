#include "decompdecomp_sync_ca6c9c36a06fe456c2a3.h"
#line 1 "func.c"
#define pclass_t short
#define weapontype_t short
#define true 1
#define WP_SECOND 1
#define manatype_t short
#define MANA_1 0
#define MANA_2 1
#define false 0
#define MF2_DROPPED 0x00004000
#define BONUSADD 6
#define SFX_PICKUP_WEAPON 46
extern boolean netgame;
extern boolean deathmatch;
boolean giveMana(player_t *player, manatype_t mana, int count);
void playerSetMessage(player_t *player, char *message, boolean ultmsg);
boolean runLineSpecial(int special, byte *args, line_t *line, int side, mobj_t *mo);
void mobjDisablePickup(mobj_t *thing);
void removeMobj(mobj_t *mobj);
void startSound(mobj_t *origin, int sound_id);

/* Handles a weapon pickup: a player of the wrong class gets mana only, a co-op player gets the weapon and mana, and deathmatch or single player gets the weapon and mana when either is new. */ void pickupWeapon(player_t *player, pclass_t weaponClass,
	weapontype_t weaponType, mobj_t *weapon, char *message)
{
	boolean remove;
	boolean gaveMana;
	boolean gaveWeapon;

	remove = true;
	if(player->pclass != weaponClass)
	{ // Wrong pclass, but try to pick up for mana
		if(netgame && !deathmatch)
		{ // Can't pick up weapons for other classes in coop netplay
			return;
		}
		if(weaponType == WP_SECOND)
		{
			if(!giveMana(player, MANA_1, 25))
			{
				return;
			}
		}
		else
		{
			if(!giveMana(player, MANA_2, 25))
			{
				return;
			}
		}
	}
	else if(netgame && !deathmatch)
	{ // Cooperative net-game
		if(player->weaponowned[weaponType])
		{
			return;
		}
		player->weaponowned[weaponType] = true;
		if(weaponType == WP_SECOND)
		{
			giveMana(player, MANA_1, 25);
		}
		else
		{
			giveMana(player, MANA_2, 25);
		}
		player->pendingweapon = weaponType;
		remove = false;
	}
	else
	{ // Deathmatch or single player game
		if(weaponType == WP_SECOND)
		{
			gaveMana = giveMana(player, MANA_1, 25);
		}
		else 
		{
			gaveMana = giveMana(player, MANA_2, 25);
		}
		if(player->weaponowned[weaponType])
		{
			gaveWeapon = false;
		}
		else
		{
			gaveWeapon = true;
			player->weaponowned[weaponType] = true;
			if(weaponType > player->readyweapon)
			{ // Only switch to more powerful weapons
				player->pendingweapon = weaponType;
			}
		}
		if(!(gaveWeapon || gaveMana))
		{ // Player didn't need the weapon or any mana
			return;
		}
	}

	playerSetMessage(player, message, false);
	if(weapon->special)
	{
		runLineSpecial(weapon->special, weapon->args,
			NULL, 0, player->mo);
		weapon->special = 0;
	}

	if(remove)
	{
		if(deathmatch && !(weapon->flags2&MF2_DROPPED))
		{
			mobjDisablePickup(weapon);
		}
		else
		{
			removeMobj(weapon);
		}
	}

	player->bonuscount += BONUSADD;
	startSound(NULL, SFX_PICKUP_WEAPON);
}

