#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
#define pclass_t short
#define true 1
#define false 0
#define manatype_t short
#define MANA_1 0
#define MANA_2 1
#define MF2_DROPPED 0x00004000
#define BONUSADD 6
#define WPIECE1 1
#define WPIECE2 2
#define WPIECE3 4
#define WP_FOURTH 3
#define SFX_WEAPON_BUILD 51
#define SFX_PICKUP_WEAPON 46
extern boolean netgame;
extern boolean deathmatch;
boolean giveMana(player_t *player, manatype_t mana, int count);
extern int coopWeaponPieceMask[];
boolean runLineSpecial(int special, byte *args, line_t *line, int side, mobj_t *mo);
void mobjDisablePickup(mobj_t *thing);
void removeMobj(mobj_t *mobj);
void playerSetMessage(player_t *player, char *message, boolean ultmsg);
extern char *weaponAssembledMessages[];
void startSound(mobj_t *origin, int sound_id);
extern char *weaponPieceMessage[];

/* Handles a player picking up a weapon piece: a piece for another class gives only mana, co-op and deathmatch rules decide whether the piece is kept, and a fourth piece assembles the class weapon. */ void pickupWeaponPiece(player_t *player, pclass_t matchClass,
	int pieceValue, mobj_t *pieceMobj)
{
	boolean remove;
	boolean checkAssembled;
	boolean gaveWeapon;
	int gaveMana;

	remove = true;
	checkAssembled = true;
	gaveWeapon = false;
	if(player->pclass != matchClass)
	{ // Wrong pclass, but try to pick up for mana
		if(netgame && !deathmatch)
		{ // Can't pick up wrong-pclass weapons in coop netplay
			return;
		}
		checkAssembled = false;
		gaveMana = giveMana(player, MANA_1, 20)+
			giveMana(player, MANA_2, 20);
		if(!gaveMana)
		{ // Didn't need the mana, so don't pick it up
			return;
		}
	}
	else if(netgame && !deathmatch)
	{ // Cooperative net-game
		if(player->pieces&pieceValue)
		{ // Already has the piece
			return;
		}
		pieceValue = coopWeaponPieceMask[pieceValue];
		giveMana(player, MANA_1, 20);
		giveMana(player, MANA_2, 20);
		remove = false;
	}
	else
	{ // Deathmatch or single player game
		gaveMana = giveMana(player, MANA_1, 20)+
			giveMana(player, MANA_2, 20);
		if(player->pieces&pieceValue)
		{ // Already has the piece, check if mana needed
			if(!gaveMana)
			{ // Didn't need the mana, so don't pick it up
				return;
			}
			checkAssembled = false;
		}
	}

	// Pick up the weapon piece
	if(pieceMobj->special)
	{
		runLineSpecial(pieceMobj->special, pieceMobj->args,
			NULL, 0, player->mo);
		pieceMobj->special = 0;
	}
	if(remove)
	{
		if(deathmatch && !(pieceMobj->flags2&MF2_DROPPED))
		{
			mobjDisablePickup(pieceMobj);
		}
		else
		{
			removeMobj(pieceMobj);
		}
	}
	player->bonuscount += BONUSADD;

	// Check if fourth weapon assembled
	if(checkAssembled)
	{
		player->pieces |= pieceValue;
		if(player->pieces == (WPIECE1|WPIECE2|WPIECE3))
		{
			gaveWeapon = true;
			player->weaponowned[WP_FOURTH] = true;
			player->pendingweapon = WP_FOURTH;
		}
	}

	if(gaveWeapon)
	{
		playerSetMessage(player, weaponAssembledMessages[matchClass], false);
		// Play the build-sound full volume for all players
		startSound(NULL, SFX_WEAPON_BUILD);
	}
	else
	{
		playerSetMessage(player, weaponPieceMessage[matchClass], false);
		startSound(NULL, SFX_PICKUP_WEAPON);
	}
}

