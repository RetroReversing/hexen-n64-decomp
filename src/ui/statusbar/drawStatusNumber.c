#include "decompdecomp_sync_37f79d123d07f140be0b.h"
#line 1 "func.c"
void func_80119880(s32, s32, void *);
void drawStatusNumber(s32, s32, s32);
/* Draws a signed number at (x, y) using the status bar digit patches; the leading zero is skipped. Negative values get a minus sign and are clamped to -99. */ /* Draws a signed number of up to three digits at (x, y) using the status bar digit patches. Negative values get a minus sign, and values over 99 are clamped to 99. */ void drawStatusNumber(s32 val, s32 x, s32 y) {
    s32 origVal;
    void *digitPatch;
    extern s16 D_8014908C, D_80149092;
    origVal = val;
    if (val < 0) {
        val = -val;
        if (val > 99) val = 99;
        if (val > 9) {
            digitPatch = cacheLumpNum(D_8014908C + val / 10, 0x62);
            func_80119880(x + 8, y, digitPatch);
            digitPatch = cacheLumpNum(D_80149092, 0x62);
            func_80119880(x, y, digitPatch);
        } else {
            digitPatch = cacheLumpNum(D_80149092, 0x62);
            func_80119880(x + 8, y, digitPatch);
        }
        val = val % 10;
        digitPatch = cacheLumpNum(D_8014908C + val, 0x62);
        func_80119880(x + 16, y, digitPatch);
        return;
    }
    if (val > 99) {
        digitPatch = cacheLumpNum(D_8014908C + val / 100, 0x62);
        func_80119880(x, y, digitPatch);
    }
    val = val % 100;
    if (val > 9 || origVal > 99) {
        digitPatch = cacheLumpNum(D_8014908C + val / 10, 0x62);
        func_80119880(x + 8, y, digitPatch);
    }
    val = val % 10;
    digitPatch = cacheLumpNum(D_8014908C + val, 0x62);
    func_80119880(x + 16, y, digitPatch);
}

