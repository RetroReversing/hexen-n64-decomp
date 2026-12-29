#include "decompdecomp_sync_37f79d123d07f140be0b.h"
#line 1 "func.c"
#define MF_SHOOTABLE 4
#define MF2_ICEDAMAGE 0x20000000
#define MF_ICECORPSE 0x800000
#define MF2_INVULNERABLE 0x08000000
#define MT_HOLY_FX 246
#define MT_POISONCLOUD 79
#define MT_FIREBOMB 75
#define CF_GODMODE 2
#define pw_invulnerability 1
#define MF_SKULLFLY 0x1000000
#define MF2_DORMANT 0x10000000
#define sk_baby 0
#define MT_EGGFX 53
#define MT_TELOTHER_FX1 22
#define MT_TELOTHER_FX2 23
#define MT_TELOTHER_FX3 24
#define MT_TELOTHER_FX4 25
#define MT_TELOTHER_FX5 26
#define MF_COUNTKILL 0x400000
#define MT_SERPENT 315
#define MT_SERPENTLEADER 316
#define MF2_BOSS 0x00008000
#define MT_MINOTAUR 309
#define MT_BISH_FX 326
#define MT_SHARDFX1 271
#define MT_CSTAFF_MISSILE 238
#define MT_ICEGUY_FX2 364
#define MT_POISONDART 5
#define P_Random() (pRandomTable[(++rndIndex) & 0xFF])
#define false 0
#define SFX_PLAYER_POISONCOUGH 26
#define MT_FSWORD_MISSILE 235
#define MF2_NODMGTHRUST 0x00020000
#define MAXINT 0x7fffffff
#define FRACBITS 16
#define FRACUNIT (1<<FRACBITS)
#define ANG180 0x80000000
#define ANGLETOFINESHIFT 19
#define FixedMul(a, b) ((fixed_t)(((unsigned long long)(a) * (unsigned long long)(b)) >> 16))
#define finecosine(a) ((fixed_t)(cosFloat((float)(((a) + 0.5) * 3.141592657 * 2 / 8192)) * 65536.0f))
#define finesine(a) ((fixed_t)(func_80059D80((float)(((a) + 0.5) * 3.141592657 * 2 / 8192)) * 65536.0f))
#define ARMOR_ARMOR 0
#define ARMOR_SHIELD 1
#define ARMOR_HELMET 2
#define ARMOR_AMULET 3
#define NUMARMOR 4
#define MF2_FIREDAMAGE 0x00010000
#define WP_FOURTH 3
#define MT_LIGHTNING_FLOOR 256
#define MT_LIGHTNING_ZAP 257
#define MF_JUSTHIT 64
#define FF_FULLBRIGHT 0x8000
#define SFX_PUPPYBEAT 243
#define MT_CENTAUR 283
#define MT_CENTAURLEADER 284
#define MT_ETTIN 350
#define MT_BISHOP 322
#define BASETHRESHOLD 100
#define S_NULL 0
extern int gameSkill;
boolean morphPlayer(player_t *player);
boolean morphMonster(mobj_t *actor);
void handleMobjDeath(mobj_t *victim);
void chargeKnockback(mobj_t *source, mobj_t *target);
void playerAddPoison(player_t *player, mobj_t *poisoner, int poison);
void applyPlayerDamage(player_t *player, mobj_t *source, int damage, boolean playPainSound);
extern int rndIndex;
extern u8 pRandomTable[];
void startSound(mobj_t *origin, int sound_id);
angle_t pointToAngleFrom(fixed_t x1, fixed_t y1, fixed_t x2, fixed_t y2);
float cosFloat(float);
float func_80059D80(float);
extern int classArmorBase[4];
fixed_t fixedDiv(fixed_t a, fixed_t b);
extern int classArmorMax[4][4];
extern boolean deathmatch;
void autoUseHealth(player_t *player, int saveHealth);
extern int viewportLayout;
extern player_t players[];
void killMobj(mobj_t *source, mobj_t *target);
boolean setMobjState(mobj_t *mobj, s16 state);
boolean isSoundPlaying(mobj_t *mobj, int sound_id);
extern state_t stateTable[];

