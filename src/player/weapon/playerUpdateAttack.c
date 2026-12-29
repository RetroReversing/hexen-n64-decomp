#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
/* Attack-button handling for a player: while fire is held with pending weapon 5 and the player is alive, advance the refire counter and fire; otherwise clear the refire counter and check mana. */
void playerUpdateAttack(player_t *player, s32 unused)
{
    if ((player->cmd[4] & 1) && (player->pendingweapon == 5) && (player->health != 0)) {
        player->refire = (s16) (player->refire + 1);
        playerFireWeapon();
        return;
    }
    player->refire = 0;
    checkMana();
}
