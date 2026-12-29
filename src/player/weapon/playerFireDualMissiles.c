#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
extern s32 weaponManaCost[][4];

void startSound(s32, s32);
void *spawnPlayerMissileAngle(void *, s32, s32, void *);

/* Dual-missile attack: spends the ready weapon's mana, fires two missiles angled a few degrees either side of the player's facing, then plays the fire sound. */
void playerFireDualMissiles(player_t *player, s32 unused) {
    void *leftMissile;
    void *mo;
    void *rightMissile;
    s32 *home1 = &unused;

    player->mana[0] = player->mana[0] - weaponManaCost[player->pclass][player->readyweapon];
    mo = player->mo;
    leftMissile = spawnPlayerMissileAngle(mo, 0xEE, ((mobj_t *)mo)->angle + 0xFDDDDDDE, player);
    if (leftMissile != NULL) {
        ((mobj_t *)leftMissile)->special2 = 0x20;
    }
    rightMissile = spawnPlayerMissileAngle(mo, 0xEE, ((mobj_t *)mo)->angle + 0x02222222, player);
    if (rightMissile != NULL) {
        ((mobj_t *)rightMissile)->special2 = 0;
    }
    startSound((s32)player->mo, 0x44);
}

