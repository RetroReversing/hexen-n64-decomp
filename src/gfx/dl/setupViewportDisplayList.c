#include "decompdecomp_sync_37f79d123d07f140be0b.h"
#line 1 "func.c"
extern s32 levelTime;
extern s32 statusBarYOffset, viewportLayout, consolePlayerNum, viewZ, levelTime;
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
  int pad:24;
  Tri line;
} Gline3D;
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
extern Gfx *gDisplayListPos;
extern s32 currentRenderMode, defaultRenderMode;
extern u8 D_80144BF4;
extern void *D_80148BF8;
extern u8 viewMtx[];
void drawViewportBorders(s32);
void setRenderMode(s32);
/* Draws the viewport borders, then appends the display list commands that set the RDP render modes and scissor for the viewport, with a fill-colour variant when the screen is tinted. */ void setupViewportDisplayList(void) {
    drawViewportBorders(consolePlayerNum);
    { Gfx *_g = gDisplayListPos++; _g->words.w0 = (0x01030040); _g->words.w1 = (u32)(D_80148BF8); };
    { Gfx *_g = gDisplayListPos++; _g->words.w0 = (0x01020040); _g->words.w1 = (u32)(viewMtx); };
    { Gfx *_g = gDisplayListPos++; _g->words.w0 = (0xBC000404); _g->words.w1 = (u32)(6); };
    { Gfx *_g = gDisplayListPos++; _g->words.w0 = (0xBC000C04); _g->words.w1 = (u32)(6); };
    { Gfx *_g = gDisplayListPos++; _g->words.w0 = (0xBC001404); _g->words.w1 = (u32)(0xFFFA); };
    { Gfx *_g = gDisplayListPos++; _g->words.w0 = (0xBC001C04); _g->words.w1 = (u32)(0xFFFA); };
    { Gfx *_g = gDisplayListPos++; _g->words.w0 = (0xFB000000); _g->words.w1 = (u32)(0xFFFFFF40); };
    { Gfx *_g = gDisplayListPos++; _g->words.w0 = (0xBA001402); _g->words.w1 = (u32)(0x00100000); };
    { Gfx *_g = gDisplayListPos++; _g->words.w0 = (0xFC127FFF); _g->words.w1 = (u32)(0xFFFFF238); };
    if (!D_80144BF4) {
        { Gfx *_g = gDisplayListPos++; _g->words.w0 = (0xB900031D); _g->words.w1 = (u32)(0x0C185078); };
        { Gfx *_g = gDisplayListPos++; _g->words.w0 = (0xB7000000); _g->words.w1 = (u32)(0x205); };
    } else {
        { Gfx *_g = gDisplayListPos++; _g->words.w0 = (0xF8000000); _g->words.w1 = (u32)(((D_80144BF4 & 0xFF) << 24) | ((D_80144BF4 & 0xFF) << 16) | ((D_80144BF4 & 0xFF) << 8)); };
        { Gfx *_g = gDisplayListPos++; _g->words.w0 = (0xBC000008); _g->words.w1 = (u32)(0x7D008400); };
        { Gfx *_g = gDisplayListPos++; _g->words.w0 = (0xB7000000); _g->words.w1 = (u32)(0x00010001); };
        { Gfx *_g = gDisplayListPos++; _g->words.w0 = (0xB900031D); _g->words.w1 = (u32)(0xC8113078); };
    }
    currentRenderMode = 0;
    setRenderMode(-1);
    if (!D_80144BF4) { Gfx *_g = gDisplayListPos++; _g->words.w0 = (0xB9000002); _g->words.w1 = (u32)(1); };
}

