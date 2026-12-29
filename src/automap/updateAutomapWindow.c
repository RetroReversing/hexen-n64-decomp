#include "decompdecomp_sync_37f79d123d07f140be0b.h"
#line 1 "func.c"
extern s32 consolePlayer, automapViewX, automapViewY, automapViewW, automapViewH, automapScrolling;
extern fixed_t amMtofZoomMul[4], amFtomZoomMul[4], amMX[4], amMY[4], amMX2[4], amMY2[4], amMW[4], amMH[4], amMinX, amMinY, amMaxX, amMaxY, amMaxW, amMaxH, amMinW, amMinH, amMinScaleMtof, amMaxScaleMtof, amOldMW[4], amOldMH[4], amOldMX[4], amOldMY[4], amScaleFtomByPlayer[4], amScaleMtofByPlayer[4];
void updateAutomapWindow(void);
/* Rescales the automap window for the console player's zoom level, keeping the window centred on the same map point. */ void updateAutomapWindow(void) {
    amMX[consolePlayer] += amMW[consolePlayer] / 2;
    amMY[consolePlayer] += amMH[consolePlayer] / 2;
    amMW[consolePlayer] = ((fixed_t)((u64)((s64)(((automapViewW)<<16))*(s64)(amScaleFtomByPlayer[consolePlayer]))>>16));
    amMH[consolePlayer] = ((fixed_t)((u64)((s64)(((automapViewH)<<16))*(s64)(amScaleFtomByPlayer[consolePlayer]))>>16));
    amMX[consolePlayer] -= amMW[consolePlayer] / 2;
    amMY[consolePlayer] -= amMH[consolePlayer] / 2;
    amMX2[consolePlayer] = amMX[consolePlayer] + amMW[consolePlayer];
    amMY2[consolePlayer] = amMY[consolePlayer] + amMH[consolePlayer];
}

