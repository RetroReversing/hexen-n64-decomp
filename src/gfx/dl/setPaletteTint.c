#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
typedef union { struct { u32 w0; u32 w1; } words; s64 force; } Gfx;
#define gfx1(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (a); _g->words.w1 = (u32)(b); }
extern Gfx *gDisplayListPos;
extern u16 paletteTexBank[][256];
extern s32 paletteTintValid, gfxBankIndex, paletteDarken, consolePlayerNum, paletteLumpNum;
extern u16 paletteTintR, paletteTintG, paletteTintB;
u8 *cacheLumpNum(s32, s32);

/* Rebuilds the 256-entry RGB5A1 palette texture from the palette lump, adding the r/g/b tint
 * (and subtracting paletteDarken when set), then emits the display list that loads it.
 * Does nothing when the same tint is already loaded. */
void setPaletteTint(u16 red, u16 green, u16 blue) {
    u8 *palette;
    u16 *dst;
    s32 i;
    u16 pixel, channel;
    u16 *texStart;

    if (paletteTintValid == -1 && paletteTintR == red && paletteTintG == green && paletteTintB == blue) return;
    {
        paletteTintR = red;
        paletteTintB = blue;
        paletteTintG = green;
        palette = cacheLumpNum(paletteLumpNum, 1);
        texStart = dst = (u16 *)paletteTexBank + ((consolePlayerNum * 2 + gfxBankIndex) << 8);
        if (paletteDarken > 0) {
            for (i = 0;
                i < 255 * 3;
                i += 3) {
pixel = (palette[i] >> 3) + red;
                if (pixel > 31) pixel = 31;
                pixel -= paletteDarken;
                if (pixel > 31) pixel = 0;
                pixel = pixel << 11;
                channel = (palette[i + 1] >> 3) + green;
                if (channel > 31) channel = 31;
                channel -= paletteDarken;
                if (channel > 31) channel = 0;
                pixel |= channel << 6;
                channel = (palette[i + 2] >> 3) + blue;
                if (channel > 31) channel = 31;
                channel -= paletteDarken;
                if (channel > 31) channel = 0;
                pixel |= channel << 1; pixel |= 1; *dst++ = pixel;
                           }
        } else {
            for (i = 0; i < 255 * 3u; i += 3) {
pixel = (palette[i] >> 3) + red;
                if (pixel > 31) pixel = 31;
                pixel = pixel << 11;
                channel = (palette[i + 1] >> 3) + green;
                if (channel > 31) channel = 31;
                pixel |= channel << 6;
                channel = (palette[i + 2] >> 3) + blue;
                if (channel > 31) channel = 31;
                pixel |= channel << 1; pixel |= 1; *dst++ = pixel;
                           }
        }
        *dst = 0;
        gfx1(gDisplayListPos++, 0xFD100000, texStart);
        gfx1(gDisplayListPos++, 0xE8000000, 0);
        gfx1(gDisplayListPos++, 0xF5000100, 0x07000000);
        gfx1(gDisplayListPos++, 0xE6000000, 0);
        gfx1(gDisplayListPos++, 0xF0000000, 0x073FC000);
        gfx1(gDisplayListPos++, 0xE7000000, 0);
        paletteTintValid = -1;
    }
}

