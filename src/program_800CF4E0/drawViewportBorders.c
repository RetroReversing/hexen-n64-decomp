#include "common.h"

typedef union { struct { unsigned int w0, w1; } words; long long align; } Gfx;
extern Gfx *gDisplayListPos;
extern s32 viewportLayout;
extern s32 D_801318D0[], D_801318E0[], D_801318F0[], D_80131900[], D_80131910[], D_80131920[], D_80131930[];
/* Queues the display-list rectangles and texture rects that frame player pnum's viewport for the current viewportLayout (1 to 4 views); pnum < 0 draws the full-screen border. */ void drawViewportBorders(s32 pnum) {
    if (pnum < 0) {
        { Gfx *_g = gDisplayListPos++; _g->words.w0 = (0xED000000 | ((8) * 4 << 12) | ((6) * 4)); _g->words.w1 = (unsigned int)(((312) * 4 << 12) | ((230) * 4)); }
        { Gfx *_g = gDisplayListPos++; _g->words.w0 = (0x03800010); _g->words.w1 = (unsigned int)(D_801318D0); }
        return;
    }
    switch (viewportLayout) {
    case 1:
        { Gfx *_g = gDisplayListPos++; _g->words.w0 = (0xED000000 | ((8) * 4 << 12) | ((6) * 4)); _g->words.w1 = (unsigned int)(((312) * 4 << 12) | ((230) * 4)); }
        { Gfx *_g = gDisplayListPos++; _g->words.w0 = (0x03800010); _g->words.w1 = (unsigned int)(D_801318D0); }
        break;
    case 2:
        if (pnum == 0) {
            { Gfx *_g = gDisplayListPos++; _g->words.w0 = (0xED000000 | ((0) * 4 << 12) | ((0) * 4)); _g->words.w1 = (unsigned int)(((320) * 4 << 12) | ((119) * 4)); }
            { Gfx *_g = gDisplayListPos++; _g->words.w0 = (0x03800010); _g->words.w1 = (unsigned int)(D_80131920); }
        } else {
            { Gfx *_g = gDisplayListPos++; _g->words.w0 = (0xED000000 | ((0) * 4 << 12) | ((121) * 4)); _g->words.w1 = (unsigned int)(((320) * 4 << 12) | ((240) * 4)); }
            { Gfx *_g = gDisplayListPos++; _g->words.w0 = (0x03800010); _g->words.w1 = (unsigned int)(D_80131930); }
        }
        break;
    case 3:
        switch (pnum) {
            case 0:
            { Gfx *_g = gDisplayListPos++; _g->words.w0 = (0x03800010); _g->words.w1 = (unsigned int)(D_801318E0); }
            { Gfx *_g = gDisplayListPos++; _g->words.w0 = (0xED000000 | ((0) * 4 << 12) | ((0) * 4)); _g->words.w1 = (unsigned int)(((159) * 4 << 12) | ((119) * 4)); }
            break;
        case 1:
            { Gfx *_g = gDisplayListPos++; _g->words.w0 = (0x03800010); _g->words.w1 = (unsigned int)(D_801318F0); }
            { Gfx *_g = gDisplayListPos++; _g->words.w0 = (0xED000000 | ((161) * 4 << 12) | ((0) * 4)); _g->words.w1 = (unsigned int)(((320) * 4 << 12) | ((119) * 4)); }
            break;
        case 2:
            { Gfx *_g = gDisplayListPos++; _g->words.w0 = (0x03800010); _g->words.w1 = (unsigned int)(D_80131900); }
            { Gfx *_g = gDisplayListPos++; _g->words.w0 = (0xED000000 | ((0) * 4 << 12) | ((121) * 4)); _g->words.w1 = (unsigned int)(((159) * 4 << 12) | ((240) * 4)); }
            break;
        }
        break;
    case 4:
        switch (pnum) {
            case 0:
            { Gfx *_g = gDisplayListPos++; _g->words.w0 = (0xED000000 | ((0) * 4 << 12) | ((0) * 4)); _g->words.w1 = (unsigned int)(((159) * 4 << 12) | ((119) * 4)); }
            { Gfx *_g = gDisplayListPos++; _g->words.w0 = (0x03800010); _g->words.w1 = (unsigned int)(D_801318E0); }
            break;
        case 1:
            { Gfx *_g = gDisplayListPos++; _g->words.w0 = (0xED000000 | ((161) * 4 << 12) | ((0) * 4)); _g->words.w1 = (unsigned int)(((320) * 4 << 12) | ((119) * 4)); }
            { Gfx *_g = gDisplayListPos++; _g->words.w0 = (0x03800010); _g->words.w1 = (unsigned int)(D_801318F0); }
            break;
        case 2:
            { Gfx *_g = gDisplayListPos++; _g->words.w0 = (0xED000000 | ((0) * 4 << 12) | ((121) * 4)); _g->words.w1 = (unsigned int)(((159) * 4 << 12) | ((240) * 4)); }
            { Gfx *_g = gDisplayListPos++; _g->words.w0 = (0x03800010); _g->words.w1 = (unsigned int)(D_80131900); }
            break;
        case 3:
            { Gfx *_g = gDisplayListPos++; _g->words.w0 = (0xED000000 | ((161) * 4 << 12) | ((121) * 4)); _g->words.w1 = (unsigned int)(((320) * 4 << 12) | ((240) * 4)); }
            { Gfx *_g = gDisplayListPos++; _g->words.w0 = (0x03800010); _g->words.w1 = (unsigned int)(D_80131910); }
            break;
        }
        break;
    }
}
