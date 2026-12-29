#include "decompdecomp_sync_37f79d123d07f140be0b.h"
#line 1 "func.c"
typedef struct vs { s16 x, y, z, flip, c, sA; struct vs *next; } vs_t;
typedef struct { s16 w, h, x4, x6, x8; } pch_t;
typedef struct { s16 x, y, z, f, s, t; u8 r, g, b, a; } vt_t;
extern vs_t **translucentVisLists, **opaqueVisLists;
extern s16 *translucentLumpQueue, *opaqueLumpQueue, D_801447F8[96], D_801448B8[], firstSpriteLump, patchScaleEnabled;
extern s32 patchSegmentBase;
extern s32 gTriBatchLast;
extern vt_t *gVtxPos;
pch_t *cacheLumpNum(s32, s32);
void gfxBeginTriBatch(u32, s16, s16, s32, s32);
void gfxFlushTriBatches(void);
void gfxReserveVerts(s32);
void gfxAddTri(s16, s16, s16);
void setRenderMode(s32);
/* Draws the queued sprite patches (translucent and opaque lists) as textured quads, one batch per patch and row band, using the visibility lists for placement. */ void gfxDrawSpriteQueues(void) {
s16 *queuePtr;
vs_t *visNode;
vs_t *visList;
s16 x;
s16 y;
s16 lump;
s16 z;
s16 s1;
s16 s2;
s16 maxh;
s16 row;
s16 h;
s16 width;
s16 height;
s16 w2;
s16 hh;
s16 y0;
s32 tex;
pch_t *patch;
s32 c;
s16 w;
if (translucentLumpQueue != D_801447F8) {
queuePtr = D_801447F8;
do {
while (queuePtr != opaqueLumpQueue) { lump = *queuePtr++; patch = (pch_t *)cacheLumpNum(lump + firstSpriteLump, 0x62);
row = 0; tex = (((s32)patch + 16) - patchSegmentBase) | 0x3000000; width = patch->w; maxh = 0x800 / width; height = patch->h;
w = width - patch->x8;
w2 = w;
if (patchScaleEnabled) w = w << 1;
if (queuePtr > &D_801447F8[96]) visList = translucentVisLists[lump];
else visList = opaqueVisLists[lump];
 if (height <= maxh) {
if (maxh > height) h = height;
else h = maxh; visNode = visList; gfxBeginTriBatch(tex + row * width, width, h, 0, 0);
for (;
visNode;
visNode = visNode->next) {
x = visNode->x - patch->x4; y = visNode->y; z = visNode->z;
c = visNode->c;
y0 = row;
hh = h; if (patchScaleEnabled) { y0 *= 2;
hh *= 2;
} y += y0; if (visNode->flip) { s1 = (w2 << 5); s2 = 0;
} else {
s1 = 0;
s2 = (w2 << 5);
}
if (gTriBatchLast + 4 > 32) gfxFlushTriBatches(); gVtxPos[0].x = gVtxPos[3].x = x; gVtxPos[0].y = gVtxPos[1].y = y; gVtxPos[0].z = gVtxPos[1].z = gVtxPos[2].z = gVtxPos[3].z = z;
gVtxPos[0].s = gVtxPos[3].s = s1;
gVtxPos[0].t = gVtxPos[1].t = -16;
gVtxPos[0].r = gVtxPos[0].g = gVtxPos[0].b = gVtxPos[1].r = gVtxPos[1].g = gVtxPos[1].b = gVtxPos[2].r = gVtxPos[2].g = gVtxPos[2].b = gVtxPos[3].r = gVtxPos[3].g = gVtxPos[3].b = c; gVtxPos++;
gVtxPos[1].x = x + w; gVtxPos->x = x + w;
gVtxPos[0].s = gVtxPos[1].s = s2; gVtxPos++; gVtxPos[1].y = y + hh;
gVtxPos[0].y = y + hh;
gVtxPos[1].t = ((h - 1) << 5) + 16;
gVtxPos[0].t = (((h - 1) << 5) + 16);
gVtxPos++;
gVtxPos++;
gfxReserveVerts(4); gfxAddTri(0, 1, 2);
gfxAddTri(0, 2, 3); } } else {
while (row < height) { if (row + maxh > height) h = height - row;
else h = maxh; visNode = visList; gfxBeginTriBatch(tex + row * width, width, h, 0, 0); if (visNode) do {
x = visNode->x - patch->x4; y = visNode->y; z = visNode->z;
c = visNode->c; y0 = row; hh = h; if (patchScaleEnabled) { y0 *= 2;
hh *= 2; }
y += y0;
if (visNode->flip) { s1 = (w2 << 5); s2 = 0; } else {
s1 = 0; s2 = (w2 << 5);
} if (gTriBatchLast + 4 > 32) gfxFlushTriBatches(); gVtxPos[0].x = gVtxPos[3].x = x;
gVtxPos[0].y = gVtxPos[1].y = y; gVtxPos[0].z = gVtxPos[1].z = gVtxPos[2].z = gVtxPos[3].z = z; gVtxPos[0].s = gVtxPos[3].s = s1; gVtxPos[0].t = gVtxPos[1].t = 16;
gVtxPos[0].r = gVtxPos[0].g = gVtxPos[0].b = gVtxPos[1].r = gVtxPos[1].g = gVtxPos[1].b = gVtxPos[2].r = gVtxPos[2].g = gVtxPos[2].b = gVtxPos[3].r = gVtxPos[3].g = gVtxPos[3].b = c; gVtxPos++; gVtxPos[1].x = x + w; gVtxPos[0].x = x + w;
gVtxPos[0].s = gVtxPos[1].s = s2;
gVtxPos++; gVtxPos[1].y = y + hh - 2; gVtxPos[0].y = y + hh - 2; gVtxPos[1].t = ((h - 1) << 5) - 16;
gVtxPos[0].t = ((h - 1) << 5) - 16; gVtxPos++;
gVtxPos++; gfxReserveVerts(4);
gfxAddTri(0, 1, 2); gfxAddTri(0, 2, 3); visNode = visNode->next; } while (visNode);
row = row + maxh - 2; } } }
gfxFlushTriBatches();
if (queuePtr < D_801448B8) {
queuePtr = D_801448B8; setRenderMode(1); opaqueLumpQueue = translucentLumpQueue; } } while (queuePtr != translucentLumpQueue); }
}


