#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
void intermissionFlushAudio(void);
void gfxBeginFrameForLayout(void);
void gfxSubmitFrameAndSwapPalette(void);
void submitGfxTask(void);
void waitGfxTaskDone(void);
s32 getLumpNumForName(void *);
void drawPatchAt(s32, s32, s32);
void resetTriBatches();
void gfxFlushTriBatches();
s32 cacheLumpNum(s32, s32);
void setAutomapGfxState();
void drawCenteredMsg(void *, s32);
void drawMapBriefing(s32);
void initFireIntro();
extern s32 gfxFrameActive;
extern s16 deathmatch;
extern s8 D_80144BF4;
extern u8 s_PRESS_ANY_BUTTON_TO_8013BAEC;
extern u8 s_teleicon_8013BAE0;

/* Draws the map briefing screen for a map: the teleport icon in deathmatch, the briefing text and a "press any button" prompt. Then hands over to the intro fire effect. */
void showMapBriefingScreen(s32 arg0) {
    s32 teleIconLump;

    intermissionFlushAudio();
    teleIconLump = cacheLumpNum(getLumpNumForName(&s_teleicon_8013BAE0), 0x62);
    D_80144BF4 = 0;
    gfxSubmitFrameAndSwapPalette();
    gfxBeginFrameForLayout();
    setAutomapGfxState();
    resetTriBatches();
    if (deathmatch != 0) {
        drawPatchAt(0x64, 0x49, teleIconLump);
    }
    gfxFlushTriBatches();
    gfxSubmitFrameAndSwapPalette();
    gfxBeginFrameForLayout();
    setAutomapGfxState();
    drawMapBriefing(arg0);
    drawCenteredMsg(&s_PRESS_ANY_BUTTON_TO_8013BAEC, 0xC8);
    gfxFlushTriBatches();
    gfxFrameActive = 0;
    submitGfxTask();
    waitGfxTaskDone();
    initFireIntro();
}
