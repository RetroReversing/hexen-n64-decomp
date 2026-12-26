#include "common.h"

s32 setPsprite();
extern char D_801313EA[];
/* Drops the ready weapon: sets its psprite to the weapon's down state for this player's class. */
void playerDropWeapon(player_t *player) {
    setPsprite(player, 0, *(s16 *)(D_801313EA + (player->readyweapon * 0x70) + (player->pclass * 0x1C)));
}
