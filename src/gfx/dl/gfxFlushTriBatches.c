#include "decompdecomp_sync_37f79d123d07f140be0b.h"
#line 1 "func.c"
typedef struct {
 short ob[3];
 unsigned short flag;
 short tc[2];
 unsigned char cn[4];
} Vtx_t;
typedef struct {
 short ob[3];
 unsigned short flag;
 short tc[2];
 signed char n[3];
 unsigned char a;
} Vtx_tn;
typedef union {
    Vtx_t v;
    Vtx_tn n;
    long long int force_structure_alignment;
} Vtx;
typedef struct {
 unsigned char flag;
 unsigned char v[3];
} Tri;
typedef struct {
 int cmd:8;
 unsigned int par:8;
 unsigned int len:16;
 unsigned int addr;
} Gdma;
typedef struct {
  int cmd:8;
  int pad:24;
  Tri tri;
} Gtri;
typedef struct {
  int cmd:8;
  int pad:24;
  Tri line;
} Gline3D;
typedef struct {
  int cmd:8;
  int pad1:24;
  int pad2:24;
  unsigned char param:8;
} Gpopmtx;
typedef struct {
  int cmd:8;
  int pad0:8;
  int mw_index:8;
  int number:8;
  int pad1:8;
  int base:24;
} Gsegment;
typedef struct {
  int cmd:8;
  int pad0:8;
  int sft:8;
  int len:8;
  unsigned int data:32;
} GsetothermodeL;
typedef struct {
  int cmd:8;
  int pad0:8;
  int sft:8;
  int len:8;
  unsigned int data:32;
} GsetothermodeH;
typedef struct {
  unsigned char cmd;
  unsigned char lodscale;
  unsigned char tile;
  unsigned char on;
  unsigned short s;
  unsigned short t;
} Gtexture;
typedef struct {
  int cmd:8;
  int pad1:24;
  short int pad2;
  short int scale;
} Gperspnorm;
typedef struct {
                int cmd:8;
                unsigned int fmt:3;
                unsigned int siz:2;
                unsigned int pad:7;
                unsigned int wd:12;
                unsigned int dram;
} Gsetimg;
typedef struct {
  int cmd:8;
  unsigned int muxs0:24;
  unsigned int muxs1:32;
} Gsetcombine;
typedef struct {
  int cmd:8;
  unsigned char pad;
  unsigned char prim_min_level;
  unsigned char prim_level;
  unsigned long color;
} Gsetcolor;
typedef struct {
  int cmd:8;
  int x0:10;
  int x0frac:2;
  int y0:10;
  int y0frac:2;
  unsigned int pad:8;
  int x1:10;
  int x1frac:2;
  int y1:10;
  int y1frac:2;
} Gfillrect;
typedef struct {
  int cmd:8;
  unsigned int fmt:3;
  unsigned int siz:2;
  unsigned int pad0:1;
  unsigned int line:9;
  unsigned int tmem:9;
  unsigned int pad1:5;
  unsigned int tile:3;
  unsigned int palette:4;
  unsigned int ct:1;
  unsigned int mt:1;
  unsigned int maskt:4;
  unsigned int shiftt:4;
  unsigned int cs:1;
  unsigned int ms:1;
  unsigned int masks:4;
  unsigned int shifts:4;
} Gsettile;
typedef struct {
  int cmd:8;
  unsigned int sl:12;
  unsigned int tl:12;
  int pad:5;
  unsigned int tile:3;
  unsigned int sh:12;
  unsigned int th:12;
} Gloadtile;
typedef Gloadtile Gsettilesize;
typedef Gloadtile Gloadtlut;
typedef struct {
 unsigned int w0;
 unsigned int w1;
} Gwords;
typedef union {
 Gwords words;
 Gdma dma;
 Gtri tri;
 Gline3D line;
 Gpopmtx popmtx;
 Gsegment segment;
 GsetothermodeH setothermodeH;
 GsetothermodeL setothermodeL;
 Gtexture texture;
 Gperspnorm perspnorm;
 Gsetimg setimg;
 Gsetcombine setcombine;
 Gsetcolor setcolor;
 Gfillrect fillrect;
 Gsettile settile;
 Gloadtile loadtile;
 Gsettilesize settilesize;
 Gloadtlut loadtlut;
        long long int force_structure_alignment;
} Gfx;
typedef struct { u32 image; s16 w, h, masks, maskt, ntris, clamp; s16 *tris; } TriBatch;

