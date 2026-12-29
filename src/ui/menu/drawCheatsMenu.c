#include "decompdecomp_sync_37f79d123d07f140be0b.h"
#line 1 "func.c"
extern s32 cheatEnabledMask;
extern s32 cheatMap;
extern char D_8013C23C[], D_8013C244[], D_8013C250[], D_8013C25C[], D_8013C264[], D_8013C26C[];
void drawMenuHeader(char *, s32);
s32 validateMapNumber(s32);
char *getMapTitle(s32);
void drawMenuSubText(char *, s32, s32);
void drawMenuCheatOption(s32, char *, s32, s32);
void resetMenuFade(void);
void checkCheatEntry(void);

/* Draws the cheats menu: a title, the current map name, and one toggle or option row per cheat. */
void drawCheatsMenu(void) {
    drawMenuHeader(D_8013C23C, 0x10);
    drawMenuSubText(getMapTitle(validateMapNumber(cheatMap)), 0x58, 0x7A);
    drawMenuCheatOption(cheatEnabledMask & 1, D_8013C244, 2, 0);
    drawMenuCheatOption(cheatEnabledMask & 2, D_8013C250, 1, 1);
    drawMenuCheatOption(cheatEnabledMask & 4, D_8013C25C, cheatMap + 0x100, 2);
    drawMenuCheatOption(cheatEnabledMask & 8, D_8013C264, 0, 4);
    drawMenuCheatOption(cheatEnabledMask & 0x10, D_8013C26C, 0, 5);
    resetMenuFade();
    checkCheatEntry();
}
