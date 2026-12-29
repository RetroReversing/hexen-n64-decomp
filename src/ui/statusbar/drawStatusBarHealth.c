#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
void drawPatchAt(s32, s32, s32);
s32 cacheLumpNum();
extern s16 netgame;
extern char playerClassMap[];
extern s32 consolePlayerNum;
extern char displayedHealth[];
extern s16 D_80149072;
extern s16 D_80149074;
extern s16 D_801490AA;
extern s16 D_801490AC;
extern s32 statusBarYOffset;

/* Draws the health-dependent status bar pieces (life gem and chain) for the console player, using health clamped to 0-100. */ void drawStatusBarHealth(void) {
    s32 health;

    health = *(s32 *)(displayedHealth + (consolePlayerNum * 4));
    if (health < 0) {
        health = 0;
    }
    if (health >= 0x65) {
        health = 0x64;
    }
    drawPatchAt(((s32) ((s32) (health * 0xC4) / 100) % 9) + 0x1C, statusBarYOffset + 0xDF, cacheLumpNum(*(s16 *)(playerClassMap + (consolePlayerNum * 2)) + D_801490AA, 0x62));
    if (netgame == 0) {
        drawPatchAt(((s32) (health * 0xB) / 5) + 7, statusBarYOffset + 0xDF, cacheLumpNum((*(s16 *)(playerClassMap + (consolePlayerNum * 2)) * 4) + D_801490AC + 1, 0x62));
    } else {
        drawPatchAt(((s32) (health * 0xB) / 5) + 7, statusBarYOffset + 0xDF, cacheLumpNum((*(s16 *)(playerClassMap + (consolePlayerNum * 2)) * 4) + D_801490AC + consolePlayerNum, 0x62));
    }
    drawPatchAt(0, statusBarYOffset + 0xDF, cacheLumpNum(D_80149072, 0x62));
    drawPatchAt(0x115, statusBarYOffset + 0xDF, cacheLumpNum(D_80149074, 0x62));
}

