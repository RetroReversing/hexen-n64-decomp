#include "decompdecomp_sync_37f79d123d07f140be0b.h"
#line 1 "func.c"
extern u16 palette16[];

/* Blits a patch (8-byte header, then one palette index per pixel, 255 = transparent) into the 320-wide 3-byte-per-pixel framebuffer at (x, y), converting each palette16 colour to 5-5-5 bytes. */
void drawPatchRgb(u8 *fb, s16 *patch, s32 x, s32 y)
{
    s32 row, col, ofs, xEnd, yEnd;
    u8 *src;
    u16 color;

    src = (u8 *)patch + 16;
    xEnd = patch[0] + x;
    yEnd = patch[1] + y;
    for (row = y; row < yEnd; row++) {
        ofs = (row * 320 + x) * 3;
        for (col = x; col < xEnd; col++) {
            if (col < 320 && *src != 255) {
                color = palette16[*src];
                fb[ofs++] = color >> 11;
                fb[ofs++] = (color >> 6) & 0x1F;
                fb[ofs++] = (color >> 1) & 0x1F;
            }
            src++;
        }
    }
}
