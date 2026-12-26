#include "common.h"

extern s32 cheatFlags;
extern s32 menuPlayerNum;
extern s32 gameSkill;
extern player_t players[];

/* Flips cheat bit 0 for the menu-selected player, when cheatFlags bit 1 is set and the skill is not 4 (the arg is unused). */
void menuToggleCheat(s32 arg0) {
    if ((gameSkill != 4) && (cheatFlags & 2)) {
        players[menuPlayerNum].cheats ^= 1;
    }
}
