#include "decompdecomp_sync_37f79d123d07f140be0b.h"
#line 1 "func.c"
typedef struct { s16 x, y, z, f, s, t; s8 r, g, b, a; } Vt;
typedef struct { s16 width, height, leftoffset, topoffset, pad; } pat_t;
extern s16 patchScaleEnabled;
extern u8 *patchSegmentBase;
extern Vt *gVtxPos;
extern s32 gTriBatchLast;
void gfxBeginTriBatch(s32, s16, s16, s16, s32);
void gfxReserveVerts(s32);
void gfxAddTri(s16, s16, s16);
void gfxFlushTriBatches(void);
void drawPatchScaled(s32, s32, pat_t *, s16, s32);

/* Draws a pat_t patch at (x, y) as textured triangle pairs, one strip of rows per
 * batch, tinted with col. Patches with scaling enabled go through drawPatchScaled. */
void drawPatch(s32 x, s32 y, pat_t *patch, s16 col)
{
    s32 addr;
    s32 height;
    s32 h;
    s32 width;
    s32 row;
    s32 next;
    s32 drawWidth;

    if (patchScaleEnabled)
    {
        drawPatchScaled(x, y, patch, col, 2);
        return;
    }

    addr = ((u8 *)patch - patchSegmentBase + 0x10) | 0x03000000;
    x -= patch->leftoffset;
    y -= patch->topoffset;
    width = patch->width;
    drawWidth = width - patch->pad;
    h = 0x800 / width;
    height = patch->height;
    for (row = 0; row < height; row = next)
    {
        next = row + h;
        if (next > height)
        {
            h = height - row;
            next = row + h;
        }
        if (gTriBatchLast + 4 > 32)
            gfxFlushTriBatches();
        gfxBeginTriBatch(row * width + addr, width, h, 0, 0);
        gVtxPos->x = x;
        gVtxPos->y = y + row;
        gVtxPos->z = gVtxPos->s = gVtxPos->t = 0;
        gVtxPos->r = gVtxPos->g = gVtxPos->b = col;
        gVtxPos++;
        gVtxPos->x = x + drawWidth;
        gVtxPos->y = y + row;
        gVtxPos->z = gVtxPos->t = 0;
        gVtxPos->s = drawWidth << 5;
        gVtxPos->r = gVtxPos->g = gVtxPos->b = col;
        gVtxPos++;
        gVtxPos->x = x + drawWidth;
        gVtxPos->y = y + row + h;
        gVtxPos->z = 0;
        gVtxPos->s = drawWidth << 5;
        gVtxPos->t = h << 5;
        gVtxPos->r = gVtxPos->g = gVtxPos->b = col;
        gVtxPos++;
        gVtxPos->x = x;
        gVtxPos->y = y + row + h;
        gVtxPos->z = gVtxPos->s = 0;
        gVtxPos->t = h << 5;
        gVtxPos->r = gVtxPos->g = gVtxPos->b = col;
        gVtxPos++;
        gfxReserveVerts(4);
        gfxAddTri(0, 1, 2);
        gfxAddTri(0, 2, 3);
    }
}

