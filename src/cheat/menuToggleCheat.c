#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
extern s32 cheatEnabledMask;
extern s32 menuPlayerNum;
extern s32 gameSkill;
extern player_t players[];

/* Flips cheat bit 0 for the menu-selected player, when cheatEnabledMask bit 1 is set and the skill is not 4 (the arg is unused). */
void menuToggleCheat(s32 arg0) {
    if ((gameSkill != 4) && (cheatEnabledMask & 2)) {
        players[menuPlayerNum].cheats ^= 1;
    }
}

