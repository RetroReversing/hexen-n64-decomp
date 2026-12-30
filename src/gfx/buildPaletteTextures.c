#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
typedef struct { u8 r; u8 g; u8 b; } rgb_t;
void *cacheLump(char *, s32);
extern s32 paletteTintValid;
extern u16 paletteTintR;
extern u16 paletteTintG;
extern u16 paletteTintB;
extern u16 paletteTexBank[];
extern char lumpNamePlaypalBank0[];
extern char lumpNamePlaypalBank1[];
extern char lumpTitlePal[];

void zoneFree(void *);
void shiftPaletteRanges(void *, s32);
extern s32 paletteScaleR;
extern s32 paletteScaleG;
extern s32 paletteScaleB;
extern s32 paletteShiftSteps;
extern char lumpPlaypalTemp[];
extern char lumpPlaypalTint[];

/* Loads the PLAYPAL and TITLEPAL lumps, applies the palette tint scale and shifts, and converts the colours to RGBA5551 texture palettes in paletteTexBank. */ void buildPaletteTextures(void) {
    u8 *palBytes;
    u16 texel;
    u16 scaled;
    rgb_t *srcPal;
    u16 *texOut;
    s32 i;

    zoneFree(cacheLump(lumpPlaypalTemp, 1));
    palBytes = cacheLump(lumpPlaypalTint, 1);
    shiftPaletteRanges(palBytes, paletteShiftSteps);
    for (i = 0; i < 256; i++) {
        scaled = (*palBytes * paletteScaleR) >> 7;
        if (scaled >= 0x100) {
            scaled = 0xFF;
        }
        *palBytes++ = scaled;
        scaled = (*palBytes * paletteScaleG) >> 7;
        if (scaled >= 0x100) {
            scaled = 0xFF;
        }
        *palBytes++ = scaled;
        scaled = (*palBytes * paletteScaleB) >> 7;
        if (scaled >= 0x100) {
            scaled = 0xFF;
        }
        *palBytes++ = scaled;
    }
    paletteTintValid = -1;
    paletteTintR = paletteTintG = paletteTintB = 0;
    srcPal = cacheLump(lumpNamePlaypalBank0, 1);
    texOut = paletteTexBank;
    for (i = 0; i < 255; i++) {
        texel = (srcPal[i].r >> 3) << 11;
        texel |= ((srcPal[i].g >> 3) << 6);
        texel |= ((srcPal[i].b >> 3) << 1);
        texel |= 1;
        *texOut++ = texel;
    }
    *texOut = 0;
    srcPal = cacheLump(lumpNamePlaypalBank1, 1);
    texOut = &paletteTexBank[0x800];
    for (i = 0; i < 255; i++) {
        texel = (srcPal[i].r >> 3) << 11;
        texel |= ((srcPal[i].g >> 3) << 6);
        texel |= ((srcPal[i].b >> 3) << 1);
        texel |= 1;
        *texOut++ = texel;
    }
    *texOut = 0;
    srcPal = cacheLump(lumpTitlePal, 0x62);
    texOut = &paletteTexBank[0x900];
    for (i = 0; i < 256; i++) {
        texel = (srcPal[i].r >> 3) << 11;
        texel |= ((srcPal[i].g >> 3) << 6);
        texel |= ((srcPal[i].b >> 3) << 1);
        texel |= 1;
        *texOut++ = texel;
    }
    paletteTintValid = -1;
}

