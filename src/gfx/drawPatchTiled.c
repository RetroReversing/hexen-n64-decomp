#include "decompdecomp_sync_37f79d123d07f140be0b.h"
#line 1 "func.c"
typedef struct { s16 x, y, z, f, s, t; s8 r, g, b, a; } Vt;
typedef struct { s16 width, height, leftoffset, topoffset, pad; } pat_t;
extern u8 *patchSegmentBase;
extern Vt *gVtxPos;
extern s32 gTriBatchLast;
void gfxBeginTriBatch(s32, s16, s16, s16, s32);
void gfxReserveVerts(s32);
void gfxAddTri(s16, s16, s16);
void gfxFlushTriBatches(void);
/* Draws a patch at (x,y) as textured quads, split into row strips that fit the 2KB texture tile; flags bit 1 mirrors horizontally and bit 2 vertically. */ void drawPatchTiled(s32 x, s32 y, pat_t *patch, s32 flags) {
    s32 addr, w2;
    s32 height;
    s32 width;
    s32 tileRow;
    s32 h;
    addr = ((u8 *)patch - patchSegmentBase + 0x10) | 0x03000000;
    x -= patch->leftoffset;
    y -= patch->topoffset;
    width = patch->width;
    w2 = width - patch->pad;
    h = 0x800 / width;
    height = patch->height;
    tileRow = 0;
    while (tileRow < height) {
        if (tileRow > 240) { tileRow += h; continue; }
        if (tileRow + h > height) {
            h = height - tileRow;
        }
        if (gTriBatchLast + 4 > 32) gfxFlushTriBatches();
        if (tileRow + h < 0) { tileRow += h; continue; }
        if (flags & 2) {
            gfxBeginTriBatch((height - tileRow - h) * width + addr, width, h, 0, 0);
            gVtxPos[0].t = gVtxPos[1].t = (h - 1) << 5;
            gVtxPos[2].t = gVtxPos[3].t = 0;
        } else {
            gfxBeginTriBatch(tileRow * width + addr, width, h, 0, 0);
            gVtxPos[0].t = gVtxPos[1].t = 0;
            gVtxPos[2].t = gVtxPos[3].t = h << 5;
        }
        if (flags & 1) {
            gVtxPos[0].s = gVtxPos[3].s = w2 << 5;
            gVtxPos[1].s = gVtxPos[2].s = 0;
        } else {
            gVtxPos[0].s = gVtxPos[3].s = 0;
            gVtxPos[1].s = gVtxPos[2].s = w2 << 5;
        }
        gVtxPos->x = x;
        gVtxPos->y = y + tileRow;
        gVtxPos->z = 0;
        gVtxPos->r = gVtxPos->g = gVtxPos->b = -1;
        gVtxPos++;
        gVtxPos->x = x + w2;
        gVtxPos->y = y + tileRow;
        gVtxPos->z = 0;
        gVtxPos->r = gVtxPos->g = gVtxPos->b = -1;
        gVtxPos++;
        gVtxPos->x = x + w2;
        gVtxPos->y = y + tileRow + h;
        gVtxPos->z = 0;
        gVtxPos->r = gVtxPos->g = gVtxPos->b = -1;
        gVtxPos++;
        gVtxPos->x = x;
        gVtxPos->y = y + tileRow + h;
        gVtxPos->z = 0;
        gVtxPos->r = gVtxPos->g = gVtxPos->b = -1;
        gVtxPos++;
        gfxReserveVerts(4);
        gfxAddTri(0, 1, 2);
        gfxAddTri(0, 2, 3);
        tileRow += h;
    }
}

