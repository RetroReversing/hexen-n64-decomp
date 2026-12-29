#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
extern s32 sfxDisabled, tickerHold;
extern s16 gameState, demoplayback;
extern u8 D_80144BF4;
void resetTriBatches(void), fadeFramebufferForever(void), renderViewportLayout(void), dlLoadTintPalette(void), setAutomapGfxState(void);
void gfxSubmitFrameAndSwapPalette(void), gfxBeginFrameForLayout(void), intermissionDrawScreen(void), drawIntermissionScreen(void), drawTitleBitmap(void);
void setDrawPassFunc(void (*)(void)), drawPlayerMessages(void), tickerUpdate(void), drawMenuAndPakStatus(void), gfxFlushTriBatches(void);

/* Draws one frame for the current game state (level view, automap, intermission or finale), then overlays messages, the pause/ticker hold and pak status, and flushes the display list. */ void drawGameFrame(void) {
    resetTriBatches();
    if (sfxDisabled) {
        fadeFramebufferForever();
    }
    switch (gameState) {
    case 0:
        renderViewportLayout();
        dlLoadTintPalette();
        setAutomapGfxState();
        break;
    case 1:
        gfxSubmitFrameAndSwapPalette();
        D_80144BF4 = 0;
        gfxBeginFrameForLayout();
        setAutomapGfxState();
        intermissionDrawScreen();
        break;
    case 2:
        gfxSubmitFrameAndSwapPalette();
        D_80144BF4 = 0;
        gfxBeginFrameForLayout();
        setAutomapGfxState();
        drawIntermissionScreen();
        break;
    case 3:
        gfxSubmitFrameAndSwapPalette();
        D_80144BF4 = 0;
        gfxBeginFrameForLayout();
        setAutomapGfxState();
        drawTitleBitmap();
        break;
    }
    setDrawPassFunc(setAutomapGfxState);
    if (gameState != 3 && !demoplayback) {
        drawPlayerMessages();
    }
    if (tickerHold) {
        tickerUpdate();
    }
    drawMenuAndPakStatus();
    gfxFlushTriBatches();
}

