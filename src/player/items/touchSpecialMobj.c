#include "decompdecomp_sync_37f79d123d07f140be0b.h"
#line 1 "func.c"
#define FRACBITS 16
#define FRACUNIT (1<<FRACBITS)
#define SFX_PICKUP_ITEM 49
#define SPR_PTN1 13
#define false 0
#define SPR_ARM1 263
#define armortype_t short
#define ARMOR_ARMOR 0
#define SPR_ARM2 264
#define ARMOR_SHIELD 1
#define SPR_ARM3 265
#define ARMOR_HELMET 2
#define SPR_ARM4 266
#define ARMOR_AMULET 3
#define SPR_KEY1 269
#define SPR_KEY2 270
#define SPR_KEY3 271
#define SPR_KEY4 272
#define SPR_KEY5 273
#define SPR_KEY6 274
#define SPR_KEY7 275
#define SPR_KEY8 276
#define SPR_KEY9 277
#define SPR_KEYA 278
#define SPR_KEYB 279
#define keytype_t short
#define true 1
#define SFX_PICKUP_KEY 48
#define BONUSADD 6
#define SPR_PTN2 14
#define artitype_t short
#define arti_health 2
#define SPR_SOAR 15
#define arti_fly 8
#define SPR_INVU 16
#define arti_invulnerability 1
#define SPR_SUMN 17
#define arti_summon 5
#define SPR_PORK 27
#define arti_egg 7
#define SPR_SPHL 30
#define arti_superhealth 3
#define SPR_HRAD 58
#define arti_healingradius 4
#define SPR_TRCH 50
#define arti_torch 6
#define SPR_ATLP 52
#define arti_teleport 15
#define SPR_TELO 19
#define arti_teleportother 11
#define SPR_PSBG 51
#define arti_poisonbag 10
#define SPR_SPED 54
#define arti_speed 12
#define SPR_BMAN 55
#define arti_boostmana 13
#define SPR_BRAC 56
#define arti_boostarmor 14
#define SPR_BLST 57
#define arti_blastradius 9
#define SPR_ASKU 33
#define arti_puzzskull 16
#define SPR_ABGM 34
#define arti_puzzgembig 17
#define SPR_AGMR 35
#define arti_puzzgemred 18
#define SPR_AGMG 36
#define arti_puzzgemgreen1 19
#define SPR_AGG2 37
#define arti_puzzgemgreen2 20
#define SPR_AGMB 38
#define arti_puzzgemblue1 21
#define SPR_AGB2 39
#define arti_puzzgemblue2 22
#define SPR_ABK1 40
#define arti_puzzbook1 23
#define SPR_ABK2 41
#define arti_puzzbook2 24
#define SPR_ASK2 42
#define arti_puzzskull2 25
#define SPR_AFWP 43
#define arti_puzzfweapon 26
#define SPR_ACWP 44
#define arti_puzzcweapon 27
#define SPR_AMWP 45
#define arti_puzzmweapon 28
#define SPR_AGER 46
#define arti_puzzgear1 29
#define SPR_AGR2 47
#define arti_puzzgear2 30
#define SPR_AGR3 48
#define arti_puzzgear3 31
#define SPR_AGR4 49
#define arti_puzzgear4 32
#define SPR_MAN1 0
#define manatype_t short
#define MANA_1 0
#define SPR_MAN2 267
#define MANA_2 1
#define SPR_MAN3 268
#define SPR_WMCS 218
#define pclass_t short
#define weapontype_t short
#define PCLASS_MAGE 2
#define WP_SECOND 1
#define SPR_WMLG 201
#define WP_THIRD 2
#define SPR_WFAX 186
#define PCLASS_FIGHTER 0
#define SPR_WFHM 188
#define SPR_WCSS 193
#define PCLASS_CLERIC 1
#define SPR_WCFM 195
#define SPR_WFR1 208
#define WPIECE1 1
#define SPR_WFR2 209
#define WPIECE2 2
#define SPR_WFR3 210
#define WPIECE3 4
#define SPR_WCH1 211
#define SPR_WCH2 212
#define SPR_WCH3 213
#define SPR_WMS1 214
#define SPR_WMS2 215
#define SPR_WMS3 216
#define MF2_DROPPED 0x00004000
extern boolean deathmatchRespawn;
boolean giveBody(player_t *player, int num);
void playerSetMessage(player_t *player, char *message, boolean ultmsg);
extern char D_80139CA4[];
boolean giveArmor(player_t *player, armortype_t armortype, int amount);
extern char D_80139CB4[];
extern char D_80139CC0[];
extern char D_80139CD0[];
extern char D_80139CE0[];
int giveKey(player_t *player, keytype_t key);
extern char *keyNames[];
boolean runLineSpecial(int special, byte *args, line_t *line, int side, mobj_t *mo);
extern boolean netgame;
void startSound(mobj_t *origin, int sound_id);
void pickupArtifact(player_t *player, artitype_t artifactType, mobj_t *artifact);
boolean giveMana(player_t *player, manatype_t mana, int count);
extern char D_80139CF4[];
extern char D_80139D00[];
extern char D_80139D0C[];
void pickupWeapon(player_t *player, pclass_t weaponClass, weapontype_t weaponType, mobj_t *weapon, char *message);
extern char D_80139D1C[];
extern char D_80139D2C[];
extern char D_80139D3C[];
extern char D_80139D48[];
extern char D_80139D60[];
extern char D_80139D70[];
void pickupWeaponPiece(player_t *player, pclass_t matchClass, int pieceValue, mobj_t *pieceMobj);
extern boolean deathmatch;
void mobjDisablePickup(mobj_t *thing);
void removeMobj(mobj_t *mobj);

