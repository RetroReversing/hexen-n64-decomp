#include "common.h"

void showTimedMessage(s32, s32);
extern s32 D_80136690;
extern s32 D_801369F0;
extern s32 menuPlayerNum;
extern s16 gameState;
extern char D_8013DA8C[];
extern s16 demoplayback;
extern s32 loadGameState;

/* In live play (not a demo) with the menu player alive, requests a game load via loadGameState; a pending flag (D_80136690) takes a different path. */ /* Sets loadGameState to 2 to request a load, but only in live play (not a demo) while the menu player is alive; otherwise it does nothing. */ void requestLoadGame(s32 arg0) {
    if ((gameState == 0) && (demoplayback == 0) && (*(s16 *) (D_8013DA8C + (menuPlayerNum * 0x19C)) != 1)) {
        if (D_80136690 != 0) {
            D_801369F0 = 3;
            showTimedMessage(2, 0x9C);
            loadGameState = 0;
            return;
        }
        loadGameState = 2;
    }
}
