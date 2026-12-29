#include "decompdecomp_sync_37f79d123d07f140be0b.h"
#line 1 "func.c"
typedef struct { s16 width, height, a, b, leftoffset; } patch_t;
void *cacheLumpNum(s32, s32);
void *cacheLump(char *, s32);
s32 getLumpNumForName(char *);
void drawStatusPatch(s32, s32, patch_t *);
extern char D_80139608[], D_80139610[];
/* Draws val at x,y using the FONTB16 digit patches, right-aligned to a field of digits; negative values get a FONTB13 minus sign. */ void drawFontNumber(s32 val, s32 x, s32 y, s32 digits) {
    patch_t *patch;
    s32 base;
    s32 xpos;
    s32 oldval;
    s32 realdigits;
    s16 neg;
    oldval = val;
    xpos = x;
    neg = 0;
    realdigits = 1;
    base = getLumpNumForName(D_80139608);
    if (val < 0) {
        val = -val;
        neg = 1;
        if (val > 99) val = 99;
    }
    if (val > 9) realdigits++;
    if (val > 99) realdigits++;
    if (val > 999) {
        realdigits = digits;
        val = 999;
    }
    if (realdigits > 2) {
        patch = cacheLumpNum(base + val / 100, 0x62);
        drawStatusPatch(xpos + 6 - patch->width / 2, y, patch);
    }
    xpos += 12;
    val = val % 100;
    if (val > 9) {
        patch = cacheLumpNum(base + val / 10, 0x62);
        drawStatusPatch(xpos + 6 - patch->width / 2, y, patch);
    } else if (oldval > 99) {
        drawStatusPatch(xpos, y, cacheLumpNum(base, 0x62));
    }
    xpos += 12;
    val = val % 10;
    patch = cacheLumpNum(base + val, 0x62);
    drawStatusPatch(xpos + 6 - patch->width / 2, y, patch);
    if (neg) {
        patch = cacheLump(D_80139610, 1);
        drawStatusPatch(xpos + 6 - patch->width / 2 - 12 * realdigits, y, patch);
    }
}

