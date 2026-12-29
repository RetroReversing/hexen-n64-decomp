#include "decompdecomp_sync_37f79d123d07f140be0b.h"
#line 1 "func.c"
extern char D_8013A910[], D_8013A918[], D_8013A920[];
s32 getLumpNumForName(char *);
s32 cacheLumpNum(s32, s32);
void func_80119880(s32, s32, s32);
/* Draws a value as small status digits at x, y: negatives count as 0, hundreds digit only above 99, tens digit when 10 or more. */ /* Draws a 0-99+ value as up to three small status digits at x, y; values above 99 are clamped to 0 and shown as 100+ hundreds digit. */ void drawSmallStatusNumber(s32 number, s32 x, s32 y) {
    void *patch;
    s32 rawNumber;

    rawNumber = number;
    if (number < 0) {
        number = 0;
    }
    if (number > 99) {
        func_80119880(x, y, cacheLumpNum(getLumpNumForName(D_8013A910) + number / 100, 0x62));
    }
    number = number % 100;
    if (number > 9 || rawNumber > 99) {
        func_80119880(x + 8, y, cacheLumpNum(getLumpNumForName(D_8013A918) + number / 10, 0x62));
    }
    number = number % 10;
    func_80119880(x + 16, y, cacheLumpNum(getLumpNumForName(D_8013A920) + number, 0x62));
}

