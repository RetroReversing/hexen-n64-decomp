#include "decompdecomp_sync_37f79d123d07f140be0b.h"
#line 1 "func.c"
/* Blends each 16-bit pixel of the previous frame toward the 24-bit RGB source by blendAmount/8 and writes the result to outFrame. */ void blendFrameRgb(u8 *srcRgb, u16 *prevFrame, u16 *outFrame, s32 n, s32 blendAmount) {
    s32 pixel;
    s16 r, g, b;
    for (pixel = 0; pixel < 320 * 240; pixel++) {
        r = prevFrame[pixel] >> 11;
        g = (prevFrame[pixel] >> 6) & 0x1F;
        b = (prevFrame[pixel] >> 1) & 0x1F;
        r -= ((r - *srcRgb++) * blendAmount) >> 3;
        g -= ((g - *srcRgb++) * blendAmount) >> 3;
        b -= ((b - *srcRgb++) * blendAmount) >> 3;
        outFrame[pixel] = (r << 11) + (g << 6) + (b << 1);
    }
}

