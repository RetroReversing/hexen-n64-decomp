#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
extern s32 titleAnimBaseLump;
extern s32 titleAnimTick;
extern u8 s_M_HTIC_8013BE90[];
extern u8 s_TM_BIG_8013BE98[];
s32 cacheLump(void *, s32);
void drawPatchAt(s32, s32, s32);
s32 cacheLumpNum(s32, s32);

/* Draws the title banners and the two animated side icons; the icons cycle through 7 frames as titleAnimTick advances. */ void drawAnimatedTitle(void) {
    s32 frame;
    s32 lump;

    frame = (titleAnimTick / 5) % 7;
    lump = cacheLump(s_M_HTIC_8013BE90, 0x62);
    drawPatchAt(0x58, 0x10, lump);
    drawPatchAt(0x2F, 0x5C, cacheLumpNum(((frame + 2) % 7) + titleAnimBaseLump, 0x62));
    drawPatchAt(0x10C, 0x5C, cacheLumpNum(titleAnimBaseLump + frame, 0x62));
    lump = cacheLump(s_TM_BIG_8013BE98, 0x62);
    drawPatchAt(0xE8, 0x10, lump);
}

