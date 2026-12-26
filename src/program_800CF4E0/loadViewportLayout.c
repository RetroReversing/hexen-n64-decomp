#include "common.h"

void setupViewMatrices(f32);
extern u8 D_8013187A[];
extern u8 D_80131886[];
extern u8 D_80131892[];
extern u8 D_8013189E[];
extern u8 D_801318AA[];
extern u8 D_801318B6[];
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
    D_80144964 = *(s16 *)(D_8013187A + layoutOffset);
    if ((viewportLayout == 1) && ((prevMap == 6) || (prevMap == 0x16) || (prevMap == 0x22))) {
        D_80144964 += 0x3E8;
    }
    D_80144966 = *(s16 *)(D_80131886 + layoutOffset);
    D_80144968 = *(s16 *)(D_80131892 + layoutOffset);
    D_80144960 = *(s16 *)(D_8013189E + layoutOffset);
    D_80144962 = *(s16 *)(D_801318AA + layoutOffset);
    D_8014496A = *(s16 *)(D_801318B6 + layoutOffset);
    setupViewMatrices((f32)D_80144964);
}