/* Applies damage to a mobj: filters invulnerable or dormant targets, adjusts damage by attack type, pushes the target, absorbs damage with armor for players, then handles death, pain and chasing the attacker. */ void P_DamageMobj
(
	mobj_t *target,
	mobj_t *inflictor,
	mobj_t *source,
	int	damage
)
{
	unsigned pushAngle;
	int saved;
	fixed_t armorPercent;
	player_t *player;
	mobj_t *master;
	fixed_t thrust;
	int mass;
	int i;

	if(!(target->flags&MF_SHOOTABLE))
	{
		// Shouldn't happen
		return;
	}
	if(target->health <= 0)
	{
		if (inflictor && inflictor->flags2&MF2_ICEDAMAGE)
		{
			return;
		}
		else if (target->flags&MF_ICECORPSE) // frozen
		{
			target->tics = 1;
			target->momx = target->momy = 0;
		}
		return;
	}
	if ((target->flags2&MF2_INVULNERABLE) && damage < 10000)
	{ // mobj is invulnerable
		if(target->player) return;	// for player, no exceptions
		if(inflictor)
		{
			switch(inflictor->type)
			{
				// These inflictors aren't foiled by invulnerability
				case MT_HOLY_FX:
				case MT_POISONCLOUD:
				case MT_FIREBOMB:
					break;
				default:
					return;
			}
		}
		else
		{
			return;
		}
	}
	if(target->player)
	{
		if(damage < 1000 && ((target->player->cheats&CF_GODMODE)
			|| target->player->powers[pw_invulnerability]))
		{
			return;
		}
	}
	if(target->flags&MF_SKULLFLY)
	{
		target->momx = target->momy = target->momz = 0;
	}
	if(target->flags2&MF2_DORMANT)
	{
		// Invulnerable, and won't wake up
		return;
	}
	player = target->player;
	if(player && gameSkill == sk_baby)
	{
		// Take half damage in trainer mode
		damage >>= 1;
	}
	// Special damage types
	if(inflictor)
	{
		switch(inflictor->type)
		{
			case MT_EGGFX:
				if(player)
				{
					morphPlayer(player);
				}
				else
				{
					morphMonster(target);
				}
				return; // Always return
			case MT_TELOTHER_FX1:
			case MT_TELOTHER_FX2:
			case MT_TELOTHER_FX3:
			case MT_TELOTHER_FX4:
			case MT_TELOTHER_FX5:
				if ((target->flags&MF_COUNTKILL) &&
					(target->type != MT_SERPENT) &&
					(target->type != MT_SERPENTLEADER) &&
					(!(target->flags2 & MF2_BOSS)))
				{
					handleMobjDeath(target);
				}
				return;
			case MT_MINOTAUR:
				if(inflictor->flags&MF_SKULLFLY)
				{ // Slam only when in charge mode
					chargeKnockback(inflictor, target);
					return;
				}
				break;
			case MT_BISH_FX:
				// Bishops are just too nasty
				damage >>= 1;
				break;
			case MT_SHARDFX1:
				switch(inflictor->special2)
				{
					case 3:
						damage <<= 3;
						break;
					case 2:
						damage <<= 2;
						break;
					case 1:
						damage <<= 1;
						break;
					default:
						break;
				}
				break;
			case MT_CSTAFF_MISSILE:
				// Cleric Serpent Staff does poison damage
				if(target->player)
				{
					playerAddPoison(target->player, source, 20);
					damage >>= 1;
				}
				break;
			case MT_ICEGUY_FX2:
				damage >>= 1;
				break;
			case MT_POISONDART:
				if(target->player)
				{
					playerAddPoison(target->player, source, 20);
					damage >>= 1;
				}
				break;
			case MT_POISONCLOUD:
				if(target->player)
				{
					if(target->player->poisoncount < 4)
					{
						applyPlayerDamage(target->player, source,
							15+(P_Random()&15), false); // Don't play painsound
						playerAddPoison(target->player, source, 50);
						startSound(target, SFX_PLAYER_POISONCOUGH);
					}	
					return;
				}
				else if(!(target->flags&MF_COUNTKILL))
				{ // only damage monsters/players with the poison cloud
					return;
				}
				break;
			case MT_FSWORD_MISSILE:
				if(target->player)
				{
					damage -= damage>>2;
				}
				break;
			default:
				break;
		}
	}
	// Push the target unless source is using the gauntlets
	if(inflictor && (!source || !source->player)
		&& !(inflictor->flags2&MF2_NODMGTHRUST))
	{
		pushAngle = pointToAngleFrom(inflictor->x, inflictor->y,
			target->x, target->y);
		//thrust = damage*(FRACUNIT>>3)*100/target->info->mass;
		mass = target->info->mass;
		if(mass == -1)
		{
			mass = MAXINT;
		}
		thrust = damage*(FRACUNIT>>3)*150/mass;
		// make fall forwards sometimes
		if((damage < 40) && (damage > target->health)
			&& (target->z-inflictor->z > 64*FRACUNIT) && (P_Random()&1))
		{
			pushAngle += ANG180;
			thrust *= 4;
		}
		pushAngle >>= ANGLETOFINESHIFT;
		target->momx += FixedMul(thrust, finecosine(pushAngle));
		target->momy += FixedMul(thrust, finesine(pushAngle));
	}

	//
	// player specific
	//
	if(player)
	{
		armorPercent = classArmorBase[player->pclass]
			+player->armorpoints[ARMOR_ARMOR]+player->armorpoints[ARMOR_SHIELD]
			+player->armorpoints[ARMOR_HELMET]
			+player->armorpoints[ARMOR_AMULET];
		if(armorPercent)
		{ // armor absorbed some damage
			if(armorPercent > 100*FRACUNIT)
			{
				armorPercent = 100*FRACUNIT;
			}
			for(i = 0; i < NUMARMOR; i++)
			{
				if(player->armorpoints[i])
				{
					player->armorpoints[i] -= 
						fixedDiv(FixedMul(damage<<FRACBITS,
						classArmorMax[player->pclass][i]), 300*FRACUNIT);
					if(player->armorpoints[i] < 2*FRACUNIT)
					{
						player->armorpoints[i] = 0;
					}
				}
			}
			saved = fixedDiv(FixedMul(damage<<FRACBITS, armorPercent),
				100*FRACUNIT);
			if(saved > armorPercent*2)
			{	
				saved = armorPercent*2;
			}
			damage -= saved>>FRACBITS;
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
		if(inflictor && (inflictor->flags2&MF2_ICEDAMAGE))
		{
			player->extralight += damage;
			if(player->extralight > 100)
			{
				player->extralight = 100;
			}
		}
		else
		{
			player->damagecount += damage;
			if(player->damagecount > 100)
			{
				player->damagecount = 100;
			}
		}
	}

	//
	// do the damage
	//
	target->health -= damage;
	if(target->health <= 0)
	{ // Death
		if(inflictor)
		{ // check for special fire damage or ice damage deaths
			if(inflictor->flags2&MF2_FIREDAMAGE)
			{
				if(player && !player->morphTics)
				{ // Check for flame death
					if(target->health > -50 && damage > 25)
					{
						target->flags2 |= MF2_FIREDAMAGE;
					}
				}
				else
				{
					target->flags2 |= MF2_FIREDAMAGE;
				}
			}
			else if(inflictor->flags2&MF2_ICEDAMAGE)
			{
				target->flags2 |= MF2_ICEDAMAGE;
			}
		}
		if(source && (source->type == MT_MINOTAUR) && deathmatch)
		{ // Minotaur's kills go to his master
			master = (mobj_t *)(source->special1);
			// Make sure still alive and not a pointer to fighter head
			if(master)
			{
				for(i = 0; i < viewportLayout; i++)
				{
					if(players[i].mo == master)
					{
						if(master->player && (master->player->mo == master))
						{
							source = master;
						}
						break;
					}
				}
			}
		}
		if(source && (source->player) &&
			(source->player->readyweapon == WP_FOURTH))
		{
			// Always extreme death from fourth weapon
			target->health = -5000;
		}
		killMobj(source, target);
		return;
	}
	if((P_Random() < target->info->painchance)
		&& !(target->flags&MF_SKULLFLY))
	{
		if(inflictor && (inflictor->type >= MT_LIGHTNING_FLOOR
			&& inflictor->type <= MT_LIGHTNING_ZAP))
		{
			if(P_Random() < 96)
			{
				target->flags |= MF_JUSTHIT; // fight back!
				setMobjState(target, target->info->painstate);
			}
			else
			{ // "electrocute" the target
				target->frame |= FF_FULLBRIGHT;
				if(target->flags&MF_COUNTKILL && P_Random() < 128
				&& !isSoundPlaying(target, SFX_PUPPYBEAT))
				{
					if ((target->type == MT_CENTAUR) ||
						(target->type == MT_CENTAURLEADER) ||
						(target->type == MT_ETTIN))
					{
						startSound(target, SFX_PUPPYBEAT);
					}
				}
			}
		}
		else
		{
			target->flags |= MF_JUSTHIT; // fight back!
			setMobjState(target, target->info->painstate);	
			if(inflictor && inflictor->type == MT_POISONCLOUD)
			{
				if(target->flags&MF_COUNTKILL && P_Random() < 128
				&& !isSoundPlaying(target, SFX_PUPPYBEAT))
				{
					if ((target->type == MT_CENTAUR) ||
						(target->type == MT_CENTAURLEADER) ||
						(target->type == MT_ETTIN))
					{
						startSound(target, SFX_PUPPYBEAT);
					}
				}
			}
		}
	}
	target->reactiontime = 0; // we're awake now...
	if(!target->threshold && source && !(source->flags2&MF2_BOSS)
		&& !(target->type == MT_BISHOP) && !(target->type == MT_MINOTAUR))
	{
		// Target actor is not intent on another actor,
		// so make him chase after source
		if((target->type == MT_CENTAUR && source->type == MT_CENTAURLEADER)
			|| (target->type == MT_CENTAURLEADER 
				&& source->type == MT_CENTAUR))
		{
			return;
		}
		target->target = source;
		target->threshold = BASETHRESHOLD;
		if(target->state == &stateTable[target->info->spawnstate]
			&& target->info->seestate != S_NULL)
		{
			setMobjState(target, target->info->seestate);
		}
	}
}

