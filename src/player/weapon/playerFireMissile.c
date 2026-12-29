#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
void startSound(s32, s32);
void *spawnPlayerMissile(s32, s32, void *);
extern s32 weaponManaCost;
extern s32 missileThinker;
/* Fires the player's missile: spawns it with the player as owner, sets its thinker and special, spends the weapon's mana and plays the fire sound. The second argument is unused. */
void playerFireMissile(player_t *player, s32 unused) {
    mobj_t *missile;

    missile = spawnPlayerMissile((s32) player->mo, 0xF5, player);
    if (missile != NULL) {
        missile->thinker.function = (void (*)()) &missileThinker;
        missile->special1 = 2;
    }
    player->mana[1] -= *(s32 *) ((u8 *) &weaponManaCost + player->pclass * 0x10 + player->readyweapon * 4);
    startSound((s32) player->mo, 0x47);
}

