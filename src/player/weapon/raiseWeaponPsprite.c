#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
void setPsprite(void *, s32, s32);
void bringUpWeapon(void *);

/* Raises the weapon sprite by one step. When it reaches the top, a dead player's weapon stays up,
   a player with no health loses the sprite, and otherwise the pending weapon is brought up. */
void raiseWeaponPsprite(player_t *player, pspdef_t *psp) {
    if (player->morphTics != 0) {
        psp->sy = 0x800000;
    } else {
        psp->sy = (s32) (psp->sy + 0x60000);
    }
    if (psp->sy >= 0x800000) {
        if (player->playerstate == 1) {
            psp->sy = 0x800000;
            return;
        }
        if (player->health == 0) {
            setPsprite(player, 0, 0);
            return;
        }
        player->readyweapon = (s16) player->pendingweapon;
        bringUpWeapon(player);
    }
}