/* Called when the player touches a pickup: gives its item, weapon, key, artifact or mana to the player, runs its special and removes or respawns it. */ void touchSpecialMobj(mobj_t *special, mobj_t *toucher)
{
	player_t *player;
	fixed_t delta;
	int sound;
	boolean respawn;

	delta = special->z-toucher->z;
	if(delta > toucher->height || delta < -32*FRACUNIT)
	{ // Out of reach
		return;
	}
	if(toucher->health <= 0)
	{ // Toucher is dead
		return;
	}
	sound = SFX_PICKUP_ITEM;
	player = toucher->player;
	if(!player)
	{
		return;
	}
	respawn = deathmatchRespawn;
	switch(special->sprite)
	{
		// Items
		case SPR_PTN1: // Item_HealingPotion
			if(!giveBody(player, 10))
			{
				return;
			}
			playerSetMessage(player, D_80139CA4, false);
			break;
		case SPR_ARM1:
			if(!giveArmor(player, ARMOR_ARMOR, -1))
			{
				return;
			}
			playerSetMessage(player, D_80139CB4, false);
			break;
		case SPR_ARM2:
			if(!giveArmor(player, ARMOR_SHIELD, -1))
			{
				return;
			}
			playerSetMessage(player, D_80139CC0, false);
			break;
		case SPR_ARM3:
			if(!giveArmor(player, ARMOR_HELMET, -1))
			{
				return;
			}
			playerSetMessage(player, D_80139CD0, false);
			break;
		case SPR_ARM4:
			if(!giveArmor(player, ARMOR_AMULET, -1))
			{
				return;
			}
			playerSetMessage(player, D_80139CE0, false);
			break;

		// Keys
		case SPR_KEY1:
		case SPR_KEY2:
		case SPR_KEY3:
		case SPR_KEY4:
		case SPR_KEY5:
		case SPR_KEY6:
		case SPR_KEY7:
		case SPR_KEY8:
		case SPR_KEY9:
		case SPR_KEYA:
		case SPR_KEYB:
			if(!giveKey(player, special->sprite-SPR_KEY1))
			{
				return;
			}
			playerSetMessage(player, keyNames[special->sprite-SPR_KEY1],
				true);
			sound = SFX_PICKUP_KEY;

			// Check and process the special now in case the key doesn't
			// get removed for coop netplay
			if(special->special)
			{
				runLineSpecial(special->special, special->args,
					NULL, 0, toucher);
				special->special = 0;
			}

			if(!netgame)
			{ // Only remove keys in single player game
				break;
			}
			player->bonuscount += BONUSADD;
			startSound(NULL, sound);
			return;

		// Artifacts
		case SPR_PTN2:
			pickupArtifact(player, arti_health, special);
			return;
		case SPR_SOAR:
			pickupArtifact(player, arti_fly, special);
			return;
		case SPR_INVU:
			pickupArtifact(player, arti_invulnerability, special);
			return;
		case SPR_SUMN:
			pickupArtifact(player, arti_summon, special);
			return;
		case SPR_PORK:
			pickupArtifact(player, arti_egg, special);
			return;
		case SPR_SPHL:
			pickupArtifact(player, arti_superhealth, special);
			return;
		case SPR_HRAD:
			pickupArtifact(player, arti_healingradius, special);
			return;
		case SPR_TRCH:
			pickupArtifact(player, arti_torch, special);
			return;
		case SPR_ATLP:
			pickupArtifact(player, arti_teleport, special);
			return;
		case SPR_TELO:
			pickupArtifact(player, arti_teleportother, special);
			return;
		case SPR_PSBG:
			pickupArtifact(player, arti_poisonbag, special);
			return;
		case SPR_SPED:
			pickupArtifact(player, arti_speed, special);
			return;
		case SPR_BMAN:
			pickupArtifact(player, arti_boostmana, special);
			return;
		case SPR_BRAC:
			pickupArtifact(player, arti_boostarmor, special);
			return;
		case SPR_BLST:
			pickupArtifact(player, arti_blastradius, special);
			return;

		// Puzzle artifacts
		case SPR_ASKU:
			pickupArtifact(player, arti_puzzskull, special);
			return;
		case SPR_ABGM:
			pickupArtifact(player, arti_puzzgembig, special);
			return;
		case SPR_AGMR:
			pickupArtifact(player, arti_puzzgemred, special);
			return;
		case SPR_AGMG:
			pickupArtifact(player, arti_puzzgemgreen1, special);
			return;
		case SPR_AGG2:
			pickupArtifact(player, arti_puzzgemgreen2, special);
			return;
		case SPR_AGMB:
			pickupArtifact(player, arti_puzzgemblue1, special);
			return;
		case SPR_AGB2:
			pickupArtifact(player, arti_puzzgemblue2, special);
			return;
		case SPR_ABK1:
			pickupArtifact(player, arti_puzzbook1, special);
			return;
		case SPR_ABK2:
			pickupArtifact(player, arti_puzzbook2, special);
			return;
		case SPR_ASK2:
			pickupArtifact(player, arti_puzzskull2, special);
			return;
		case SPR_AFWP:
			pickupArtifact(player, arti_puzzfweapon, special);
			return;
		case SPR_ACWP:
			pickupArtifact(player, arti_puzzcweapon, special);
			return;
		case SPR_AMWP:
			pickupArtifact(player, arti_puzzmweapon, special);
			return;
		case SPR_AGER:
			pickupArtifact(player, arti_puzzgear1, special);
			return;
		case SPR_AGR2:
			pickupArtifact(player, arti_puzzgear2, special);
			return;
		case SPR_AGR3:
			pickupArtifact(player, arti_puzzgear3, special);
			return;
		case SPR_AGR4:
			pickupArtifact(player, arti_puzzgear4, special);
			return;

		// Mana
		case SPR_MAN1:
			if(!giveMana(player, MANA_1, 15))
			{
				return;
			}
			playerSetMessage(player, D_80139CF4, false);
			break;
		case SPR_MAN2: 
			if(!giveMana(player, MANA_2, 15))
			{
				return;
			}
			playerSetMessage(player, D_80139D00, false);
			break;
		case SPR_MAN3: // Double Mana Dodecahedron
			if(!giveMana(player, MANA_1, 20))
			{
				if(!giveMana(player, MANA_2, 20))
				{
					return;
				}
			}
			else
			{
				giveMana(player, MANA_2, 20);
			}
			playerSetMessage(player, D_80139D0C, false);
			break;

		// 2nd and 3rd Mage Weapons
		case SPR_WMCS: // Frost Shards
			pickupWeapon(player, PCLASS_MAGE, WP_SECOND,
				special, D_80139D1C);
			return;
		case SPR_WMLG: // Arc of Death
			pickupWeapon(player, PCLASS_MAGE, WP_THIRD,
				special, D_80139D2C);
			return;

		// 2nd and 3rd Fighter Weapons
		case SPR_WFAX: // Timon's Axe
			pickupWeapon(player, PCLASS_FIGHTER, WP_SECOND,
				special, D_80139D3C);
			return;
		case SPR_WFHM: // Hammer of Retribution
			pickupWeapon(player, PCLASS_FIGHTER, WP_THIRD,
				special, D_80139D48);
			return;

		// 2nd and 3rd Cleric Weapons
		case SPR_WCSS: // Serpent Staff
			pickupWeapon(player, PCLASS_CLERIC, WP_SECOND,
				special, D_80139D60);
			return;
		case SPR_WCFM: // Firestorm
			pickupWeapon(player, PCLASS_CLERIC, WP_THIRD,
				special, D_80139D70);
			return;

		// Fourth Weapon Pieces
		case SPR_WFR1:
			pickupWeaponPiece(player, PCLASS_FIGHTER, WPIECE1,
				special);
			return;
		case SPR_WFR2:
			pickupWeaponPiece(player, PCLASS_FIGHTER, WPIECE2,
				special);
			return;
		case SPR_WFR3:
			pickupWeaponPiece(player, PCLASS_FIGHTER, WPIECE3,
				special);
			return;
		case SPR_WCH1:
			pickupWeaponPiece(player, PCLASS_CLERIC, WPIECE1,
				special);
			return;
		case SPR_WCH2:
			pickupWeaponPiece(player, PCLASS_CLERIC, WPIECE2,
				special);
			return;
		case SPR_WCH3:
			pickupWeaponPiece(player, PCLASS_CLERIC, WPIECE3,
				special);
			return;
		case SPR_WMS1:
			pickupWeaponPiece(player, PCLASS_MAGE, WPIECE1,
				special);
			return;
		case SPR_WMS2:
			pickupWeaponPiece(player, PCLASS_MAGE, WPIECE2,
				special);
			return;
		case SPR_WMS3:
			pickupWeaponPiece(player, PCLASS_MAGE, WPIECE3,
				special);
			return;

	}
	if(special->special)
	{
		runLineSpecial(special->special, special->args, NULL,
			0, toucher);
		special->special = 0;
	}
	if(deathmatch && respawn && !(special->flags2&MF2_DROPPED))
	{
		mobjDisablePickup(special);
	}
	else
	{
		removeMobj(special);
	}
	player->bonuscount += BONUSADD;
	startSound(NULL, sound);
}

