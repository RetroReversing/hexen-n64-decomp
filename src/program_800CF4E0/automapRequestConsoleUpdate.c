#include "common.h"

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
