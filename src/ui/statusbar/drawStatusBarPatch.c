#include "decompdecomp_sync_37f79d123d07f140be0b.h"
#line 1 "func.c"
typedef struct { s16 ob[3]; u16 flag; s16 tc[2]; s8 cn[4]; } hx_vtx_t;
extern hx_vtx_t *gVtxPos;
extern u8 *patchSegmentBase;
s16 *cacheLumpNum(s32, s32);
void gfxBeginTriBatch(s32, s32, s32, s32, s32);
void gfxReserveVerts(s32);
void gfxAddTri(s32, s32, s32);
#define CN gVtxPos->cn[0] = gVtxPos->cn[1] = gVtxPos->cn[2] = 0; gVtxPos++;
/* Draws a cached patch lump as a textured quad into the status bar display list at (x, y), clipped on the left by x. */ void drawStatusBarPatch(s32 lumpNum, s32 x, s32 y) {
    s16 *patchData;
    s32 texAddr;

    patchData = cacheLumpNum(lumpNum, 0x62);
    texAddr = (((u8 *) patchData - patchSegmentBase) + 0x10) | 0x3000000;
    gfxBeginTriBatch(texAddr, patchData[0], patchData[1], 0, 0);
    gVtxPos->ob[0] = 0x37 - x;
    gVtxPos->ob[1] = y;
    gVtxPos->ob[2] = gVtxPos->tc[1] = 0;
    gVtxPos->tc[0] = (0x16 - x) << 5;
    CN
    gVtxPos->ob[0] = 0x37;
    gVtxPos->ob[1] = y;
    gVtxPos->ob[2] = gVtxPos->tc[1] = 0;
    gVtxPos->tc[0] = 0x2C0;
    CN
    gVtxPos->ob[0] = 0x37;
    gVtxPos->ob[1] = y + 1;
    gVtxPos->ob[2] = 0;
    gVtxPos->tc[0] = 0x2C0;
    gVtxPos->tc[1] = 0x20;
    CN
    gVtxPos->ob[0] = 0x37 - x;
    gVtxPos->ob[1] = y + 1;
    gVtxPos->ob[2] = 0;
    gVtxPos->tc[0] = (0x16 - x) << 5;
    gVtxPos->tc[1] = 0x20;
    CN
    gfxReserveVerts(4);
    gfxAddTri(0, 1, 2);
    gfxAddTri(0, 2, 3);
}

