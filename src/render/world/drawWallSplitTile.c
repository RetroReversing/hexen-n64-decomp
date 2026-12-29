#include "decompdecomp_sync_37f79d123d07f140be0b.h"
#line 1 "func.c"
typedef struct { s16 x, y, z, f, s, t; u8 r, g, b, a; } vt_t;
typedef struct sq { struct sq *next; s16 x1, x2, y1, y2, z1, z2, w1, top, w2, r1, r2; } sq_t;
extern s16 texHalfShift, splitRowOffset, splitHeight, texHeight;
extern sq_t *curWall;
extern vt_t *gVtxPos;
extern s32 gTriBatchLast;
void gfxFlushTriBatches(void);
void gfxReserveVerts(s32);
void gfxAddTri(s16, s16, s16);
/* Walks the wall list for the current split tile and emits each visible wall row as two triangles. */ void drawWallSplitTile(void) {
s16 x1;
s16 x2;
s16 y;
s16 yb;
s16 z1;
s16 z2;
s16 top;
s16 end;
s16 t1;
s16 t2;
s16 s1;
s16 s2;
s32 r1;
s32 r2;
s16 row;
if (!texHalfShift) {
while (curWall) {
x1 = curWall->x1;
x2 = curWall->x2;
top = curWall->y1; end = curWall->y2;
z1 = curWall->z1;
z2 = curWall->z2;
r1 = curWall->r1;
r2 = curWall->r2;
s1 = curWall->w1;
s2 = (curWall->w2 + s1) << 5;
s1 <<= 5;
row = curWall->y1 + splitRowOffset - curWall->top;
while (row < end) { y = row; yb = row + splitHeight;
if (yb > end) yb = end; t1 = 0; t2 = (yb - row) << 5; if (row < top) { t1 = (top - row) << 5;
y = top;
}
row += texHeight;
if (t1 < t2) { t1 -= 16;
t2 -= 16;
if (gTriBatchLast + 4 > 32) gfxFlushTriBatches();
gVtxPos[0].x = gVtxPos[3].x = x1; gVtxPos->y = y; gVtxPos[0].z = gVtxPos[3].z = z1; gVtxPos[0].s = gVtxPos[3].s = s1; gVtxPos[0].t = gVtxPos[1].t = t1; gVtxPos[0].r = gVtxPos[0].g = gVtxPos[0].b = gVtxPos[3].r = gVtxPos[3].g = gVtxPos[3].b = r1; gVtxPos++; gVtxPos[0].x = gVtxPos[1].x = x2; gVtxPos->y = y; gVtxPos[0].z = gVtxPos[1].z = z2; gVtxPos[0].s = gVtxPos[1].s = s2; gVtxPos[0].r = gVtxPos[0].g = gVtxPos[0].b = gVtxPos[1].r = gVtxPos[1].g = gVtxPos[1].b = r2; gVtxPos++; gVtxPos->y = yb; gVtxPos[0].t = gVtxPos[1].t = t2; gVtxPos++; gVtxPos->y = yb; gVtxPos++; gfxReserveVerts(4);
gfxAddTri(0, 1, 2);
gfxAddTri(0, 2, 3); }
} curWall = curWall->next; } }
else {
while (curWall) {
x1 = curWall->x1; x2 = curWall->x2;
top = curWall->y1; end = curWall->y2; z1 = curWall->z1; z2 = curWall->z2; r1 = curWall->r1;
r2 = curWall->r2;
s1 = curWall->w1;
s2 = curWall->w2 + s1;
s1 <<= (5 - texHalfShift);
s2 <<= (5 - texHalfShift);
row = curWall->y1 + (splitRowOffset << texHalfShift) - curWall->top; while (row < end) {
y = row;
yb = row + (splitHeight << texHalfShift);
if (yb > end) yb = end;
t1 = 0;
t2 = (yb - row) << 5;
if (row < top) {
t1 = (top - row) << 5; y = top; }
row += (texHeight << texHalfShift); if (t1 < t2) {
t1 >>= texHalfShift;
t2 >>= texHalfShift; t1 -= 16;
t2 -= 16;
if (gTriBatchLast + 4 > 32) gfxFlushTriBatches(); gVtxPos[0].x = gVtxPos[3].x = x1; gVtxPos->y = y; gVtxPos[0].z = gVtxPos[3].z = z1; gVtxPos[0].s = gVtxPos[3].s = s1; gVtxPos[0].t = gVtxPos[1].t = t1; gVtxPos[0].r = gVtxPos[0].g = gVtxPos[0].b = gVtxPos[3].r = gVtxPos[3].g = gVtxPos[3].b = r1; gVtxPos++; gVtxPos[0].x = gVtxPos[1].x = x2; gVtxPos->y = y; gVtxPos[0].z = gVtxPos[1].z = z2; gVtxPos[0].s = gVtxPos[1].s = s2; gVtxPos[0].r = gVtxPos[0].g = gVtxPos[0].b = gVtxPos[1].r = gVtxPos[1].g = gVtxPos[1].b = r2; gVtxPos++; gVtxPos->y = yb; gVtxPos[0].t = gVtxPos[1].t = t2; gVtxPos++; gVtxPos->y = yb; gVtxPos++; gfxReserveVerts(4);
gfxAddTri(0, 1, 2);
gfxAddTri(0, 2, 3);
} }
curWall = curWall->next; }
}
}  
