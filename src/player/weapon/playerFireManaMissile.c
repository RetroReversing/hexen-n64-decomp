#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
mobj_t *spawnPlayerMissile(mobj_t *, s32);
extern s32 weaponManaCost[][4];

/* Fires the ready weapon's mana missile if the player's mobj is active: spends mana for the ready weapon and spawns missile 0xE9 with special1 cleared. */
void playerFireManaMissile(player_t *player, s32 unused) {
    mobj_t *mo;
    mobj_t *missile;

    mo = player->mo;
    if (mo->special1 != 0) {
        player->mana[1] = (s16)(player->mana[1] - weaponManaCost[player->pclass][player->readyweapon]);
        missile = spawnPlayerMissile(mo, 0xE9);
        if (missile != NULL) {
            missile->special1 = 0;
        }
    }
}

