#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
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
extern s32 skipFrameSwapFlag;
extern s32 hubStatePacked;
extern s32 saveLoadPhase;
extern s32 menuPlayerNum;
extern s16 gameState;
extern char D_8013DA8C[];
extern s16 demoplayback;
extern u32 saveLoadStep;
extern s32 loadGameTimer;
extern s32 messageActive;
extern s16 messageConfirmed;
extern s32 smallZoneBuf;
extern s32 msgFilesMenuHeader;
extern s32 msgIsResetInAnyWay;
extern s32 gMsgSaveGame;
extern s32 msgSurviveIfControlDeck;
extern s32 msgTemporaryLoadHeader;
extern s32 msgTemporarySaveLabel;
extern s32 msgTemporarySaveHeader;
extern s32 msgThisSaveGameWillNot;
extern s32 lumpNameSaveIcon;
extern s32 lumpNameLoadIconSaveMenu;

/* Per-frame state machine for the save/load game menu: draws the files menu and runs the save or load step selected by saveLoadStep. */ void saveGameMenuTick(void) {
    switch (saveLoadStep) {
    case 0:
        if (messageActive == 0) {
            startFilesMenuLoad(0);
        }
        /* fallthrough */
    case 1:
        do { drawMenuHeader(&msgFilesMenuHeader, 0x10); } while (0);
        if (messageConfirmed != 0) {
            messageConfirmed = 0;
            saveLoadStep += 1;
        }
        if ((gameState != 0) || (demoplayback != 0) || (*(s16 *)(D_8013DA8C + (menuPlayerNum * 0x19C)) == 1)) {
            setMenuFade(0x80);
        }
        drawMenuText((s32) &gMsgSaveGame, 0x58, 0x5E);
        drawMenuText((s32) &msgTemporarySaveLabel, 0x58, 0x9A);
        resetMenuFade();
        return;
    case 2:
        audioSetMusicState(0xA);
        intermissionLoaded = 0;
        drawMenuHeader(&msgTemporarySaveHeader, 0x10);
        drawCenteredMenuText(&msgThisSaveGameWillNot, 0x38);
        drawCenteredMenuText(&msgSurviveIfControlDeck, 0x4C);
        drawCenteredMenuText(&msgIsResetInAnyWay, 0x60);
        drawPatchAt(0x64, 0xA4, cacheLumpNum(getLumpNumForName((s32) &lumpNameSaveIcon), 0x62));
        saveLoadPhase = 0;
        loadGameTimer = 0x190;
        saveLoadStep += 1;
        /* fallthrough */
    case 3:
        gfxFlushTriBatches();
        gfxSubmitFrameAndSwapPalette();
        waitGfxTaskDone();
        packHubState(&smallZoneBuf);
        hubStatePacked = 1;
        gfxWaitTaskDone();
        skipFrameSwapFlag = 1;
        closeMenu();
        return;
    case 4:
        drawMenuHeader(&msgTemporaryLoadHeader, 0x10);
        drawPatchAt(0x64, 0x64, cacheLumpNum(getLumpNumForName((s32) &lumpNameLoadIconSaveMenu), 0x62));
        saveLoadPhase = 0;
        loadGameTimer = 0x190;
        saveLoadStep += 1;
        return;
    case 5:
        loadHubWithIcon(smallZoneBuf);
        /* fallthrough */
    default:
        return;
    }
}