extern s32 gTriBatchLast;
extern Gfx *gDisplayListPos, *gDisplayListEnd;
extern u32 gVtxPos, gVtxLimit;
extern TriBatch gTriBatches[];
extern s16 gTriBuffer[], *gTriBufferPos;
void gfxFinishFrame(void);

/* Writes the queued triangle batches into the display list: one G_VTX load, then for each batch its
 * texture setup (G_SETTIMG/G_SETTILE/G_LOADBLOCK or G_LOADTILE, with the RDP dxt and tmem sizes) and
 * G_TRI2/G_TRI1 draws (vertex indices are stored x2), then resets the queue. Flushes if the list is full. */
void gfxFlushTriBatches(void) {
    s32 batchIdx;
    s16 *triA, *triB;
    s32 triCount;
    if (gTriBatchLast == 0) return;
    { Gfx *gfx = (Gfx *)((gDisplayListPos++)); gfx->words.w0 = (((unsigned int) (((unsigned int)((4)) & ((0x01 << (8)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(((0)*2)) & ((0x01 << (8)) - 1)) << (16))) | ((unsigned int) (((unsigned int)((((gTriBatchLast)<<10)|(sizeof(Vtx)*(gTriBatchLast)-1))) & ((0x01 << (16)) - 1)) << (0)))); gfx->words.w1 = (unsigned int)((gVtxPos - gTriBatchLast * 16)); };
    for (batchIdx = 0; batchIdx < gTriBatchLast + 1; batchIdx++) {
        triCount = gTriBatches[batchIdx].ntris;
        if (triCount != 0) {
            triA = gTriBatches[batchIdx].tris;
            triB = triA + 3;
            while (triCount >= 2) {
                { Gfx *gfx = (Gfx *)(gDisplayListPos++); gfx->words.w0 = (((unsigned int) (((unsigned int)((-65 -14)) & ((0x01 << (8)) - 1)) << (24)))| (((unsigned int) (((unsigned int)((triA[2])*2) & ((0x01 << (8)) - 1)) << (0)))|(((unsigned int) (((unsigned int)((triA[1])*2) & ((0x01 << (8)) - 1)) << (8)))|((unsigned int) (((unsigned int)((triA[0])*2) & ((0x01 << (8)) - 1)) << (16)))))); gfx->words.w1 = (((unsigned int) (((unsigned int)((triB[2])*2) & ((0x01 << (8)) - 1)) << (0)))|(((unsigned int) (((unsigned int)((triB[1])*2) & ((0x01 << (8)) - 1)) << (8)))|((unsigned int) (((unsigned int)((triB[0])*2) & ((0x01 << (8)) - 1)) << (16))))); };
                triA += 6;
                triB += 6;
                triCount -= 2;
            }
            if (triCount != 0) {
                { Gfx *gfx = (Gfx *)(gDisplayListPos++); gfx->words.w0 = ((unsigned int) (((unsigned int)((-65 -0)) & ((0x01 << (8)) - 1)) << (24))); gfx->words.w1 = (((unsigned int) (((unsigned int)((triA[2])*2) & ((0x01 << (8)) - 1)) << (0)))|(((unsigned int) (((unsigned int)((triA[1])*2) & ((0x01 << (8)) - 1)) << (8)))|((unsigned int) (((unsigned int)((triA[0])*2) & ((0x01 << (8)) - 1)) << (16))))); };
            }
            { Gfx *gfx = (Gfx *)(gDisplayListPos++); gfx->words.w0 = ((unsigned int) (((unsigned int)(0xe7) & ((0x01 << (8)) - 1)) << (24))); gfx->words.w1 = 0; };
        }
        if (gTriBatches[batchIdx].image != 0) {
            if (gTriBatches[batchIdx].clamp != 0) {
                { Gfx *gfx = (Gfx *)(gDisplayListPos++); gfx->words.w0 = ((unsigned int) (((unsigned int)(0xfd) & ((0x01 << (8)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(2) & ((0x01 << (3)) - 1)) << (21))) | ((unsigned int) (((unsigned int)(2) & ((0x01 << (2)) - 1)) << (19))) | ((unsigned int) (((unsigned int)((1)-1) & ((0x01 << (12)) - 1)) << (0))); gfx->words.w1 = (unsigned int)(gTriBatches[batchIdx].image); };
                { Gfx *gfx = (Gfx *)(gDisplayListPos++); gfx->words.w0 = ((unsigned int) (((unsigned int)(0xf5) & ((0x01 << (8)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(2) & ((0x01 << (3)) - 1)) << (21))) | ((unsigned int) (((unsigned int)(2) & ((0x01 << (2)) - 1)) << (19))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (9)) - 1)) << (9))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (9)) - 1)) << (0))); gfx->words.w1 = ((unsigned int) (((unsigned int)(7) & ((0x01 << (3)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (4)) - 1)) << (20))) | ((unsigned int) (((unsigned int)(2) & ((0x01 << (2)) - 1)) << (18))) | ((unsigned int) (((unsigned int)(gTriBatches[batchIdx].maskt) & ((0x01 << (4)) - 1)) << (14))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (4)) - 1)) << (10))) |((unsigned int) (((unsigned int)(0) & ((0x01 << (2)) - 1)) << (8))) | ((unsigned int) (((unsigned int)(gTriBatches[batchIdx].masks) & ((0x01 << (4)) - 1)) << (4))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (4)) - 1)) << (0))); };
                { Gfx *gfx = (Gfx *)(gDisplayListPos++); gfx->words.w0 = (((unsigned int) (((unsigned int)(0xf3) & ((0x01 << (8)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (12)) - 1)) << (12))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (12)) - 1)) << (0)))); gfx->words.w1 = (((unsigned int) (((unsigned int)(7) & ((0x01 << (3)) - 1)) << (24))) | ((unsigned int) (((unsigned int)((((((gTriBatches[batchIdx].w * gTriBatches[batchIdx].h + 1) >> 1) - 1) < (2047) ? (((gTriBatches[batchIdx].w * gTriBatches[batchIdx].h + 1) >> 1) - 1) : (2047)))) & ((0x01 << (12)) - 1)) << (12))) | ((unsigned int) (((unsigned int)((((1 << 11) + ((1) > (((gTriBatches[batchIdx].w)*(1)/8)) ? (1) : (((gTriBatches[batchIdx].w)*(1)/8))) - 1) / ((1) > (((gTriBatches[batchIdx].w)*(1)/8)) ? (1) : (((gTriBatches[batchIdx].w)*(1)/8))))) & ((0x01 << (12)) - 1)) << (0)))); };
                { Gfx *gfx = (Gfx *)(gDisplayListPos++); gfx->words.w0 = ((unsigned int) (((unsigned int)(0xf5) & ((0x01 << (8)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(2) & ((0x01 << (3)) - 1)) << (21))) | ((unsigned int) (((unsigned int)(1) & ((0x01 << (2)) - 1)) << (19))) | ((unsigned int) (((unsigned int)((gTriBatches[batchIdx].w + 7) >> 3) & ((0x01 << (9)) - 1)) << (9))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (9)) - 1)) << (0))); gfx->words.w1 = ((unsigned int) (((unsigned int)(0) & ((0x01 << (3)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (4)) - 1)) << (20))) | ((unsigned int) (((unsigned int)(2) & ((0x01 << (2)) - 1)) << (18))) | ((unsigned int) (((unsigned int)(gTriBatches[batchIdx].maskt) & ((0x01 << (4)) - 1)) << (14))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (4)) - 1)) << (10))) |((unsigned int) (((unsigned int)(0) & ((0x01 << (2)) - 1)) << (8))) | ((unsigned int) (((unsigned int)(gTriBatches[batchIdx].masks) & ((0x01 << (4)) - 1)) << (4))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (4)) - 1)) << (0))); };
                { Gfx *gfx = (Gfx *)(gDisplayListPos++); gfx->words.w0 = ((unsigned int) (((unsigned int)(0xf2) & ((0x01 << (8)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (12)) - 1)) << (12))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (12)) - 1)) << (0))); gfx->words.w1 = ((unsigned int) (((unsigned int)(0) & ((0x01 << (3)) - 1)) << (24))) | ((unsigned int) (((unsigned int)((gTriBatches[batchIdx].w - 1) << 2) & ((0x01 << (12)) - 1)) << (12))) | ((unsigned int) (((unsigned int)((gTriBatches[batchIdx].h - 1) << 2) & ((0x01 << (12)) - 1)) << (0))); };
            } else {
                { Gfx *gfx = (Gfx *)(gDisplayListPos++); gfx->words.w0 = ((unsigned int) (((unsigned int)(0xfd) & ((0x01 << (8)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(2) & ((0x01 << (3)) - 1)) << (21))) | ((unsigned int) (((unsigned int)(2) & ((0x01 << (2)) - 1)) << (19))) | ((unsigned int) (((unsigned int)((1)-1) & ((0x01 << (12)) - 1)) << (0))); gfx->words.w1 = (unsigned int)(gTriBatches[batchIdx].image); };
                { Gfx *gfx = (Gfx *)(gDisplayListPos++); gfx->words.w0 = ((unsigned int) (((unsigned int)(0xf5) & ((0x01 << (8)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(2) & ((0x01 << (3)) - 1)) << (21))) | ((unsigned int) (((unsigned int)(2) & ((0x01 << (2)) - 1)) << (19))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (9)) - 1)) << (9))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (9)) - 1)) << (0))); gfx->words.w1 = ((unsigned int) (((unsigned int)(7) & ((0x01 << (3)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (4)) - 1)) << (20))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (2)) - 1)) << (18))) | ((unsigned int) (((unsigned int)(gTriBatches[batchIdx].maskt) & ((0x01 << (4)) - 1)) << (14))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (4)) - 1)) << (10))) |((unsigned int) (((unsigned int)(0) & ((0x01 << (2)) - 1)) << (8))) | ((unsigned int) (((unsigned int)(gTriBatches[batchIdx].masks) & ((0x01 << (4)) - 1)) << (4))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (4)) - 1)) << (0))); };
                { Gfx *gfx = (Gfx *)(gDisplayListPos++); gfx->words.w0 = (((unsigned int) (((unsigned int)(0xf3) & ((0x01 << (8)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (12)) - 1)) << (12))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (12)) - 1)) << (0)))); gfx->words.w1 = (((unsigned int) (((unsigned int)(7) & ((0x01 << (3)) - 1)) << (24))) | ((unsigned int) (((unsigned int)((((((gTriBatches[batchIdx].w * gTriBatches[batchIdx].h + 1) >> 1) - 1) < (2047) ? (((gTriBatches[batchIdx].w * gTriBatches[batchIdx].h + 1) >> 1) - 1) : (2047)))) & ((0x01 << (12)) - 1)) << (12))) | ((unsigned int) (((unsigned int)((((1 << 11) + ((1) > (((gTriBatches[batchIdx].w)*(1)/8)) ? (1) : (((gTriBatches[batchIdx].w)*(1)/8))) - 1) / ((1) > (((gTriBatches[batchIdx].w)*(1)/8)) ? (1) : (((gTriBatches[batchIdx].w)*(1)/8))))) & ((0x01 << (12)) - 1)) << (0)))); };
                { Gfx *gfx = (Gfx *)(gDisplayListPos++); gfx->words.w0 = ((unsigned int) (((unsigned int)(0xf5) & ((0x01 << (8)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(2) & ((0x01 << (3)) - 1)) << (21))) | ((unsigned int) (((unsigned int)(1) & ((0x01 << (2)) - 1)) << (19))) | ((unsigned int) (((unsigned int)((gTriBatches[batchIdx].w + 7) >> 3) & ((0x01 << (9)) - 1)) << (9))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (9)) - 1)) << (0))); gfx->words.w1 = ((unsigned int) (((unsigned int)(0) & ((0x01 << (3)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (4)) - 1)) << (20))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (2)) - 1)) << (18))) | ((unsigned int) (((unsigned int)(gTriBatches[batchIdx].maskt) & ((0x01 << (4)) - 1)) << (14))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (4)) - 1)) << (10))) |((unsigned int) (((unsigned int)(0) & ((0x01 << (2)) - 1)) << (8))) | ((unsigned int) (((unsigned int)(gTriBatches[batchIdx].masks) & ((0x01 << (4)) - 1)) << (4))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (4)) - 1)) << (0))); };
            }
            if (gTriBatches[batchIdx].masks == 0) {
                { Gfx *gfx = (Gfx *)(gDisplayListPos++); gfx->words.w0 = ((unsigned int) (((unsigned int)(0xf2) & ((0x01 << (8)) - 1)) << (24))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (12)) - 1)) << (12))) | ((unsigned int) (((unsigned int)(0) & ((0x01 << (12)) - 1)) << (0))); gfx->words.w1 = ((unsigned int) (((unsigned int)(0) & ((0x01 << (3)) - 1)) << (24))) | ((unsigned int) (((unsigned int)((gTriBatches[batchIdx].w - 1) << 2) & ((0x01 << (12)) - 1)) << (12))) | ((unsigned int) (((unsigned int)((gTriBatches[batchIdx].h - 1) << 2) & ((0x01 << (12)) - 1)) << (0))); };
            }
        }
        gTriBatches[batchIdx].ntris = 0;
        gTriBatches[batchIdx].image = 0;
    }
    gTriBatchLast = 0;
    gTriBufferPos = gTriBuffer;
    if (gDisplayListPos > gDisplayListEnd || gVtxPos > gVtxLimit) gfxFinishFrame();
}

