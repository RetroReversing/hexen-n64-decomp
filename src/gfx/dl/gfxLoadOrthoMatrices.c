#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } hx_gfxw_t;
typedef union { hx_gfxw_t words; long long force; } hx_gfx_t;
extern hx_gfx_t *gDisplayListPos;
extern u8 orthoMtx[];
extern u8 automapModelMtx[];
#define HXW(a, b) { hx_gfx_t *g = gDisplayListPos++; g->words.w0 = (a); g->words.w1 = (u32) (b); }
/* Queues display-list commands that load the 2D ortho projection and the automap model matrix, then two render-state words. */ void gfxLoadOrthoMatrices(void) {
    HXW(0x01030040, orthoMtx);
    HXW(0x01020040, automapModelMtx);
    HXW(0xB900031D, 0x0F0A7008);
    HXW(0xB6000000, 0x10001);
}

