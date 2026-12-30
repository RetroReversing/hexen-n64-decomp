#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } GfxW;
typedef struct { s32 m[16]; } MtxW;
typedef struct { s16 ob[3]; u16 flag; s16 tc[2]; s8 n[3]; u8 a; } VtxN;

extern s16 D_80083748_unused;
extern u16 paletteTexBank[];
extern char *D_803BE278[7];
extern char *D_803BE25C[7];
extern void *D_803D1B88[7];
extern u8 *D_803D1B80;
extern u8 D_803BE1A0[];
extern f32 D_803BE210[3];
extern f32 D_803BE21C[3];
extern f32 D_803BE228[3];
extern s32 D_803BE234[5];
extern s32 D_803BE248[5];
extern s32 D_803BE294[];
extern VtxN D_803BF2C0[3527];
extern GfxW D_803D0468[];
extern MtxW D_803D1A80[2];
extern MtxW D_803D1BA8[2];
extern MtxW D_803D1C28[2];
extern MtxW D_803D1CA8[2];
extern MtxW D_803D1DA8[2];
extern MtxW D_803D1EA8[2];
extern u8 D_80144BF4;
extern s32 fireIntroStep;
extern s32 gfxBankIndex;
extern s32 sfxDisabled;
extern GfxW *gDisplayListPos;

void loadIntermissionLump(char *);
void setMusicVolume(s32);
void setSfxVolume(s32);
void *cacheLump(char *, s32);
void zoneFree(void *);
void setupViewMatrices(f32);
void gfxWaitTaskDone(void);
void fadeFramebufferForever(void);
void gfxBeginFrameForLayout(void);
void audioSetMusicState(s32);
s32 sfxStartOnChannel(s32, s32, s32, s32, s32, s32);
void setAutomapGfxState(void);
void resetTriBatches(void);
void setMenuFade(s32);
void resetMenuFade(void);
void drawPatchAt(s32, s32, void *);
void gfxFlushTriBatches(void);
void func_800559F0(MtxW *, u16 *, f32, f32, f32, f32, f32);
void func_80055EC8(MtxW *, f32, f32, f32, f32, f32, f32, f32, f32, f32);
void guRotate(MtxW *, f32, f32, f32, f32);
void func_80055F88(MtxW *, f32, f32, f32);
void guScale(MtxW *, f32, f32, f32);
void gfxSubmitFrameAndSwapPalette(void);
void applySettingLevels(void);

#define G(a, b) { GfxW *_g = gDisplayListPos++; _g->w0 = (u32) (a); _g->w1 = (u32) (b); }
#define TLUT(p) { G(0xFD100000, p) G(0xE8000000, 0) G(0xF5000100, 0x07000000) G(0xE6000000, 0) G(0xF0000000, 0x073FC000) G(0xE7000000, 0) }
#define PHYS(x) ((u32) (x) + 0x80000000)

