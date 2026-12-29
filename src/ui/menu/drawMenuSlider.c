#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
typedef struct { s32 x; s32 y; } hx_menu_t;
s32 cacheLump(char *, s32);
s32 getLumpNumForName(char *);
s32 cacheLumpNum(s32, s32);
void func_80119880(s32, s32, s32);
extern char D_8013C2E4[];
extern char D_8013C2EC[];
extern char D_8013C2F8[];
extern char D_8013C304[];
extern char D_8013C30C[];
/* Draws one slider row of the controls menu: a left cap, width middle tiles alternating two patches, a right cap, and the knob at slot. */ void drawMenuSlider(hx_menu_t *menu, s32 item, s32 width, s32 slot) {
    s32 x;
    s32 y;
    s32 x2;
    s32 count;
    s32 mid1;
    s32 mid2;

    x = menu->x + 24;
    y = menu->y + item * 20 + 2;
    func_80119880(x - 32, y, cacheLump(D_8013C2E4, 0x62));
    mid1 = getLumpNumForName(D_8013C2EC);
    mid2 = getLumpNumForName(D_8013C2F8);
    for (x2 = x, count = width; count--; x2 += 8) {
        func_80119880(x2, y, cacheLumpNum(count & 1 ? mid1 : mid2, 0x62));
    }
    func_80119880(x2, y, cacheLump(D_8013C304, 0x62));
    func_80119880(x + 4 + slot * 8, y + 7, cacheLump(D_8013C30C, 0x62));
}

