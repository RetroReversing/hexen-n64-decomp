#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
void automapUpdateRequest(void);
extern s16 gameState;
extern s32 consolePlayer;
extern s16 automapRequest[];

/* Requests an automap update; while in a level (gameState 0) it also flags the console player's automap request as 2. */ void automapRequestConsoleUpdate(void) {
    automapUpdateRequest();
    if (gameState == 0) {
        automapRequest[consolePlayer] = 2;
    }
}

