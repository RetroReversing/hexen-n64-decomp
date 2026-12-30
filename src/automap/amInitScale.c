#include "decompdecomp_sync_37f79d123d07f140be0b.h"
#line 1 "func.c"
extern fixed_t amMtofZoomMul[4], amFtomZoomMul[4], amMX[4], amMY[4], amMX2[4], amMY2[4], amMW[4], amMH[4], amMinX, amMinY, amMaxX, amMaxY, amMaxW, amMaxH, amMinW, amMinH, amMinScaleMtof, amMaxScaleMtof, amOldMW[4], amOldMH[4], amOldMX[4], amOldMY[4], amScaleFtomByPlayer[4], amScaleMtofByPlayer[4];
extern s32 automapViewX, automapViewY, automapViewW, automapViewH;
extern s32 D_80120E18, automapFullWidth, automapFullHeight;
extern s16 D_80120E40, D_80120E44;
extern fixed_t amMinScaleMtof, amMaxScaleMtof, amScaleMtofByPlayer[4], amScaleFtomByPlayer[4];
fixed_t fixedDiv(fixed_t, fixed_t);
void amFindBoundaries(void);
void amInitScale(void);
/* Resets the automap view to the full screen and sets the four zoom scales from the map bounds. */
void amInitScale(void) {
    s32 i;
    D_80120E18 = 0;
    automapViewX = automapViewY = 0;
    automapViewW = automapFullWidth;
    automapViewH = automapFullHeight;
    D_80120E44 = D_80120E40 = 0;
    amFindBoundaries();
    for (i = 0; i < 4; i++) {
        amScaleMtofByPlayer[i] = fixedDiv(amMinScaleMtof, (int)(0.7 * 0x10000));
        if (amScaleMtofByPlayer[i] > amMaxScaleMtof) amScaleMtofByPlayer[i] = amMinScaleMtof;
        amScaleFtomByPlayer[i] = fixedDiv(0x10000, amScaleMtofByPlayer[i]);
    }
}

