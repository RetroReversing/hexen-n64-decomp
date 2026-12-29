#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
typedef struct Entry {
    s16 y;
    s16 x;
    u8 f4;
    u8 f5;
    void *f8;
} Entry;

extern s32 boxDepth1;
extern s32 boxDepth2;
extern s32 skyFlatNum;
extern s32 D_80141A80;
extern u8 D_80143898[];
extern Entry *D_80144090;
extern s16 *D_801441EC;
extern Entry **D_80144928;
extern u8 *D_80144938;
extern s16 D_8014494E;
extern u16 D_80144952;
extern u16 D_80144954;
extern s16 D_80144960;
extern s16 D_80144962;
extern s16 D_80144968;
extern s32 D_8014496C;
extern s32 viewZ;

/* Queues one floor or ceiling span for drawing: records the span's x, scaled height and flat in the per-flat list, and creates the flat's list head the first time it is seen. */ void drawFlat(s16 spanX, s16 flatNum, s32 flatHeight) {
    s32 spanEnd;
    s32 flatOffset;

    if ((D_80144090 != (Entry *)(D_80143898 + D_80141A80 * 12)) &&
        ((flatNum != skyFlatNum) ||
         ((((spanEnd = D_80144960 + D_80144962), (boxDepth1 < spanEnd)) ||
           (boxDepth2 < spanEnd)) &&
          (D_8014494E = 1, D_80144968 != 0) && (D_8014496C != 0)))) {
        flatHeight = flatHeight - viewZ;
        flatHeight = -(flatHeight >> 16);
        if (D_80144938[flatNum] != 0) {
            flatOffset = flatNum * 4;
            D_80144090->f8 = D_80144928[flatNum];
        } else {
            flatOffset = flatNum * 4;
            *D_801441EC = flatNum;
            D_801441EC++;
            D_80144938[flatNum] = 1;
            D_80144090->f8 = 0;
        }
        *(Entry **)((u8 *)D_80144928 + flatOffset) = D_80144090;
        D_80144090->x = spanX;
        D_80144090->y = (s16)flatHeight;
        D_80144090->f4 = (u8)((s32)D_80144952 >> 1);
        D_80144090->f5 = (u8)((s32)D_80144954 >> 1);
        D_80144090++;
    }
}

