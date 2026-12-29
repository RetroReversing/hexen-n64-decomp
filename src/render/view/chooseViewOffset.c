#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
void setupViewMatrices(f32);
extern s32 prevMap;
extern s16 D_8014494E;
extern s16 D_80144960;
extern s16 D_80144962;
extern s16 D_80144964;
extern s16 D_80144968;

/* Chooses the view offset from the camera state flags and passes it to setupViewMatrices: the sum of two base values in the normal case, or the single alternate value otherwise. */ void chooseViewOffset(void) {
    f32 viewOffset;

    if ((D_80144968 == 0) || (D_8014494E == 0) || (prevMap == 0xC)) {
        viewOffset = (f32) (D_80144960 + D_80144962);
    } else {
        viewOffset = (f32) D_80144964;
    }
    setupViewMatrices(viewOffset);
}

