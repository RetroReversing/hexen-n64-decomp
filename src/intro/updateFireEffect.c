#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
extern u8 *introImage;
s32 randomUpTo(s32);
s32 randomNext(void);
/* Advances the procedural fire one frame: cools and spreads heat upward through the 320-wide buffer, reseeds the bottom row with random heat and sparks, then smooths the bottom rows. */ void updateFireEffect(void) {
    s32 x, i, c, v, y, j, sum;
    u8 *p, *q;
    for (y = 0; y < 320 * 119; y += 320) {
        q = y + introImage; p = q + 320;
        for (x = 1; x < 319; x++) {
            c = q[x];
            v = c;
            if (c == 255) v = 0;
            v -= randomUpTo(5);
            if (v < 0) v = 0;
            if (v == 0 && c == 255) v = 255;
            p[x + (randomUpTo(3) - 1)] = v;
        }
    }
    for (i = 0; i < 320; i++) introImage[i] = 0;
    for (i = 0; i < 320; i++) {
        x = randomUpTo(318) + 1;
        v = randomNext();
        if (v == 255) v--;
        introImage[x] = v;
    }
    x = randomUpTo(315);
    for (i = 0; i < 5; i++) introImage[i + x] = 255;
    for (i = 0; i < 40; i++) {
        x = randomNext() & 31;
        introImage[x] = 0;
        introImage[319 - x] = 0;
    }
    for (i = 3; i < 317; i++) {
        x = 0;
        for (v = -3; v < 3; v++) x += introImage[i + v];
        x /= 7;
        introImage[i] = x;
    }
}

