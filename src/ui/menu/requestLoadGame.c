#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
void showTimedMessage(s32, s32);
extern s32 hubStatePacked;
extern s32 saveLoadPhase;
extern s32 menuPlayerNum;
extern s16 gameState;
extern char D_8013DA8C[];
extern s16 demoplayback;
extern s32 saveLoadStep;

/* In live play (not a demo) with the menu player alive, requests a game load via saveLoadStep; a pending flag (hubStatePacked) takes a different path. */ /* Sets saveLoadStep to 2 to request a load, but only in live play (not a demo) while the menu player is alive; otherwise it does nothing. */ void requestLoadGame(s32 arg0) {
    if ((gameState == 0) && (demoplayback == 0) && (*(s16 *) (D_8013DA8C + (menuPlayerNum * 0x19C)) != 1)) {
        if (hubStatePacked != 0) {
            saveLoadPhase = 3;
            showTimedMessage(2, 0x9C);
            saveLoadStep = 0;
            return;
        }
        saveLoadStep = 2;
    }
}
