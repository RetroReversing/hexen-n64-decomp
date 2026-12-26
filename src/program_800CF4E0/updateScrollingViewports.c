#include "common_local_source_644245094888.h"

extern s32 consolePlayer, automapViewX, automapViewY, automapViewW, automapViewH, D_80120E3C;
extern vertex_t amPanInc[4], D_8013D7A0[4];
extern fixed_t amMtofZoomMul[4], amFtomZoomMul[4], amMX[4], amMY[4], amMX2[4], amMY2[4], amMW[4], amMH[4], amMinX, amMinY, amMaxX, amMaxY, amMaxW, amMaxH, amMinW, amMinH, amMinScaleMtof, amMaxScaleMtof, amOldMW[4], amOldMH[4], amOldMX[4], amOldMY[4], amScaleFtomByPlayer[4], amScaleMtofByPlayer[4];
extern s16 automapOn[4], D_80120E40, D_80120E44, automapRequest[4], D_80120E60[4], D_80084D38[4], D_80084D40[4], gameState, menuActive, demoplayback;
extern s32 D_80120E18, amFullW, amFullH, automapLastMap, automapLastSub, D_80120E58, D_80120E5C, prevMap, episodeNum, viewportLayout, eventPlayer, eventKeyBase, menuOneOrTwoChoice[4], pakPorts[4];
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
        if (menuOneOrTwoChoice[consolePlayer] != 2) {
            if (D_80084D38[consolePlayer] || D_80084D40[consolePlayer]) {
                D_80120E60[consolePlayer] = 180;
                if (D_80084D38[consolePlayer] > 0) amPanInc[consolePlayer].x = ((fixed_t)((u64)((s64)(((4)<<16))*(s64)(amScaleFtomByPlayer[consolePlayer]))>>16));
                if (D_80084D38[consolePlayer] < 0) amPanInc[consolePlayer].x = -((fixed_t)((u64)((s64)(((4)<<16))*(s64)(amScaleFtomByPlayer[consolePlayer]))>>16));
                if (D_80084D40[consolePlayer] > 0) amPanInc[consolePlayer].y = ((fixed_t)((u64)((s64)(((4)<<16))*(s64)(amScaleFtomByPlayer[consolePlayer]))>>16));
                if (D_80084D40[consolePlayer] < 0) amPanInc[consolePlayer].y = -((fixed_t)((u64)((s64)(((4)<<16))*(s64)(amScaleFtomByPlayer[consolePlayer]))>>16));
            }
        } else {
            y = 0;
            x = 0;
            if (contPadData[pakPorts[consolePlayer]].button & 0x100) x = ((fixed_t)((u64)((s64)(((4)<<16))*(s64)(amScaleFtomByPlayer[consolePlayer]))>>16));
            if (contPadData[pakPorts[consolePlayer]].button & 0x200) x = -((fixed_t)((u64)((s64)(((4)<<16))*(s64)(amScaleFtomByPlayer[consolePlayer]))>>16));
            if (contPadData[pakPorts[consolePlayer]].button & 0x800) y = ((fixed_t)((u64)((s64)(((4)<<16))*(s64)(amScaleFtomByPlayer[consolePlayer]))>>16));
            if (contPadData[pakPorts[consolePlayer]].button & 0x400) y = -((fixed_t)((u64)((s64)(((4)<<16))*(s64)(amScaleFtomByPlayer[consolePlayer]))>>16));
            if (x || y) {
                D_80120E60[consolePlayer] = 180;
                amPanInc[consolePlayer].x = x;
                amPanInc[consolePlayer].y = y;
            }
        }
        if (D_80120E60[consolePlayer] > 0) {
            D_80120E60[consolePlayer]--;
            D_80120E3C = 0;
        } else D_80120E3C = 1;
        if (D_80120E3C) updatePlayerMapBox();
        if (amFtomZoomMul[consolePlayer] != 0x10000) {
            changed = 1;
            automapApplyZoom();
        }
        if (amPanInc[consolePlayer].x || amPanInc[consolePlayer].y || changed) automapChangeWindowLoc();
    }
    consolePlayer = save;
}
