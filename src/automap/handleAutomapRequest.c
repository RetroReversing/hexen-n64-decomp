#include "decompdecomp_sync_37f79d123d07f140be0b.h"
#line 1 "func.c"
extern s32 consolePlayer, automapViewX, automapViewY, automapViewW, automapViewH, automapScrolling;
extern s16 automapOn[4], D_80120E40, D_80120E44, automapRequest[4], automapPanHoldTimer[4], playerStickX[4], analogStickY[4], gameState, menuActive, demoplayback;
extern s32 D_80120E18, automapFullWidth, automapFullHeight, automapLastMap, automapLastSub, automapOtherKeyFlag, automapMapKeyLatch, prevMap, episodeNum, viewportLayout, eventPlayer, eventKeyBase, playerMoveMode[4], pakPorts[4];
extern player_t players[4];
void amInitScale(void);
void automapInitVariables(void);
void handleAutomapRequest(void);
char *getMapTitle(s32);
void playerSetMessage(player_t *, char *, s32);
/* Handles the console player's pending automap request: 1 turns the automap off, 2 turns it on and reinitialises its scale and view when the map or layout changed. */ void handleAutomapRequest(void) {
    switch (automapRequest[consolePlayer]) {
    case 0:
        return;
    case 1:
        automapOn[consolePlayer] = 0;
        break;
    case 2:
        automapOn[consolePlayer] = 1;
        if (viewportLayout >= 3) playerSetMessage(&players[consolePlayer], getMapTitle(prevMap), 0);
        if (prevMap != automapLastMap || episodeNum != automapLastSub) {
            amInitScale();
            automapLastMap = prevMap;
            automapLastSub = episodeNum;
        }
        automapInitVariables();
        break;
    }
    automapRequest[consolePlayer] = 0;
}

