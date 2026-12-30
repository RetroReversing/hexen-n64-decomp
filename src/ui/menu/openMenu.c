#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
void startSound(s32, s32);
s32 getLumpNumForName(char *);
s32 cacheLumpNum(s32, s32);
s32 mapInfoCluster(s32);
void closeMessage();
void pakResetNameEntry();
extern char lumpNameMenuBackground[];
extern s32 menuOpenFlag;
extern s32 mainMenuPage;
extern s32 D_80136764;
extern s32 D_80136C38;
extern s32 menuPlayerNum;
extern s32 prevMenuPlayerNum;
extern s16 gameState;
extern s32 prevMap;
extern s16 paused;
extern s16 demoplayback;
extern s32 attractTimer;
extern s16 menuActive;
extern s32 *currentMenu;
extern s32 menuStackDepth;
extern s32 itemOn;
extern s32 titleAnimTick;
extern s16 D_8014A650;
extern s32 D_8014A670;
extern s32 cheatMap;
extern s16 D_8014A6BC;
extern s32 menuHeaderFrames[3];
extern s16 cheatEntryPending;
extern s32 viewportLayout;

/* Opens the menu from the in-game menu: picks the main or view-layout page, loads the three cursor lumps, pauses the game and plays the menu sound. */ void openMenu(s32 arg0) {
    s32 var_s1;
    s32 i;

    if ((gameState != 3) && (demoplayback == 0)) {
        if (arg0 < viewportLayout) {
            menuPlayerNum = arg0;
            currentMenu = &D_80136764;
            *(s32 *)((u8 *)&D_80136C38 + 0xC) = 8;
            goto block_6;
        }
    } else if (arg0 == 0) {
        menuPlayerNum = 0;
        currentMenu = &mainMenuPage;
        *(s32 *)((u8 *)&D_80136C38 + 0xC) = 6;
block_6:
        if (*(s32 *)((u8 *)&D_80136C38 + 0x14) >= *(s32 *)((u8 *)&D_80136C38 + 0xC)) {
            *(s32 *)((u8 *)&D_80136C38 + 0x14) = 0;
        }
        if (menuActive == 0) {
            menuStackDepth = 0;
            var_s1 = getLumpNumForName(lumpNameMenuBackground);
            for (i = 0; i < 3; i++) {
                menuHeaderFrames[i] = cacheLumpNum(var_s1++, 1);
            }
            if (attractTimer < 0xFA) {
                attractTimer = 0xFA;
            }
            menuActive = 1;
            titleAnimTick = 0;
            prevMenuPlayerNum = menuPlayerNum;
            itemOn = *(s32 *)((u8 *)currentMenu + 0x14);
            if (demoplayback == 0) {
                paused = 1;
            }
            startSound(0, 0x24);
            D_8014A670 = 0;
            D_8014A650 = 0;
            closeMessage();
            pakResetNameEntry();
            cheatEntryPending = 0;
            D_8014A6BC = 0;
            if ((gameState != 3) && (demoplayback == 0)) {
                cheatMap = mapInfoCluster(prevMap);
            } else {
                cheatMap = 0;
            }
            menuOpenFlag = 1;
        }
    }
}


