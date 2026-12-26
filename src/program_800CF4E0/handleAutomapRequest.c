#include "common_local_source_644245094882.h"

extern s32 consolePlayer, automapViewX, automapViewY, automapViewW, automapViewH, D_80120E3C;
extern s16 automapOn[4], D_80120E40, D_80120E44, automapRequest[4], D_80120E60[4], D_80084D38[4], D_80084D40[4], gameState, menuActive, demoplayback;
extern s32 D_80120E18, amFullW, amFullH, automapLastMap, automapLastSub, D_80120E58, D_80120E5C, prevMap, episodeNum, viewportLayout, eventPlayer, eventKeyBase, menuOneOrTwoChoice[4], pakPorts[4];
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
