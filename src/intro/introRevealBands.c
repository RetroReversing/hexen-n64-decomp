#include "decompdecomp_sync_37f79d123d07f140be0b.h"
#line 1 "func.c"
extern s32 introFrame;
extern u16 *introFramebuffer;
extern u8 *introImage;
extern u16 *introFirePalette;
/* Intro screen effect: for the first 40 intro frames, copies 70 rows of the intro image through the palette into the two mirrored bands of the framebuffer; at frame 40 it blacks those bands out. */ void introRevealBands(void) {
    s32 x;
    s32 y;
    u16 *topRow;
    u16 *botRow;
    u8 *srcPixel;

    if (introFrame >= 40) {
        if (introFrame == 40) {
            for (y = 0; y < 70; y++) {
                topRow = introFramebuffer + (y + 160) * 320 + 16;
                botRow = introFramebuffer + (69 - y) * 320 + 16;
                for (x = 16; x < 304; x++) {
                    *topRow++ = *botRow++ = 0;
                }
            }
        }
    } else {
        for (y = 0; y < 70; y++) {
            topRow = introFramebuffer + (y + 160) * 320 + 16;
            botRow = introFramebuffer + (69 - y) * 320 + 16;
            srcPixel = &introImage[y * 320 + 16];
            for (x = 16; x < 304; x++) {
                *topRow++ = *botRow++ = introFirePalette[*srcPixel++];
            }
        }
    }
}

