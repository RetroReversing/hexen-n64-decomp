#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
extern s32 menuPlayerCount;
extern s16 optDeathmatch;
extern s16 optMonsters;
extern s16 optRespawn;
extern s32 optLevelWarp;
extern s32 optTimeLimit;
extern char D_8013C154[], D_8013C160[], D_8013C16C[], D_8013C174[], D_8013C17C[], D_8013C188[], D_8013C190[], D_8013C198[], D_8013C1A0[], D_8013C1A8[], D_8013C1B0[], D_8013C1BC[], D_8013C1C4[], D_8013C1D0[], D_8013C1DC[];
void drawMenuHeader(char *, s32);
void setMenuFade(s32);
void drawMenuText(char *, s32, s32);
void func_80055564(char *, char *, s32);
s32 validateMapNumber(s32);
char *getMapTitle(s32);
void drawMenuSubText(char *, s32, s32);
void resetMenuFade(void);
/* Draws the deathmatch game options screen: header, each option's label and value, and the time-limit line; deathmatch-only rows are faded when deathmatch is off. */ void drawGameOptionsMenu(void) {
    char valueText[32];

    drawMenuHeader(D_8013C154, 0x10);
    if (menuPlayerCount == 1) {
        setMenuFade(0x80);
    }
    drawMenuText(D_8013C160, 0x50, 0x3A);
    if (optDeathmatch) {
        drawMenuText(D_8013C16C, 0xC8, 0x3A);
    } else {
        drawMenuText(D_8013C174, 0xC8, 0x3A);
    }
    if (!optDeathmatch) {
        setMenuFade(0x80);
    }
    drawMenuText(D_8013C17C, 0x50, 0x62);
    if (optMonsters) {
        drawMenuText(D_8013C188, 0xC8, 0x62);
    } else {
        drawMenuText(D_8013C190, 0xC8, 0x62);
    }
    drawMenuText(D_8013C198, 0x50, 0x76);
    if (optRespawn) {
        drawMenuText(D_8013C1A0, 0xC8, 0x76);
    } else {
        drawMenuText(D_8013C1A8, 0xC8, 0x76);
    }
    drawMenuText(D_8013C1B0, 0x50, 0x8A);
    func_80055564(valueText, D_8013C1BC, optLevelWarp);
    drawMenuText(valueText, 0xC8, 0x8A);
    drawMenuSubText(getMapTitle(validateMapNumber(optLevelWarp)), 0x50, 0x9E);
    drawMenuText(D_8013C1C4, 0x50, 0xB2);
    if (optTimeLimit) {
        func_80055564(valueText, D_8013C1D0, optTimeLimit / 1800);
        drawMenuText(valueText, 0xC8, 0xB2);
    } else {
        drawMenuText(D_8013C1DC, 0xC8, 0xB2);
    }
    resetMenuFade();
}

