#include "common.h"

/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
void gfxWaitTaskDone();
void gfxSubmitFrameAndSwapPalette();
void waitGfxTaskDone();
void audioSetMusicState();
s32 getLumpNumForName(s32);
void drawMenuText();
void resetMenuFade();
void startFilesMenuLoad();
void drawPatchAt(s32, s32, s32); /* matched callee */
s32 gfxFlushTriBatches();
s32 cacheLumpNum();
s32 drawCenteredMenuText();
s32 setMenuFade();
s32 packHubState();
s32 loadHubWithIcon();
s32 drawMenuHeader();
s32 closeMenu();
extern s32 intermissionLoaded;
extern s32 D_80131944;
extern s32 D_80136690;
extern s32 D_801369F0;
extern s32 menuPlayerNum;
extern s16 gameState;
extern char D_8013DA8C[];
extern s16 demoplayback;
extern u32 loadGameState;
extern s32 loadGameTimer;
extern s32 messageActive;
extern s16 messageConfirmed;
extern s32 smallZoneBuf;
extern s32 s_FILES_MENU_8013BF3C;
extern s32 s_IS_RESET_IN_ANY_WAY_8013BFA8;
extern s32 s_SAVE_GAME_8013BF48;
extern s32 s_SURVIVE_IF_THE_CONTROL_8013BF8C;
extern s32 s_TEMPORARY_LOAD_8013BFC8;
extern s32 s_TEMPORARY_SAVE_8013BF54;
extern s32 s_TEMPORARY_SAVE_8013BF64;
extern s32 s_THIS_SAVE_GAME_WILL_NOT_8013BF74;
extern s32 s_saveicon_8013BFBC;
extern s32 s_LOADICON_8013BFD8;

/* Per-frame state machine for the save/load game menu: draws the files menu and runs the save or load step selected by loadGameState. */ void saveGameMenuTick(void) {
    switch (loadGameState) {
    case 0:
        if (messageActive == 0) {
            startFilesMenuLoad(0);
        }
        /* fallthrough */
    case 1:
        do { drawMenuHeader(&s_FILES_MENU_8013BF3C, 0x10); } while (0);
        if (messageConfirmed != 0) {
            messageConfirmed = 0;
            loadGameState += 1;
        }
        if ((gameState != 0) || (demoplayback != 0) || (*(s16 *)(D_8013DA8C + (menuPlayerNum * 0x19C)) == 1)) {
            setMenuFade(0x80);
        }
        drawMenuText((s32) &s_SAVE_GAME_8013BF48, 0x58, 0x5E);
        drawMenuText((s32) &s_TEMPORARY_SAVE_8013BF54, 0x58, 0x9A);
        resetMenuFade();
        return;
    case 2:
        audioSetMusicState(0xA);
        intermissionLoaded = 0;
        drawMenuHeader(&s_TEMPORARY_SAVE_8013BF64, 0x10);
        drawCenteredMenuText(&s_THIS_SAVE_GAME_WILL_NOT_8013BF74, 0x38);
        drawCenteredMenuText(&s_SURVIVE_IF_THE_CONTROL_8013BF8C, 0x4C);
        drawCenteredMenuText(&s_IS_RESET_IN_ANY_WAY_8013BFA8, 0x60);
        drawPatchAt(0x64, 0xA4, cacheLumpNum(getLumpNumForName((s32) &s_saveicon_8013BFBC), 0x62));
        D_801369F0 = 0;
        loadGameTimer = 0x190;
        loadGameState += 1;
        /* fallthrough */
    case 3:
        gfxFlushTriBatches();
        gfxSubmitFrameAndSwapPalette();
        waitGfxTaskDone();
        packHubState(&smallZoneBuf);
        D_80136690 = 1;
        gfxWaitTaskDone();
        D_80131944 = 1;
        closeMenu();
        return;
    case 4:
        drawMenuHeader(&s_TEMPORARY_LOAD_8013BFC8, 0x10);
        drawPatchAt(0x64, 0x64, cacheLumpNum(getLumpNumForName((s32) &s_LOADICON_8013BFD8), 0x62));
        D_801369F0 = 0;
        loadGameTimer = 0x190;
        loadGameState += 1;
        return;
    case 5:
        loadHubWithIcon(smallZoneBuf);
        /* fallthrough */
    default:
        return;
    }
}
