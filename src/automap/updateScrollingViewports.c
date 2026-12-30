#include "decompdecomp_sync_37f79d123d07f140be0b.h"
#line 1 "func.c"
extern s32 consolePlayer, automapViewX, automapViewY, automapViewW, automapViewH, automapScrolling;
extern vertex_t amPanInc[4], D_8013D7A0[4];
extern fixed_t amMtofZoomMul[4], amFtomZoomMul[4], amMX[4], amMY[4], amMX2[4], amMY2[4], amMW[4], amMH[4], amMinX, amMinY, amMaxX, amMaxY, amMaxW, amMaxH, amMinW, amMinH, amMinScaleMtof, amMaxScaleMtof, amOldMW[4], amOldMH[4], amOldMX[4], amOldMY[4], amScaleFtomByPlayer[4], amScaleMtofByPlayer[4];
extern s16 automapOn[4], D_80120E40, D_80120E44, automapRequest[4], automapPanHoldTimer[4], playerStickX[4], analogStickY[4], gameState, menuActive, demoplayback;
extern s32 D_80120E18, automapFullWidth, automapFullHeight, automapLastMap, automapLastSub, automapOtherKeyFlag, automapMapKeyLatch, prevMap, episodeNum, viewportLayout, eventPlayer, eventKeyBase, playerMoveMode[4], pakPorts[4];
extern player_t players[4];
typedef struct { u16 button; s8 x, y; u16 err; } pad_t;
extern pad_t contPadData[];
void automapChangeWindowLoc(void);
void automapUpdateRequest(void);
void updatePlayerMapBox(void);
void automapApplyZoom(void);
void handleAutomapRequest(void);
/**
 * Viewport scroll loop: comment
 */
void updateScrollingViewports(void) {
    s32 save = consolePlayer;
    s32 changed, y, x;
    for (consolePlayer = 0; consolePlayer < viewportLayout; consolePlayer++) {
        handleAutomapRequest();
        if (players[consolePlayer].playerstate == 1 && automapOn[consolePlayer]) automapUpdateRequest();
        if (!automapOn[consolePlayer] || menuActive) continue;
        changed = 0;
        amPanInc[consolePlayer].x = amPanInc[consolePlayer].y = 0;
        if (playerMoveMode[consolePlayer] != 2) {
            if (playerStickX[consolePlayer] || analogStickY[consolePlayer]) {
                automapPanHoldTimer[consolePlayer] = 180;
                if (playerStickX[consolePlayer] > 0) amPanInc[consolePlayer].x = ((fixed_t)((u64)((s64)(((4)<<16))*(s64)(amScaleFtomByPlayer[consolePlayer]))>>16));
                if (playerStickX[consolePlayer] < 0) amPanInc[consolePlayer].x = -((fixed_t)((u64)((s64)(((4)<<16))*(s64)(amScaleFtomByPlayer[consolePlayer]))>>16));
                if (analogStickY[consolePlayer] > 0) amPanInc[consolePlayer].y = ((fixed_t)((u64)((s64)(((4)<<16))*(s64)(amScaleFtomByPlayer[consolePlayer]))>>16));
                if (analogStickY[consolePlayer] < 0) amPanInc[consolePlayer].y = -((fixed_t)((u64)((s64)(((4)<<16))*(s64)(amScaleFtomByPlayer[consolePlayer]))>>16));
            }
        } else {
            y = 0;
            x = 0;
            if (contPadData[pakPorts[consolePlayer]].button & 0x100) x = ((fixed_t)((u64)((s64)(((4)<<16))*(s64)(amScaleFtomByPlayer[consolePlayer]))>>16));
            if (contPadData[pakPorts[consolePlayer]].button & 0x200) x = -((fixed_t)((u64)((s64)(((4)<<16))*(s64)(amScaleFtomByPlayer[consolePlayer]))>>16));
            if (contPadData[pakPorts[consolePlayer]].button & 0x800) y = ((fixed_t)((u64)((s64)(((4)<<16))*(s64)(amScaleFtomByPlayer[consolePlayer]))>>16));
            if (contPadData[pakPorts[consolePlayer]].button & 0x400) y = -((fixed_t)((u64)((s64)(((4)<<16))*(s64)(amScaleFtomByPlayer[consolePlayer]))>>16));
            if (x || y) {
                automapPanHoldTimer[consolePlayer] = 180;
                amPanInc[consolePlayer].x = x;
                amPanInc[consolePlayer].y = y;
            }
        }
        if (automapPanHoldTimer[consolePlayer] > 0) {
            automapPanHoldTimer[consolePlayer]--;
            automapScrolling = 0;
        } else automapScrolling = 1;
        if (automapScrolling) updatePlayerMapBox();
        if (amFtomZoomMul[consolePlayer] != 0x10000) {
            changed = 1;
            automapApplyZoom();
        }
        if (amPanInc[consolePlayer].x || amPanInc[consolePlayer].y || changed) automapChangeWindowLoc();
    }
    consolePlayer = save;
}