/* Runs the opening intro: loads the intro palettes and pictures, then plays the scripted camera, picture, music and sound-effect steps until the script ends. */ void playIntroSequence(void) {
    static f32 D_803D1F34;
    static f32 D_803D1F38;
    static f32 D_803D1F3C;
    static f32 D_803D1F40;
    static f32 D_803D1F44;
    static f32 D_803D1F48;
    static s32 D_803D1F4C;
    static f32 D_803D1F50;
    static f32 D_803D1F54;
    static s32 D_803D1F58;
    s32 i;
    u16 perspNormFactor;
    s32 j;
    s32 fadeLevel;
    s32 fadeStep;
    s32 picIndex;
    u16 *dst;
    u8 *pal;
    u16 c;
    s32 base;
    s32 scriptDone;
    s32 logoIndex;
    f32 angle;

    loadIntermissionLump("STARTSNG");
    setMusicVolume(0x7FFF);
    setSfxVolume(0x7FFF);
    for (i = 0; i < 7; i++) {
        pal = cacheLump(D_803BE278[i], 0x61);
        base = i * 256 + 0x200;
dst = paletteTexBank + base;
        for (j = 0; j < 255; j++) {
c = (pal[j * 3] >> 3) << 11;
c |= (pal[j * 3 + 1] >> 3) << 6;
c |= (pal[j * 3 + 2] >> 3) << 1;
c |= 1;
*dst++ = c;
        }
        *dst = 0;
        zoneFree(pal);
        D_803D1B88[i] = cacheLump(D_803BE25C[i], 0x61);
    }
    angle = 20.0f;
    setupViewMatrices(10000.0f);
    D_803D1F34 = 0.0f;
    D_803D1F40 = 0.0f;
    D_803D1F38 = 0.0f;
    D_803D1F44 = 0.0f;
    D_803D1F3C = 4000.0f;
    D_803D1F48 = 4000.0f;
    D_803D1F50 = 0.0f;
    D_80144BF4 = 0;
    D_803D1B80 = D_803BE1A0;
    D_803D1F4C = 0;
    fireIntroStep = -1;
    fadeLevel = 0;
    fadeStep = 0;
    picIndex = -1;
    scriptDone = 0;
    logoIndex = 0;
    for (i = 0; i < 3527; i++) {
        if (D_803BF2C0[i].ob[2] == 10) {
            D_803BF2C0[i].ob[2] = 20;
            D_803BF2C0[i].n[0] >>= 1;
            D_803BF2C0[i].n[1] >>= 1;
            D_803BF2C0[i].n[2] >>= 1;
        }
    }
    while (!scriptDone) {
        gfxWaitTaskDone();
        if (sfxDisabled) {
            fadeFramebufferForever();
        }
        gfxBeginFrameForLayout();
        fadeLevel += fadeStep;
        if (fadeLevel < 0) {
            fadeLevel = 0;
            picIndex = -1;
        }
        if (fadeLevel >= 256) {
            fadeLevel = 255;
        }
        if (D_803D1F50 != 0.0) {
            D_803D1F50 = 14.4f;
        } else {
            angle = 20.0f;
        }
        angle += D_803D1F50;
        if (angle > 360.0f) {
            angle -= 360.0;
        }
        if (angle < 0.0) {
            angle += 360.0;
        }
        if (D_803D1F34 == D_803D1F40 && D_803D1F38 == D_803D1F44 && D_803D1F3C == D_803D1F48 && D_803D1F4C == 0) {
            D_803D1F58 = 1;
            do {
                switch (*D_803D1B80++) {
                case 1:
                    D_803D1F4C = *D_803D1B80++;
                    D_803D1F58 = 0;
                    break;
                case 2:
                    D_803D1F54 = D_803D1F50;
                    D_803D1F50 = *D_803D1B80++;
                    break;
                case 3:
                    D_803D1F40 = D_803BE210[*D_803D1B80];
                    D_803D1F44 = D_803BE21C[*D_803D1B80];
                    D_803D1F48 = D_803BE228[*D_803D1B80++];
                    D_803D1F58 = 0;
                    break;
                case 4:
                    D_803D1B80--;
                    scriptDone = 1;
                    D_803D1F58 = 0;
                    break;
                case 5:
                    picIndex = *D_803D1B80++;
                    if (picIndex == 255) {
                        picIndex = -1;
                    } else {
                        fadeLevel = 0;
                        fadeStep = 11;
                    }
                    break;
                case 8:
                    audioSetMusicState(32);
                case 6:
                    fadeStep = -11;
                    break;
                case 9:
                    logoIndex = *D_803D1B80++;
                    break;
                case 7:
                    sfxStartOnChannel(D_803BE294[*D_803D1B80++], 0x7F, 0x7F, 0, 100, 0);
                    break;
                }
            } while (D_803D1F58);
        }
        if (D_803D1F34 > D_803D1F40) {
            D_803D1F34 -= 40.0;
        }
        if (D_803D1F34 < D_803D1F40) {
            D_803D1F34 += 40.0;
        }
        if (D_803D1F38 > D_803D1F44) {
            D_803D1F38 -= 48.0;
        }
        if (D_803D1F38 < D_803D1F44) {
            D_803D1F38 += 48.0;
        }
        if (D_803D1F3C > D_803D1F48) {
            D_803D1F3C -= 100.0;
        }
        if (D_803D1F3C < D_803D1F48) {
            D_803D1F3C += 100.0;
        }
        if (D_803D1F4C) {
            D_803D1F4C--;
        }
        setAutomapGfxState();
        if (picIndex >= 0) {
            base = picIndex * 256 + 0x200;
dst = paletteTexBank + base;
            resetTriBatches();
            setMenuFade(fadeLevel);
            TLUT(dst)
            G(0xB900031D, 0x0C084000)
            drawPatchAt(D_803BE234[picIndex], D_803BE248[picIndex], D_803D1B88[picIndex]);
            gfxFlushTriBatches();
        }
        if (logoIndex) {
            dst = paletteTexBank; dst += 0x700;
            resetTriBatches();
            resetMenuFade();
            TLUT(dst)
            G(0xB900031D, 0x0C084000)
            if (logoIndex == 1) {
                drawPatchAt(0x120, 0x50, D_803D1B88[5]);
            } else {
                drawPatchAt(0x9C, 0x14, D_803D1B88[6]);
            }
            gfxFlushTriBatches();
        }
        func_800559F0(&D_803D1A80[gfxBankIndex], &perspNormFactor, 45.0f, 1.3333334f, 1.0f, 20000.0f, 1.0f);
        G(0xBC00000E, perspNormFactor)
        func_80055EC8(&D_803D1BA8[gfxBankIndex], 0.0f, 0.0f, 0.0f, 0, 0, -100.0f, 0, 1.0f, 0);
        guRotate(&D_803D1DA8[gfxBankIndex], angle, -1.0f, 0, 0);
        func_80055F88(&D_803D1C28[gfxBankIndex], D_803D1F34, D_803D1F38, D_803D1F3C - 2100.0);
        func_80055F88(&D_803D1CA8[gfxBankIndex], -840.0f, -500.0f, 0.0f);
        guScale(&D_803D1EA8[gfxBankIndex], 5.0f, 5.0f, 10.0f);
        G(0x01030040, PHYS(&D_803D1A80[gfxBankIndex]))
        G(0x01020040, PHYS(&D_803D1BA8[gfxBankIndex]))
        G(0x01000040, PHYS(&D_803D1C28[gfxBankIndex]))
        G(0x01000040, PHYS(&D_803D1EA8[gfxBankIndex]))
        G(0x01000040, PHYS(&D_803D1DA8[gfxBankIndex]))
        G(0xFC127E24, 0xFFFFF3F9)
        G(0xBA001402, 0)
        G(0xB900031D, 0x00552078)
        G(0xB7000000, 0x205)
        G(0xE7000000, 0)
        G(0xBA000E02, 0)
        G(0x06000000, D_803D0468)
        gfxSubmitFrameAndSwapPalette();
    }
    while (fireIntroStep) {
        gfxWaitTaskDone();
    }
    for (i = 0; i < 7; i++) {
        zoneFree(D_803D1B88[i]);
    }
    applySettingLevels();
}

