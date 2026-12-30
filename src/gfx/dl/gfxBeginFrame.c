#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
typedef union { struct { u32 w0; u32 w1; } words; s64 force; } Gfx;
#define gfx1(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (a); _g->words.w1 = (u32)(b); }
#define gDPFullSync(pkt) gfx1(pkt, 0xE9000000, 0)
#define gSPEndDisplayList(pkt) gfx1(pkt, 0xB8000000, 0)
#define K0_TO_PHYS(x) ((u32)((char *)(x) - 0x80000000))
#define PACK5551(r,g,b,a) ((((r) << 8) & 0xF800) | (((g) << 3) & 0x7C0) | (((b) >> 2) & 0x3E) | ((a) & 1))
extern Gfx *gDisplayListPos;
extern s32 gfxFrameActive, gfxBankIndex;
extern u32 patchSegmentBase;
extern u8 D_80000400[], D_80025C00[], unpackBuf[], paletteTexBank[];
extern Gfx rdpFrameInitDL[], gfxFrameInitDl[];
extern u8 D_80144BF4; extern u16 perspNormFactor;
void gfxSwapDisplayBuffers(void); u32 osVirtualToPhysical(void *);
/* Starts a display list frame: sets the texture and tile addresses, the palette bank, and for modes 0 and 1 a fill colour from the current fade level; ends with the unpack buffer and render state. */ void gfxBeginFrame(s32 mode) {
    s32 fillColor;
    gfxFrameActive = 1;
    if (mode != 2) gfxSwapDisplayBuffers();
    gfx1(gDisplayListPos++, 0xBC000006, 0);
    gfx1(gDisplayListPos++, 0xBC000406, K0_TO_PHYS(rdpFrameInitDL));
    gfx1(gDisplayListPos++, 0xBC000806, K0_TO_PHYS(D_80000400));
    gfx1(gDisplayListPos++, 0xBC000C06, K0_TO_PHYS(patchSegmentBase));
    gfx1(gDisplayListPos++, 0xBC001006, K0_TO_PHYS(paletteTexBank));
    gfx1(gDisplayListPos++, 0x06000000, rdpFrameInitDL);
    gfx1(gDisplayListPos++, 0xFF10013F, osVirtualToPhysical(gfxBankIndex ? D_80025C00 : D_80000400));
    if (mode == 0 || mode == 1) {
        fillColor = (((D_80144BF4) << 8) & 0xF800) | (((D_80144BF4) << 3) & 0x7C0) | (((D_80144BF4) >> 2) & 0x3E) | 1;
        gfx1(gDisplayListPos++, 0xF7000000, fillColor << 16 | fillColor);
        gfx1(gDisplayListPos++, 0x06000000, gfxFrameInitDl);
        gfx1(gDisplayListPos++, 0xFF10013F, osVirtualToPhysical(gfxBankIndex ? D_80025C00 : D_80000400));
    }
    gfx1(gDisplayListPos++, 0xFE000000, K0_TO_PHYS(unpackBuf));
    gfx1(gDisplayListPos++, 0xBC00000E, perspNormFactor);
    gfx1(gDisplayListPos++, 0xBA000602, 0);
    gfx1(gDisplayListPos++, 0xFCFFFFFF, 0xFFFCF279);
    gfx1(gDisplayListPos++, 0xBB000001, 0xFFFFFFFF);
    gfx1(gDisplayListPos++, 0xE7000000, 0);
}

