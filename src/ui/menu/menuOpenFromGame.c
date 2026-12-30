#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
void menuClearLoadState(s32);
void menuSwitchTo(s32);
extern s32 menuPlayerNum;
extern s16 gameState;
extern s16 D_8013DA8C;
extern s16 demoplayback;
extern s32 currentMenu;
extern s32 menuStack[];
extern s32 menuStackDepth;

/* Opens menu 7 (the in-game menu) from play: remembers the current menu on menuStack
 * and switches, unless the demo is running or the viewed player is dead. */
void menuOpenFromGame(s32 unused) {
    if (gameState == 0) {
        if (demoplayback == 0) {
            if (*(s16 *)((u8 *)&D_8013DA8C + menuPlayerNum * 0x19C) != 1) {
                menuClearLoadState(0);
                menuStack[menuStackDepth] = currentMenu;
                menuStackDepth += 1;
                menuSwitchTo(7);
            }
        }
    }
}
