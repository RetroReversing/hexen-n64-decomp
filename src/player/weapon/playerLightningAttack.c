#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
void playerFireLightning(s32, void *);
extern s32 weaponManaCost[];

/* Mage lightning attack: fires the bolts, then drains the second mana pool by the ready weapon's cost for this class. */ void playerLightningAttack(void *player, s32 arg1) {
    playerFireLightning(*(s32 *)player, player);
    *(s16 *)((u8 *)player + 0xF6) = (s16) (*(s16 *)((u8 *)player + 0xF6) - *(s32 *)((u8 *)weaponManaCost + (*(s16 *)((u8 *)player + 0xE8) * 4) + (*(s16 *)((u8 *)player + 0xE) * 0x10)));
}
