#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
void showHudMessage(u8 *, s32, s32);
s32 giveArtifact(void *, s16, s32);
extern s32 cheatEnabledMask;
extern s32 menuPlayerNum;
extern s32 gameSkill;
extern u8 players[];
extern u8 s_ALL_PUZZLE_ITEMS_8013C650;

/* Puzzle-item cheat: when enabled and not on nightmare skill (4), gives the
 * current player one of each puzzle artifact (types 0x10 to 0x20) and shows a message. */
void cheatGivePuzzleItems(s32 arg0) {
    s32 itemType;

    if (cheatEnabledMask & 0x100) {
        itemType = 0x10;
        if (gameSkill != 4) {
            do {
                giveArtifact(players + (menuPlayerNum * 0x19C), (s16) itemType, 0);
                itemType += 1;
            } while (itemType != 0x21);
            showHudMessage(&s_ALL_PUZZLE_ITEMS_8013C650, 0x28, 0x1E);
        }
    }
}

