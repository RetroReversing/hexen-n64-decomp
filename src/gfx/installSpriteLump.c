#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
typedef struct {
    s16 lump[8];
    s8 rotate;
    u8 flip;
} spriteframe_t;
extern s16 firstSpriteLump;
extern spriteframe_t *spriteTemp;
extern s32 maxFrame;

/* Stores one sprite lump in spriteTemp for a frame: rotation 0 fills all eight view angles, otherwise it fills one rotation slot, and flipped sets the mirror bit for each slot. */ void installSpriteLump(s32 lump, s32 frame, s32 rotation, s16 flipped) {
    s32 r;

    if (frame > maxFrame) {
        maxFrame = frame;
    }
    if (rotation == 0) {
        spriteTemp[frame].rotate = 0;
        for (r = 0; r < 8; r++) {
            spriteTemp[frame].lump[r] = lump - firstSpriteLump;
            if (flipped) {
                spriteTemp[frame].flip |= 1 << r;
            } else {
                spriteTemp[frame].flip &= ~(1 << r);
            }
        }
        return;
    }
    spriteTemp[frame].rotate = 1;
    rotation--;
    spriteTemp[frame].lump[rotation] = lump - firstSpriteLump;
    if (flipped) {
        spriteTemp[frame].flip |= 1 << rotation;
    } else {
        spriteTemp[frame].flip &= ~(1 << rotation);
    }
}

