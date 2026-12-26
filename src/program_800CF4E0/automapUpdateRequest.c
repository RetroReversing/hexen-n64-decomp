#include "common.h"

extern s16 automapOn[];
extern s16 automapRequest[];
extern s32 consolePlayer;
extern s16 gameState;

/* Requests the automap on for the console player while in a game; otherwise closes it. */ void automapUpdateRequest(void) {
    if (gameState != 0) {
        automapOn[consolePlayer] = 0;
        return;
    }
    automapRequest[consolePlayer] = 1;
}
