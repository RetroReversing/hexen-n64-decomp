#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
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

