#include "common_local_source_644245094885.h"

extern s32 consolePlayer, automapViewX, automapViewY, automapViewW, automapViewH, D_80120E3C;
extern fixed_t amMtofZoomMul[4], amFtomZoomMul[4], amMX[4], amMY[4], amMX2[4], amMY2[4], amMW[4], amMH[4], amMinX, amMinY, amMaxX, amMaxY, amMaxW, amMaxH, amMinW, amMinH, amMinScaleMtof, amMaxScaleMtof, amOldMW[4], amOldMH[4], amOldMX[4], amOldMY[4], amScaleFtomByPlayer[4], amScaleMtofByPlayer[4];
extern s16 automapOn[4], D_80120E40, D_80120E44, automapRequest[4], D_80120E60[4], D_80084D38[4], D_80084D40[4], gameState, menuActive, demoplayback;
extern s32 D_80120E18, amFullW, amFullH, automapLastMap, automapLastSub, D_80120E58, D_80120E5C, prevMap, episodeNum, viewportLayout, eventPlayer, eventKeyBase, menuOneOrTwoChoice[4], pakPorts[4];
extern player_t players[4];
typedef struct { s32 type, data1, data2, data3; } event_t;
void automapRequestConsoleUpdate(void);
void automapUpdateRequest(void);
/* Input responder for the automap: the automap key opens it, the zoom keys scale its view for the event's player, and key release resets the zoom. Returns true when the event was used. */ boolean automapResponder(event_t *ev) {
    s32 rc;
    s32 save;
    if (gameState == 3 || demoplayback || eventPlayer >= viewportLayout) return 0;
    if (menuActive || players[eventPlayer].playerstate == 1) return 0;
    save = consolePlayer;
    consolePlayer = eventPlayer;
    rc = 0;
    if (!automapOn[consolePlayer]) {
        if (ev->type == 0 && ev->data1 == eventKeyBase + 0x15 && gameState == 0) {
            automapRequestConsoleUpdate();
            rc = 1;
        }
    } else if (ev->type == 0) {
        rc = 1;
        switch (ev->data1 - eventKeyBase) {
        case 0x16:
            amMtofZoomMul[consolePlayer] = (int)(0x10000 / 1.02);
            amFtomZoomMul[consolePlayer] = (int)(1.02 * 0x10000);
            break;
        case 0x17:
            amMtofZoomMul[consolePlayer] = (int)(1.02 * 0x10000);
            amFtomZoomMul[consolePlayer] = (int)(0x10000 / 1.02);
            break;
        case 0x15:
            D_80120E5C = 0;
            automapUpdateRequest();
            break;
        default:
            D_80120E58 = 0;
            rc = 0;
        }
    } else if (ev->type == 1) {
        rc = 0;
        switch (ev->data1 - eventKeyBase) {
        case 0x16:
        case 0x17:
            amMtofZoomMul[consolePlayer] = 0x10000;
            amFtomZoomMul[consolePlayer] = 0x10000;
            break;
        }
    }
    consolePlayer = save;
    return rc;
}
