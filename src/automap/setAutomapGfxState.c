#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } Gfx;
extern Gfx *gDisplayListPos;
extern u8 orthoMtx[], automapModelMtx[];
void drawViewportBorders(s32);

/* Appends the automap's fixed display-list state: clears the viewport borders,
 * loads the ortho and model matrices, and sets the render modes the automap uses. */
void setAutomapGfxState(void) {
    drawViewportBorders(-1);
    { Gfx *g = gDisplayListPos++; g->w0 = 0x01030040; g->w1 = (u32) orthoMtx; }
    { Gfx *g = gDisplayListPos++; g->w0 = 0x01020040; g->w1 = (u32) automapModelMtx; }
    { Gfx *g = gDisplayListPos++; g->w0 = 0xBA001402; g->w1 = 0; }
    { Gfx *g = gDisplayListPos++; g->w0 = 0xB6000000; g->w1 = 5; }
    { Gfx *g = gDisplayListPos++; g->w0 = 0xB900031D; g->w1 = 0x0F0A7008; }
}

