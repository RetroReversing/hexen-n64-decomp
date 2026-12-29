#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } Gfx;
extern Gfx *gDisplayListPos;
extern s32 envColorState;
void gfxFlushTriBatches(void);

/* Flushes pending triangles, then sets the menu fade: stores the shade in envColorState and emits
 * a set-env-colour command with that shade in all four channels, then the menu combine mode. */
void setMenuFade(s32 shade) {
    u8 shade8;
    gfxFlushTriBatches();
    envColorState = shade + 0x10000;
    shade8 = shade;
    { Gfx *g = gDisplayListPos++; g->w0 = 0xFB000000; g->w1 = (shade8 << 24) | (shade8 << 16) | (shade8 << 8) | shade8; }
    { Gfx *g = gDisplayListPos++; g->w0 = 0xFC129A25; g->w1 = 0xFF37FFFF; }
}

