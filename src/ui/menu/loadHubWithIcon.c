#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
void intermissionFlushAudio(void);
void gfxBeginFrameForLayout(void);
void gfxSubmitFrameAndSwapPalette(void);
void waitGfxTaskDone(void);
s32 getLumpNumForName(char *);
void drawPatchAt(s32, s32, s32);
void gfxFlushTriBatches(void);
s32 cacheLumpNum(s32, s32);
void loadHubState(s32);
void gameResetBeforeNew(void);
void closeMenu(void);
extern char s_LOADICON_8013BF30[];
extern s16 gameAction;
extern s16 playerClassMap;
extern s32 statusBarYOffset;
extern s16 menuPicks;

/* Draws the LOADICON patch, then loads the hub state for hub and closes the menu. */
void loadHubWithIcon(s32 hub) {
    drawPatchAt(0x64, 0x44, cacheLumpNum(getLumpNumForName(s_LOADICON_8013BF30), 0x62));
    gfxFlushTriBatches();
    gfxSubmitFrameAndSwapPalette();
    intermissionFlushAudio();
    waitGfxTaskDone();
    gameResetBeforeNew();
    gameAction = 0;
    loadHubState(hub);
    closeMenu();
    statusBarYOffset = 0;
    gfxBeginFrameForLayout();
    menuPicks = playerClassMap;
}
