#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
void startSound(s32, s32);
s32 spawnPlayerMissile(s32, s32, void *);
extern s32 weaponManaCost;

/* Fires the player's weapon: spends its mana cost from both mana pools, spawns the missile, clears two 16-bit fields at 0x158/0x15A and plays the fire sound. */ void playerFireWeaponSpendMana(void *player, s32 unused) {
    *(s16 *)((u8 *)player + 0xF4) = *(s16 *)((u8 *)player + 0xF4) - *(s32 *)((u8 *)&weaponManaCost + (*(s16 *)((u8 *)player + 0xE8) * 4) + (*(s16 *)((u8 *)player + 0xE) * 0x10));
    *(s16 *)((u8 *)player + 0xF6) = *(s16 *)((u8 *)player + 0xF6) - *(s32 *)((u8 *)&weaponManaCost + (*(s16 *)((u8 *)player + 0xE8) * 4) + (*(s16 *)((u8 *)player + 0xE) * 0x10));
    spawnPlayerMissile(*(s32 *)player, 0xF9, player);
    *(s16 *)((u8 *)player + 0x158) = 0;
    *(s16 *)((u8 *)player + 0x15A) = 0;
    startSound(*(s32 *)player, 0xC0);
}

