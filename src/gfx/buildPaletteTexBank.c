#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
typedef struct { u8 r; u8 g; u8 b; } P;
void *cacheLump(char *, s32);
extern s32 paletteTintValid;
extern u16 paletteTintR;
extern u16 paletteTintG;
extern u16 paletteTintB;
extern u16 paletteTexBank[];

/* Converts the PLAYPAL and TITLEPAL palettes to 16-bit RGBA5551 texels in paletteTexBank, and clears the palette tint state. */ void buildPaletteTexBank(void) {
    s32 i;
    P *palette;
    u16 *out;
    u16 texel;

    paletteTintValid = -1;
    paletteTintR = paletteTintG = paletteTintB = 0;

    palette = cacheLump("PLAYPAL", 1);
    out = &paletteTexBank[0];
    for (i = 0; i < 255; i++) {
        texel = palette[i].r;
texel = (texel >> 3) << 11;
texel |= ((palette[i].g >> 3) << 6);
texel |= ((palette[i].b >> 3) << 1);
texel |= 1;
*out++ = texel;
    }
    *out = 0;

    palette = cacheLump("PLAYPAL", 1);
    out = &paletteTexBank[0x800];
    for (i = 0; i < 255; i++) {
        texel = palette[i].r;
texel = (texel >> 3) << 11;
texel |= ((palette[i].g >> 3) << 6);
texel |= ((palette[i].b >> 3) << 1);
texel |= 1;
*out++ = texel;
    }
    *out = 0;

    palette = cacheLump("TITLEPAL", 0x62);
    out = &paletteTexBank[0x900];
    for (i = 0; i < 256; i++) {
        texel = palette[i].r;
texel = (texel >> 3) << 11;
texel |= ((palette[i].g >> 3) << 6);
texel |= ((palette[i].b >> 3) << 1);
texel |= 1;
*out++ = texel;
    }
    paletteTintValid = -1;
}

