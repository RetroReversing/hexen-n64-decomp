#include "decompdecomp_sync_37f79d123d07f140be0b.h"
#line 1 "func.c"
#define MF2_INVULNERABLE 0x08000000
#define sk_baby 0
#define CF_GODMODE 2
#define pw_invulnerability 1
#define MF2_FIREDAMAGE 0x00010000
#define MF2_ICEDAMAGE 0x20000000
extern int gameSkill;
extern boolean deathmatch;
void autoUseHealth(player_t *player, int saveHealth);
void killMobj(mobj_t *source, mobj_t *target);
extern int levelTime;
boolean setMobjState(mobj_t *mobj, s16 state);

// Applies damage taken by a player and mirrors it onto the player's mobj.
// Handles invulnerability, trainer-mode halved damage, automatic health use,
// and fire/ice death. The pain state is set only on every 64th level tick.
void applyPlayerDamage(player_t *player, mobj_t *source, int damage,
	boolean playPainSound)
{
	mobj_t *target;
	mobj_t *inflictor;

	target = player->mo;
	inflictor = source;
	if(target->health <= 0)
	{
		return;
	}
	if(target->flags2&MF2_INVULNERABLE && damage < 10000)
	{ // mobj is invulnerable
		return;
	}
	if(player && gameSkill == sk_baby)
	{
		// Take half damage in trainer mode
		damage >>= 1;
	}
	if(damage < 1000 && ((player->cheats&CF_GODMODE)
		|| player->powers[pw_invulnerability]))
	{
		return;
	}
	if(damage >= player->health
		&& ((gameSkill == sk_baby) || deathmatch)
		&& !player->morphTics)
	{ // Try to use some inventory health
		autoUseHealth(player, damage-player->health+1);
	}
	player->health -= damage; // mirror mobj health here for Dave
	if(player->health < 0)
	{
		player->health = 0;
	}
	player->attacker = source;

	//
	// do the damage
	//
	target->health -= damage;
	if(target->health <= 0)
	{ // Death
		target->special1 = damage;
		if(player && inflictor && !player->morphTics)
		{ // Check for flame death
			if((inflictor->flags2&MF2_FIREDAMAGE)
				&& (target->health > -50) && (damage > 25))
			{
				target->flags2 |= MF2_FIREDAMAGE;
			}
			if(inflictor->flags2&MF2_ICEDAMAGE)
			{
				target->flags2 |= MF2_ICEDAMAGE;
			}
		}
		killMobj(source, target);
		return;
	}
	if(!(levelTime&63) && playPainSound)
	{
		setMobjState(target, target->info->painstate);
	}
/*
	if((P_Random() < target->info->painchance)
		&& !(target->flags&MF_SKULLFLY))
	{
		target->flags |= MF_JUSTHIT; // fight back!
		setMobjState(target, target->info->painstate);
	}
*/
}

