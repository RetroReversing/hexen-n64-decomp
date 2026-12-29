#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
void gfxBeginFrameForLayout(void);
void gfxSubmitFrameAndSwapPalette(void);
void gfxBeginFrameNoSwap(void);
s32 gfxFlushTriBatches();
s32 renderViewportForPlayer(s32);
s32 renderPlayerView();
s32 updatePaletteTint();
extern s32 gfxFrameActive;
extern s32 skipFrameSwapFlag;
extern s32 viewportLayout;

/* Renders the player view for the current viewport layout: one view for layout 1, two or three or four split-screen views otherwise, flushing the graphics batch once per frame. */ void renderViewportLayout(void) {
    renderViewportForPlayer(0);
    if (skipFrameSwapFlag != 0) {
        skipFrameSwapFlag = 0;
    } else {
        gfxSubmitFrameAndSwapPalette();
    }
    gfxBeginFrameForLayout();
    switch (viewportLayout) {
    case 1:
        updatePaletteTint();
        renderPlayerView();
        gfxFlushTriBatches();
        skipFrameSwapFlag = 0;
        break;
    case 2:
        gfxFrameActive = 0;
        updatePaletteTint();
        renderPlayerView();
        renderViewportForPlayer(1);
        gfxBeginFrameNoSwap();
        updatePaletteTint();
        renderPlayerView();
        gfxFlushTriBatches();
        break;
    case 3:
        gfxFrameActive = 0;
        updatePaletteTint();
        renderPlayerView();
        gfxBeginFrameNoSwap();
        gfxFrameActive = 0;
        renderViewportForPlayer(1);
        updatePaletteTint();
        renderPlayerView();
        gfxBeginFrameNoSwap();
        renderViewportForPlayer(2);
        updatePaletteTint();
        renderPlayerView();
        gfxFlushTriBatches();
        break;
    default:
        gfxFrameActive = 0;
        updatePaletteTint();
        renderPlayerView();
        gfxBeginFrameNoSwap();
        gfxFrameActive = 0;
        renderViewportForPlayer(1);
        updatePaletteTint();
        renderPlayerView();
        gfxBeginFrameNoSwap();
        gfxFrameActive = 0;
        renderViewportForPlayer(2);
        updatePaletteTint();
        renderPlayerView();
        gfxBeginFrameNoSwap();
        renderViewportForPlayer(3);
        updatePaletteTint();
        renderPlayerView();
        gfxFlushTriBatches();
        break;
    }
}

