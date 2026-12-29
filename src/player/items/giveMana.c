#include "decompdecomp_sync_ca6c9c36a06fe456c2a3.h"
#line 1 "func.c"
#define manatype_t short
#define MANA_NONE 4
#define MANA_BOTH 3
#define false 0
#define MAX_MANA 200
#define sk_baby 0
#define sk_nightmare 4
#define PCLASS_FIGHTER 0
#define WP_SECOND 1
#define MANA_1 0
#define ps_weapon 0
#define S_FAXEREADY_G 1025
#define true 1
extern int gameSkill;
void setPsprite(player_t *player, int position, int stnum);

/* Adds mana of one type to a player, capped at MAX_MANA (extra on baby and nightmare). A fighter with the second weapon ready gets its weapon sprite refreshed when mana first arrives. Returns false if nothing could be added. */ boolean giveMana(player_t *player, manatype_t mana, int count)
{
	int prevMana;
	//weapontype_t changeWeapon;

	if(mana == MANA_NONE || mana == MANA_BOTH)
	{
		return(false);
	}
	if(player->mana[mana] == MAX_MANA)
	{
		return(false);
	}
	if(gameSkill == sk_baby || gameSkill == sk_nightmare)
	{ // extra mana in baby mode and nightmare mode
		count += count>>1;
	}
	prevMana = player->mana[mana];

	player->mana[mana] += count;
	if(player->mana[mana] > MAX_MANA)
	{
		player->mana[mana] = MAX_MANA;
	}
	if(player->pclass == PCLASS_FIGHTER && player->readyweapon == WP_SECOND
	&& mana == MANA_1 && prevMana <= 0)
	{
		setPsprite(player, ps_weapon, S_FAXEREADY_G);
	}
	return(true);
}

