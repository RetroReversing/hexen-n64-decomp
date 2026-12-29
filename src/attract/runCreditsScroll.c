#include "decompdecomp_sync_37f79d123d07f140be0b.h"
#line 1 "func.c"
typedef union { struct { unsigned int w0, w1; } words; long long align; } Gfx;
#define gfx1(pkt, a, b) { Gfx *_g = (pkt); _g->words.w0 = (a); _g->words.w1 = (unsigned int)(b); }
extern Gfx *gDisplayListPos;
void gfxFlushTriBatches(void);
void loadIntermissionLump(char *);
void startSound(s32, s32);
void gfxWaitTaskDone(void);
void gfxBeginFrameForLayout(void);
void gfxSubmitFrameAndSwapPalette(void);
void dlLoadTintPalette(void);
void audioSetMusicState(s32);
s32 getLumpNumForName(char *);
void crossfadeFrames(s32, s32, s32, s32, s32, s32);
void drawMenuText(char *, s32, s32);
void resetMenuFade(void);
void freeIntroBlock(void);
void func_80119880(s32, s32, void *);
void resetTriBatches(void);
void *cacheLumpNum(s32, s32);
void processEvents(void);
void setAutomapGfxState(void);
void clearMemory(void *, s32, s32);
void drawPatchTiled(s32, s32, void *, s32);
void startIntroFire(void);
extern u16 D_80000400[], D_80025C00[];
extern struct { char p[0x27C]; volatile u32 count; } retraceSched;
extern s16 gameState;
extern s8 D_80144BF4;
extern void *introBlock;
extern char D_80138BB8[], D_80138BC4[], D_80138BCC[], D_80138BD4[], D_80138BAC[], D_80138BDC[], D_80138BE4[], D_80138BF0[];

/* Credits/title roll: fades the screen in, scrolls the INTERPIC and CREDIT1-3 pictures up
 * over the background, then shows THE END and waits until the roll is finished. */
void runCreditsScroll(void) {
    s32 y;
    s32 pic, c1, c2, c3;
    s32 done;
    u32 last, now;
    gfxSubmitFrameAndSwapPalette();
    gfxBeginFrameForLayout();
    audioSetMusicState(8);
    crossfadeFrames(0, 0, 0, 0, 0, 0);
    clearMemory(D_80000400, 0, 0x25800);
    clearMemory(D_80025C00, 0, 0x25800);
    loadIntermissionLump(D_80138BAC);
    startIntroFire();
    pic = getLumpNumForName(D_80138BB8);
    c1 = getLumpNumForName(D_80138BC4);
    c2 = getLumpNumForName(D_80138BCC);
    c3 = getLumpNumForName(D_80138BD4);
    drawMenuText(D_80138BDC, 0x140, 0xF0);
    y = 0x104;
    done = 0;
    last = retraceSched.count >> 2; do {
        y--;
        gfxSubmitFrameAndSwapPalette();
        now = retraceSched.count >> 2;
        while (last == now) { gfxWaitTaskDone(); now = retraceSched.count >> 2; }
        last = now;
        D_80144BF4 = 0;
        gfxBeginFrameForLayout();
        setAutomapGfxState();
        resetTriBatches();
        dlLoadTintPalette();
        func_80119880(0, 0x14, cacheLumpNum(pic, 0x62));
        if (y < -600) {
            resetMenuFade();
            processEvents();
            if (gameState != 2) done++;
            if (y == -1200) startSound(0, 0xEB);
            if (y < -1200) drawMenuText(D_80138BE4, 0x76, 0x6E);
            else drawMenuText(D_80138BF0, 0x76, 0x6E);
            if (y < -1400) done++;
        } else {
            drawPatchTiled(0, y, cacheLumpNum(c1, 0x62), 0);
            drawPatchTiled(0, y + 0xF0, cacheLumpNum(c2, 0x62), 0);
            drawPatchTiled(0, y + 0x1E0, cacheLumpNum(c3, 0x62), 0);
        }
        gfxFlushTriBatches();
        gfx1(gDisplayListPos++, 0xFD100000, 0x4000C00);
        gfx1(gDisplayListPos++, 0xE8000000, 0);
        gfx1(gDisplayListPos++, 0xF5000100, 0x07000000);
        gfx1(gDisplayListPos++, 0xE6000000, 0);
        gfx1(gDisplayListPos++, 0xF0000000, 0x073FC000);
        gfx1(gDisplayListPos++, 0xE7000000, 0);
        drawPatchTiled(0, 0, introBlock, 0);
        drawPatchTiled(0, 0x78, introBlock, 3);
        gfxFlushTriBatches();
    } while (!done);
    freeIntroBlock();
    gfxSubmitFrameAndSwapPalette();
    gfxBeginFrameForLayout();
    dlLoadTintPalette();
}

