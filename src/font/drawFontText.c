#include "decompdecomp_sync_ca6c9c36a06fe456c2a3.h"
#line 1 "func.c"
typedef struct { s16 w; s16 a; s16 b; s16 c; s16 lo; } pat_t;
extern s16 fontFirstLump;
void setMenuFade(s32);
pat_t *cacheLumpNum(s32, s32);
void drawPatchAt(s32, s32, pat_t *);
void resetMenuFade(void);

/* Draws a string with the font lumps from fontFirstLump, starting at x,y; newline moves down 9 pixels, lowercase is upcased, and drawing stops at the right screen edge. */ void drawFontText(u8 *text, s32 count, s32 x, s32 y) {
    u8 c;
    s32 x0 = x;
    pat_t *p;

    while (count) {
        c = *text++;
        if (!c) {
            break;
        }
        if (c == '\n') {
            x = x0;
            y += 9;
        } else {
            if (c >= 'a' && c <= 'z') {
                c -= 32;
            }
            if (c < 33) {
                x += 5;
            } else {
                if (count < 4) {
                    setMenuFade(count << 6);
                }
                p = cacheLumpNum(fontFirstLump + c - 33, 0x62);
                if (p->w + x - p->lo - 1 >= 0x141) {
                    break;
                }
                drawPatchAt(x, y, p);
                x += p->w - p->lo - 1;
            }
        }
        count--;
    }
    resetMenuFade();
}

