#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
void setupViewMatrices(f32);
extern u8 viewportLayoutValue1Table[];
extern u8 viewportLayoutValue2Table[];
extern u8 viewportLayoutFlagTable[];
extern u8 viewportLayoutValue4Table[];
extern u8 viewportLayoutValue3Table[];
extern u8 viewportLayoutValue5Table[];
extern s32 prevMap;
extern s16 D_80144960;
extern s16 D_80144962;
extern s16 D_80144964;
extern s16 D_80144966;
extern s16 D_80144968;
extern s16 D_8014496A;
extern s32 viewportLayout;

/* Loads the viewport values for the current viewport layout from the layout tables, shifts the first value on layout 1 in some maps, then rebuilds the view matrices. */ void loadViewportLayout(void) {
    s32 layoutOffset;

    layoutOffset = viewportLayout * 2;
    D_80144964 = *(s16 *)(viewportLayoutValue1Table + layoutOffset);
    if ((viewportLayout == 1) && ((prevMap == 6) || (prevMap == 0x16) || (prevMap == 0x22))) {
        D_80144964 += 0x3E8;
    }
    D_80144966 = *(s16 *)(viewportLayoutValue2Table + layoutOffset);
    D_80144968 = *(s16 *)(viewportLayoutFlagTable + layoutOffset);
    D_80144960 = *(s16 *)(viewportLayoutValue4Table + layoutOffset);
    D_80144962 = *(s16 *)(viewportLayoutValue3Table + layoutOffset);
    D_8014496A = *(s16 *)(viewportLayoutValue5Table + layoutOffset);
    setupViewMatrices((f32)D_80144964);
}

