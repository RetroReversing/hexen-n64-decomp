#include "decompdecomp_sync_37f79d123d07f140be0b.h"
#line 1 "func.c"
extern s32 consolePlayer, automapViewX, automapViewY, automapViewW, automapViewH, automapScrolling;
extern vertex_t amPanInc[4], D_8013D7A0[4];
extern fixed_t amMtofZoomMul[4], amFtomZoomMul[4], amMX[4], amMY[4], amMX2[4], amMY2[4], amMW[4], amMH[4], amMinX, amMinY, amMaxX, amMaxY, amMaxW, amMaxH, amMinW, amMinH, amMinScaleMtof, amMaxScaleMtof, amOldMW[4], amOldMH[4], amOldMX[4], amOldMY[4], amScaleFtomByPlayer[4], amScaleMtofByPlayer[4];
void automapChangeWindowLoc(void);
/* Advances the automap window by its pan increment for the console player, stops at the map edges, and updates the window's far corner. */ void automapChangeWindowLoc(void) {
    automapScrolling = 0;
    D_8013D7A0[consolePlayer].x = 0x7FFFFFFF;
    amMX[consolePlayer] += amPanInc[consolePlayer].x;
    amMY[consolePlayer] += amPanInc[consolePlayer].y;
    if (amMX[consolePlayer] + amMW[consolePlayer] / 2 > amMaxX) {
        amMX[consolePlayer] = amMaxX - amMW[consolePlayer] / 2;
        amPanInc[consolePlayer].x = 0;
    } else if (amMX[consolePlayer] + amMW[consolePlayer] / 2 < amMinX) {
        amMX[consolePlayer] = amMinX - amMW[consolePlayer] / 2;
        amPanInc[consolePlayer].x = 0;
    }
    if (amMY[consolePlayer] + amMH[consolePlayer] / 2 > amMaxY) {
        amMY[consolePlayer] = amMaxY - amMH[consolePlayer] / 2;
        amPanInc[consolePlayer].y = 0;
    } else if (amMY[consolePlayer] + amMH[consolePlayer] / 2 < amMinY) {
        amMY[consolePlayer] = amMinY - amMH[consolePlayer] / 2;
        amPanInc[consolePlayer].y = 0;
    }
    amMX2[consolePlayer] = amMX[consolePlayer] + amMW[consolePlayer];
    amMY2[consolePlayer] = amMY[consolePlayer] + amMH[consolePlayer];
}

