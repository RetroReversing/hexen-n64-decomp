#include "decompdecomp_sync_37f79d123d07f140be0b.h"
#line 1 "func.c"
typedef struct { short ob[3]; unsigned short flag; short tc[2]; unsigned char cn[4]; } Vtx_t;
typedef union { Vtx_t v; long long int force_structure_alignment; } Vtx;
typedef union { struct { unsigned int w0, w1; } words; long long int force_structure_alignment; } Gfx;
typedef struct { s32 x, y; } fpoint_t;
typedef struct { fpoint_t a, b; } fline_t;
extern Gfx *gDisplayListPos, *gDisplayListEnd;
extern Vtx *gVtxPos, *gVtxLimit;
extern s32 gfxFrameActive, consolePlayer;
extern s32 automapViewX, automapViewY, automapViewW, automapViewH;
extern s32 automapColorR, automapColorG, automapColorB;
extern fixed_t amScaleMtofByPlayer[4];
void setAutomapColor(s32 colorIndex);
s32 automapLineAlpha(s32 x, s32 y);
void gfxSubmitFrame(void);
void gfxBeginFrame(s32 mode);
void setAutomapGfxState(void);
void drawViewportBorders(s32 pnum);

/* Draws one automap line as a two-vertex display-list segment, fading with distance from the view centre. */
void drawAutomapLine(fline_t *line, s32 colorIndex) {
    s32 alphaA, alphaB, lineWidth;

    lineWidth = (amScaleMtofByPlayer[consolePlayer] >> 8) / 270;
    setAutomapColor(colorIndex);
    alphaA = automapLineAlpha(line->a.x, line->a.y);
    alphaB = automapLineAlpha(line->b.x, line->b.y);
    if (gDisplayListPos > gDisplayListEnd || gVtxPos > gVtxLimit) {
        gfxSubmitFrame();
        gfxBeginFrame(3);
        setAutomapGfxState();
        drawViewportBorders(consolePlayer);
        gfxFrameActive = 0;
    }
    gVtxPos->v.ob[0] = line->a.x;
    gVtxPos->v.ob[1] = line->a.y;
    gVtxPos->v.ob[2] = 0;
    gVtxPos->v.tc[0] = gVtxPos->v.tc[1] = 0;
    gVtxPos->v.cn[0] = automapColorR;
    gVtxPos->v.cn[1] = automapColorG;
    gVtxPos->v.cn[2] = automapColorB;
    gVtxPos->v.cn[3] = alphaA;
    gVtxPos++;
    gVtxPos->v.ob[0] = line->b.x;
    gVtxPos->v.ob[1] = line->b.y;
    gVtxPos->v.ob[2] = 0;
    gVtxPos->v.tc[0] = gVtxPos->v.tc[1] = 0;
    gVtxPos->v.cn[0] = automapColorR;
    gVtxPos->v.cn[1] = automapColorG;
    gVtxPos->v.cn[2] = automapColorB;
    gVtxPos->v.cn[3] = alphaB;
    gVtxPos++;
    { Gfx *_g = (Gfx *)((gDisplayListPos++)); _g->words.w0 = (((unsigned int) (((unsigned int)((4)) & ((0x01 << (8)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(((0)*2)) & ((0x01 << (8)) - 1)) << (16))) | ((unsigned int) (((unsigned int)((((2)<<10)|(sizeof(Vtx)*(2)-1))) & ((0x01 << (16)) - 1)) << (0)))); _g->words.w1 = (unsigned int)((gVtxPos - 2)); };
    { Gfx *_g = (Gfx *)(gDisplayListPos++); _g->words.w0 = ((unsigned int) (((unsigned int)((-65 -10)) & ((0x01 << (8)) - 1)) << (24))); _g->words.w1 = (((0) == 0) ? (((unsigned int) (((unsigned int)((0)*2) & ((0x01 << (8)) - 1)) << (16)))|((unsigned int) (((unsigned int)((1)*2) & ((0x01 << (8)) - 1)) << (8)))|((unsigned int) (((unsigned int)((lineWidth)) & ((0x01 << (8)) - 1)) << (0)))): (((unsigned int) (((unsigned int)((1)*2) & ((0x01 << (8)) - 1)) << (16)))|((unsigned int) (((unsigned int)((0)*2) & ((0x01 << (8)) - 1)) << (8)))|((unsigned int) (((unsigned int)((lineWidth)) & ((0x01 << (8)) - 1)) << (0))))); };
    { Gfx *_g = (Gfx *)(gDisplayListPos++); _g->words.w0 = ((unsigned int) (((unsigned int)(0xe7) & ((0x01 << (8)) - 1)) << (24))); _g->words.w1 = 0; };
}

