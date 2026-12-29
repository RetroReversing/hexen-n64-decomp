#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
typedef union { struct { unsigned int w0, w1; } words; long long align; } Gfx;
extern Gfx *gDisplayListPos;
extern s32 viewportLayout;
extern s32 fullScreenViewport[], fullScreenBorderRect[], viewportBorderVtxLayout1[], layout2BorderRect[], viewportBorderVtxLayout2[], viewportBorderVtxAlt[], layout1BorderVp[];
/* Queues the display-list rectangles and texture rects that frame player pnum's viewport for the current viewportLayout (1 to 4 views); pnum < 0 draws the full-screen border. */ void drawViewportBorders(s32 pnum) {
    if (pnum < 0) {
        { Gfx *_g = gDisplayListPos++; _g->words.w0 = (0xED000000 | ((8) * 4 << 12) | ((6) * 4)); _g->words.w1 = (unsigned int)(((312) * 4 << 12) | ((230) * 4)); }
        { Gfx *_g = gDisplayListPos++; _g->words.w0 = (0x03800010); _g->words.w1 = (unsigned int)(fullScreenViewport); }
        return;
    }
    switch (viewportLayout) {
    case 1:
        { Gfx *_g = gDisplayListPos++; _g->words.w0 = (0xED000000 | ((8) * 4 << 12) | ((6) * 4)); _g->words.w1 = (unsigned int)(((312) * 4 << 12) | ((230) * 4)); }
        { Gfx *_g = gDisplayListPos++; _g->words.w0 = (0x03800010); _g->words.w1 = (unsigned int)(fullScreenViewport); }
        break;
    case 2:
        if (pnum == 0) {
            { Gfx *_g = gDisplayListPos++; _g->words.w0 = (0xED000000 | ((0) * 4 << 12) | ((0) * 4)); _g->words.w1 = (unsigned int)(((320) * 4 << 12) | ((119) * 4)); }
            { Gfx *_g = gDisplayListPos++; _g->words.w0 = (0x03800010); _g->words.w1 = (unsigned int)(viewportBorderVtxAlt); }
        } else {
            { Gfx *_g = gDisplayListPos++; _g->words.w0 = (0xED000000 | ((0) * 4 << 12) | ((121) * 4)); _g->words.w1 = (unsigned int)(((320) * 4 << 12) | ((240) * 4)); }
            { Gfx *_g = gDisplayListPos++; _g->words.w0 = (0x03800010); _g->words.w1 = (unsigned int)(layout1BorderVp); }
        }
        break;
    case 3:
        switch (pnum) {
            case 0:
            { Gfx *_g = gDisplayListPos++; _g->words.w0 = (0x03800010); _g->words.w1 = (unsigned int)(fullScreenBorderRect); }
            { Gfx *_g = gDisplayListPos++; _g->words.w0 = (0xED000000 | ((0) * 4 << 12) | ((0) * 4)); _g->words.w1 = (unsigned int)(((159) * 4 << 12) | ((119) * 4)); }
            break;
        case 1:
            { Gfx *_g = gDisplayListPos++; _g->words.w0 = (0x03800010); _g->words.w1 = (unsigned int)(viewportBorderVtxLayout1); }
            { Gfx *_g = gDisplayListPos++; _g->words.w0 = (0xED000000 | ((161) * 4 << 12) | ((0) * 4)); _g->words.w1 = (unsigned int)(((320) * 4 << 12) | ((119) * 4)); }
            break;
        case 2:
            { Gfx *_g = gDisplayListPos++; _g->words.w0 = (0x03800010); _g->words.w1 = (unsigned int)(layout2BorderRect); }
            { Gfx *_g = gDisplayListPos++; _g->words.w0 = (0xED000000 | ((0) * 4 << 12) | ((121) * 4)); _g->words.w1 = (unsigned int)(((159) * 4 << 12) | ((240) * 4)); }
            break;
        }
        break;
    case 4:
        switch (pnum) {
            case 0:
            { Gfx *_g = gDisplayListPos++; _g->words.w0 = (0xED000000 | ((0) * 4 << 12) | ((0) * 4)); _g->words.w1 = (unsigned int)(((159) * 4 << 12) | ((119) * 4)); }
            { Gfx *_g = gDisplayListPos++; _g->words.w0 = (0x03800010); _g->words.w1 = (unsigned int)(fullScreenBorderRect); }
            break;
        case 1:
            { Gfx *_g = gDisplayListPos++; _g->words.w0 = (0xED000000 | ((161) * 4 << 12) | ((0) * 4)); _g->words.w1 = (unsigned int)(((320) * 4 << 12) | ((119) * 4)); }
            { Gfx *_g = gDisplayListPos++; _g->words.w0 = (0x03800010); _g->words.w1 = (unsigned int)(viewportBorderVtxLayout1); }
            break;
        case 2:
            { Gfx *_g = gDisplayListPos++; _g->words.w0 = (0xED000000 | ((0) * 4 << 12) | ((121) * 4)); _g->words.w1 = (unsigned int)(((159) * 4 << 12) | ((240) * 4)); }
            { Gfx *_g = gDisplayListPos++; _g->words.w0 = (0x03800010); _g->words.w1 = (unsigned int)(layout2BorderRect); }
            break;
        case 3:
            { Gfx *_g = gDisplayListPos++; _g->words.w0 = (0xED000000 | ((161) * 4 << 12) | ((121) * 4)); _g->words.w1 = (unsigned int)(((320) * 4 << 12) | ((240) * 4)); }
            { Gfx *_g = gDisplayListPos++; _g->words.w0 = (0x03800010); _g->words.w1 = (unsigned int)(viewportBorderVtxLayout2); }
            break;
        }
        break;
    }
}

