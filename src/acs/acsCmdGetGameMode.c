#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
void acsPushValue(s32);
extern s16 deathmatch;
extern s16 netgame;

/* ACS command: pushes the game mode: 0 for single player, 1 for co-op, 2 for deathmatch. */ s32 acsCmdGetGameMode(void) {
    s32 gameMode;

    if (netgame == 0) {
        gameMode = 0;
    } else {
        gameMode = 1;
        if (deathmatch != 0) {
            gameMode = 2;
        } else {
            gameMode = 1;
        }
    }
    acsPushValue(gameMode);
    return 0;
}

