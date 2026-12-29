#include "decompdecomp_sync_37f79d123d07f140be0b.h"
#line 1 "func.c"
extern s32 consolePlayer, automapViewX, automapViewY, automapViewW, automapViewH, automapScrolling;
extern vertex_t amPanInc[4], D_8013D7A0[4];
extern fixed_t amMtofZoomMul[4], amFtomZoomMul[4], amMX[4], amMY[4], amMX2[4], amMY2[4], amMW[4], amMH[4], amMinX, amMinY, amMaxX, amMaxY, amMaxW, amMaxH, amMinW, amMinH, amMinScaleMtof, amMaxScaleMtof, amOldMW[4], amOldMH[4], amOldMX[4], amOldMY[4], amScaleFtomByPlayer[4], amScaleMtofByPlayer[4];
extern player_t players[4];
void automapChangeWindowLoc(void);
void automapInitVariables(void);
/* Resets the console player's automap pan and zoom, centers the window on the player's position, clamps it to the level bounds, and saves it as the previous window. */ void automapInitVariables(void) {
    D_8013D7A0[consolePlayer].x = 0x7FFFFFFF;
    amPanInc[consolePlayer].x = amPanInc[consolePlayer].y = 0;
    amFtomZoomMul[consolePlayer] = 0x10000;
    amMtofZoomMul[consolePlayer] = 0x10000;
    amMW[consolePlayer] = ((fixed_t)((u64)((s64)(((automapViewW)<<16))*(s64)(amScaleFtomByPlayer[consolePlayer]))>>16));
    amMH[consolePlayer] = ((fixed_t)((u64)((s64)(((automapViewH)<<16))*(s64)(amScaleFtomByPlayer[consolePlayer]))>>16));
    amMX[consolePlayer] = players[consolePlayer].mo->x - amMW[consolePlayer] / 2;
    amMY[consolePlayer] = players[consolePlayer].mo->y - amMH[consolePlayer] / 2;
    automapChangeWindowLoc();
    amOldMX[consolePlayer] = amMX[consolePlayer];
    amOldMY[consolePlayer] = amMY[consolePlayer];
    amOldMW[consolePlayer] = amMW[consolePlayer];
    amOldMH[consolePlayer] = amMH[consolePlayer];
}

