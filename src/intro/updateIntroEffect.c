#include "decompdecomp_sync_37f79d123d07f140be0b.h"
#line 1 "func.c"
extern s16 deathmatch;
extern u16 *introFramebuffer;
extern u8 *introImage;
extern s32 introFrame, introFadeTics, introSparkTics, *fireColumnOffsets, musicVolumeLevel;
u32 randomNext(void);
s32 randomUpTo(s32);
void setMusicVolume(s32);
/**
 * Comment for intro effect frame
 */
void updateIntroEffect(void) {
    s32 x;
    s32 y;
    s32 i;
    s32 j;
    s32 hi;
    s32 w;
    s32 v;
    s32 s;
    u8 tmp[320];
    u16 *src;
    u8 *p;
    u8 *q;

    introFrame++;
    if (introFadeTics) {
        v = 40 - introFadeTics;
        if (v < 0) {
            v = 0;
        }
        setMusicVolume(musicVolumeLevel * 0x888 * v / 40);
        introFadeTics++;
    }
    if (introFrame >= 2 && introFrame < 12) {
        if (introFrame == 2) introSparkTics = -16;
        if (!deathmatch) {
            x = introFrame - 2;
x *= 32;
src = (u16 *)introImage;
hi = 639 - x;
            for (y = 36 * 640; y < 81 * 640; y += 640) {
                for (i = 0; i < 32; i++) {
                    introFramebuffer[y + x] = src[y + x];
                    introFramebuffer[y + hi] = src[y + hi];
                    x++;
                    hi--;
                }
x -= 32;
hi += 32;
            }
        }
    }
    if (introSparkTics) {
        if (introSparkTics < 0) {
            if (++introSparkTics == 0) introFadeTics = 1;
        }
        for (j = 0; j < 16; j++) {
            x = randomUpTo(284);
            w = (randomNext() & 31) + 4;
            y = randomUpTo(100);
            for (i = x; i < x + w; i++) introImage[y * 320 + i + 640] = 255;
            for (i = x + 1; i < x + w - 2; i++) {
                (introImage + y * 320)[i + 320] = 224;
                (introImage + y * 320)[i + 960] = 224;
            }
        }
    }
    if (introFrame < 40) {
        for (y = 0; y < 69 * 320; y += 320) {
p = y + introImage + 1;
q = y + introImage + 321;
for (x = 1; x < 319; x++, p++, q++) {
s = p[-1] + (p[0] + q[0] + p[1]);
*q = s >> 2;
}
p = y + introImage;
for (x = 0; x < 320; x++) tmp[x] = *(fireColumnOffsets[x] + p);
for (x = 0; x < 320; x++, p++) *p = tmp[x];
        }
    }
}

