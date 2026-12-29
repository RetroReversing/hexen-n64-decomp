#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } hx_gfxw_t;
typedef union { hx_gfxw_t words; long long force; } hx_gfx_t;
extern hx_gfx_t *gDisplayListPos;
extern s32 currentRenderMode;
extern s32 defaultRenderMode;
extern u8 D_80144BF4;
#define HXW(a, b) { hx_gfx_t *g = gDisplayListPos++; g->words.w0 = (a); g->words.w1 = (u32) (b); }
/**
 * Name the mode parameter and add the comment
 */
void setRenderMode(s32 renderMode) {
    if (renderMode < 0) {
        renderMode = defaultRenderMode;
    }
    if (renderMode != currentRenderMode) {
        currentRenderMode = defaultRenderMode = renderMode;
        if (renderMode) {
            HXW(0xB900031D, 0x0C1849D8);
            HXW(0xFC129BFF, 0xFFFFFE38);
        } else if (!D_80144BF4) {
            HXW(0xB900031D, 0x0C185078);
        } else {
            HXW(0xB900031D, 0xC8113078);
        }
        HXW(0xE7000000, 0);
    }
}

