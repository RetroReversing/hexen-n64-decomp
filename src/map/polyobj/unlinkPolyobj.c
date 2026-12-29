#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
extern s32 polyBlockLinks[];
extern s32 blockmapWidth;
extern s32 blockmapHeight;

/* Removes a polyobj from the polyobj blockmap: walks every blockmap cell its bounding box covers and clears its link entry there. */ void unlinkPolyobj(void *poly) {
    s32 *link;
    s32 blockX;
    s32 blockY;
    s32 row;

    blockY = *(s32 *)((s8 *)poly + 0x34);
    while (blockY <= *(s32 *)((s8 *)poly + 0x30)) {
        row = blockY * blockmapWidth;
        blockX = *(s32 *)((s8 *)poly + 0x38);
        while (blockX <= *(s32 *)((s8 *)poly + 0x3C)) {
            if (blockX >= 0 && blockX < blockmapWidth && blockY >= 0 && blockY < blockmapHeight) {
                link = *(s32 **)(polyBlockLinks[0] + (row * 4) + (blockX * 4));
                while (link != NULL && (s32) poly != *link) {
                    link = *(s32 **)((s8 *)link + 8);
                }
                if (link != NULL) {
                    *link = 0;
                }
            }
            blockX += 1;
        }
        blockY += 1;
    }
}

