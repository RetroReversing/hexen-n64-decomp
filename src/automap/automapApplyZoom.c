#include "decompdecomp_sync_37f79d123d07f140be0b.h"
#line 1 "func.c"
extern s32 consolePlayer, automapViewX, automapViewY, automapViewW, automapViewH, automapScrolling;
extern fixed_t amMtofZoomMul[4], amFtomZoomMul[4], amMX[4], amMY[4], amMX2[4], amMY2[4], amMW[4], amMH[4], amMinX, amMinY, amMaxX, amMaxY, amMaxW, amMaxH, amMinW, amMinH, amMinScaleMtof, amMaxScaleMtof, amOldMW[4], amOldMH[4], amOldMX[4], amOldMY[4], amScaleFtomByPlayer[4], amScaleMtofByPlayer[4];
fixed_t fixedDiv(fixed_t, fixed_t);
void automapSetMinZoom(void);
void automapSetMaxZoom(void);
void updateAutomapWindow(void);
void automapApplyZoom(void);
/* Applies the current player's automap zoom step: scales the map-to-screen factor, recomputes its inverse, then clamps to the min or max zoom or refreshes the window. */ void automapApplyZoom(void) {
    amScaleMtofByPlayer[consolePlayer] = ((fixed_t)((u64)((s64)(amScaleMtofByPlayer[consolePlayer])*(s64)(amMtofZoomMul[consolePlayer]))>>16));
    amScaleFtomByPlayer[consolePlayer] = fixedDiv(0x10000, amScaleMtofByPlayer[consolePlayer]);
    if (amScaleMtofByPlayer[consolePlayer] < amMinScaleMtof) automapSetMinZoom();
    else if (amScaleMtofByPlayer[consolePlayer] > amMaxScaleMtof) automapSetMaxZoom();
    else updateAutomapWindow();
}

