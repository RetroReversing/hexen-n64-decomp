#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
extern u8 *introImage;
s32 randomUpTo(s32);
/* Fills the intro fire buffer (320x120) with a color. If the color is nonzero, seeds 320 random bottom-row pixels with hot color 0xFE. */
void introFireReset(s32 fillColor) {
    s32 pixel;

    for (pixel = 0; pixel < 0x9600; pixel++) {
        introImage[pixel] = fillColor;
    }
    if (fillColor) {
        for (pixel = 0; pixel < 320; pixel++) {
            introImage[randomUpTo(320)] = 0xFE;
        }
    }
}
