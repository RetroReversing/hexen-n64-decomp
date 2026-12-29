#include "decompdecomp_sync_37f79d123d07f140be0b.h"
#line 1 "func.c"
extern s32 consolePlayer, automapViewX, automapViewY, automapViewW, automapViewH, automapScrolling;
extern vertex_t amPanInc[4], D_8013D7A0[4];
extern fixed_t amMtofZoomMul[4], amFtomZoomMul[4], amMX[4], amMY[4], amMX2[4], amMY2[4], amMW[4], amMH[4], amMinX, amMinY, amMaxX, amMaxY, amMaxW, amMaxH, amMinW, amMinH, amMinScaleMtof, amMaxScaleMtof, amOldMW[4], amOldMH[4], amOldMX[4], amOldMY[4], amScaleFtomByPlayer[4], amScaleMtofByPlayer[4];
extern player_t players[4];
void updatePlayerMapBox(void);
/* Recomputes the cached 2D box for the current player's map marker when the player has moved since the last update; the box is the player's position scaled by a per-view factor, offset by half its size. */ void updatePlayerMapBox(void) {
    if (D_8013D7A0[consolePlayer].x != players[consolePlayer].mo->x || D_8013D7A0[consolePlayer].y != players[consolePlayer].mo->y) {
        amMX[consolePlayer] = ((fixed_t)((u64)((s64)((((((fixed_t)((u64)((s64)((players[consolePlayer].mo->x))*(s64)(amScaleMtofByPlayer[consolePlayer]))>>16))>>16))<<16))*(s64)(amScaleFtomByPlayer[consolePlayer]))>>16)) - amMW[consolePlayer] / 2;
        amMY[consolePlayer] = ((fixed_t)((u64)((s64)((((((fixed_t)((u64)((s64)((players[consolePlayer].mo->y))*(s64)(amScaleMtofByPlayer[consolePlayer]))>>16))>>16))<<16))*(s64)(amScaleFtomByPlayer[consolePlayer]))>>16)) - amMH[consolePlayer] / 2;
        amMX2[consolePlayer] = amMX[consolePlayer] + amMW[consolePlayer];
        amMY2[consolePlayer] = amMY[consolePlayer] + amMH[consolePlayer];
        D_8013D7A0[consolePlayer].x = players[consolePlayer].mo->x;
        D_8013D7A0[consolePlayer].y = players[consolePlayer].mo->y;
    }
}

