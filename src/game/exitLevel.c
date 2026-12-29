#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
void resetPlayerForMap(s32);
s32 checkDemoEnd(void);
void startIntermission(void);
extern s16 gameAction;
extern s16 gameState;
extern s16 playerInGame;
extern s32 nextMap;
extern s32 nextMapPosition;

/* Ends the current level: resets each player who is in the game for the next map, then either ends the game (no next map or secret map) or starts the intermission. */ void exitLevel(void) {
    s16 *inGameFlag;
    s32 playerNum;

    gameAction = 0;
    if (checkDemoEnd() == 0) {
        playerNum = 0;
        inGameFlag = &playerInGame;
        do {
            if (*inGameFlag != 0) {
                resetPlayerForMap(playerNum);
            }
            playerNum += 1;
            inGameFlag += 1;
        } while (playerNum != 4);
        if ((nextMap == -1) && (nextMapPosition == -1)) {
            gameAction = 7;
            return;
        }
        gameState = 1;
        startIntermission();
    }
}

