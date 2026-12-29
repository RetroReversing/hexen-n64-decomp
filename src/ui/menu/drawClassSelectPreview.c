#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
typedef struct { s32 a; s32 b; s32 c; s32 option; s32 e; } hx_item_t;
typedef struct { s32 x; s32 y; void (*drawer)(); s32 itemCount; hx_item_t *items; } hx_menu_t;
void drawMenuText(char *, s32, s32);
void drawMenuSubText(char *, s32, s32);
void setEnvColorIndex(s32);
void resetMenuFade(void);
s32 cacheLump(char *, s32);
s32 getLumpNumForName(char *);
s32 cacheLumpNum(s32, s32);
void func_80119880(s32, s32, s32);
extern s32 playerMoveMode[];
extern s32 playerAutoCenter[];
extern s32 menuPickCount;
extern s32 menuPlayerCount;
extern s32 menuPlayerNum;
extern char D_80136EC8[][8];
extern char *classPortraitLumpNames[];
extern char *classAnimLumpNames[];
extern hx_menu_t *currentMenu;
extern s32 itemOn;
extern s32 titleAnimTick;
extern char D_8013BEDC[], D_8013BEEC[], D_8013BEF4[], D_8013BF00[], D_8013BF10[], D_8013BF14[];
/* Draws the class select screen for the highlighted class: its portrait and walk-cycle frame, the player label, and the ready and status text. */ void drawClassSelectPreview(void) {
    s32 classIdx;

    drawMenuText(D_8013BEDC, 0x22, 0x18);
    if (menuPlayerCount == 1) {
        setEnvColorIndex(1);
    } else {
        setEnvColorIndex(menuPickCount);
    }
    drawMenuSubText(D_8013BEEC, 0x22, 0x2C);
    drawMenuSubText(D_80136EC8[menuPickCount], 0x50, 0x2C);
    resetMenuFade();
    classIdx = (s16) currentMenu->items[itemOn].option;
    func_80119880(0xAE, 0x1C, cacheLump(classPortraitLumpNames[classIdx], 0x62));
    func_80119880(0xC6, 0x28, cacheLumpNum(getLumpNumForName(classAnimLumpNames[classIdx]) + ((titleAnimTick >> 3) & 3), 0x62));
    if (playerAutoCenter[menuPlayerNum]) {
        drawMenuText(D_8013BEF4, 0x42, 0xC2);
    } else {
        drawMenuText(D_8013BF00, 0x42, 0xC2);
    }
    if (playerMoveMode[menuPlayerNum] == 1) {
        drawMenuText(D_8013BF10, 0x98, 0xAE);
    } else {
        drawMenuText(D_8013BF14, 0x98, 0xAE);
    }
}

