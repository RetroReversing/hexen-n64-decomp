#include "decompdecomp_sync_37f79d123d07f140be0b.h"
#line 1 "func.c"
typedef struct { s16 width, height, leftoffset, topoffset; s16 v8; } hx_patch_t;
typedef struct { s16 ob[3]; u16 flag; s16 tc[2]; s8 cn[4]; } hx_vtx_t;
extern hx_vtx_t *gVtxPos;
extern u8 *patchSegmentBase;
extern s32 gTriBatchLast;
void gfxBeginTriBatch(s32, s16, s16, s32, s32);
void gfxReserveVerts(s32);
void gfxAddTri(s32, s32, s32);
void gfxFlushTriBatches(void);
#define CN gVtxPos->cn[0] = gVtxPos->cn[1] = gVtxPos->cn[2] = alpha; gVtxPos++;
/* Draws a patch scaled by scale, in strips of rows that fit one triangle batch, tinted by alpha. */ void drawPatchScaled(s32 x, s32 y, hx_patch_t *patch, s16 alpha, s32 scale) {
    s32 texAddr;
    s32 height;
    s32 rowHeight;
    s32 width;
    s32 row;
    s32 drawWidth;

    texAddr = (((u8 *) patch - patchSegmentBase) + 0x10) | 0x3000000;
    x -= patch->leftoffset;
    y -= patch->topoffset;
    width = patch->width;
    drawWidth = width - patch->v8;
    height = patch->height;
    rowHeight = 0x800 / width;
    for (row = 0; row < height; row += rowHeight) {
        if (row + rowHeight > height) {
            rowHeight = height - row;
        }
        if (gTriBatchLast + 4 > 32) {
            gfxFlushTriBatches();
        }
        gfxBeginTriBatch(texAddr + row * width, width, rowHeight, 0, 0);
        gVtxPos->ob[0] = x;
        gVtxPos->ob[1] = (row << 1) + y;
        gVtxPos->ob[2] = gVtxPos->tc[0] = gVtxPos->tc[1] = 0;
        CN
        gVtxPos->ob[0] = x + drawWidth * scale;
        gVtxPos->ob[1] = (row << 1) + y;
        gVtxPos->ob[2] = gVtxPos->tc[1] = 0;
        gVtxPos->tc[0] = drawWidth << 5;
        CN
        gVtxPos->ob[0] = x + drawWidth * scale;
        gVtxPos->ob[1] = ((row + rowHeight) << 1) + y;
        gVtxPos->ob[2] = 0;
        gVtxPos->tc[0] = drawWidth << 5;
        gVtxPos->tc[1] = rowHeight << 5;
        CN
        gVtxPos->ob[0] = x;
        gVtxPos->ob[1] = ((row + rowHeight) << 1) + y;
        gVtxPos->ob[2] = gVtxPos->tc[0] = 0;
        gVtxPos->tc[1] = rowHeight << 5;
        CN
        gfxReserveVerts(4);
        gfxAddTri(0, 1, 2);
        gfxAddTri(0, 2, 3);
    }
}

