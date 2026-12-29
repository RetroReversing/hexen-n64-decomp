#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
void startSound();
s32 playerFireSeekingMissile();
extern char weaponManaCost[];

/* Takes the current weapon's mana cost off both mana pools, runs the weapon attack helper (playerFireSeekingMissile) three times, plays the attack sound and clears the two timers at 0x158 and 0x15A. */ /* Takes the current weapon's mana cost off both mana pools, fires the weapon's three attack pieces, plays the attack sound and clears the two timers at 0x158 and 0x15A. */ void playerSpendWeaponMana(s8 *player, s32 arg1) {
    s32 temp_a1;
    s8 *temp_a0;
    s32 *cost;

    cost = (s32 *)(weaponManaCost + *(s16 *)(player + 0xE8) * 4 + *(s16 *)(player + 0xE) * 0x10);
    *(s16 *)(player + 0xF4) -= *cost;
    *(s16 *)(player + 0xF6) -= *cost;
    temp_a0 = *(s8 **)player;
    temp_a1 = *(s32 *)(temp_a0 + 0x20);
    playerFireSeekingMissile(temp_a0, temp_a1);
    playerFireSeekingMissile(temp_a0, temp_a1 + 0xFC71C720);
    playerFireSeekingMissile(temp_a0, temp_a1 + 0x038E38E0);
    startSound(*(s32 *)player, 0x51);
    *(s16 *)(player + 0x158) = 0;
    *(s16 *)(player + 0x15A) = 0;
}

