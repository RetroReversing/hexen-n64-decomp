#include "decompdecomp_sync_d6d05c78d7abc017eb9d.h"
#line 1 "func.c"
extern s16 netgame;
extern s16 playerInGame[];
extern s16 playerClassMap;
extern s32 viewportLayout;

/* Sets up a single-player game: no netgame, class map and viewport reset, and only player 0 in the game. */ void setSinglePlayerDefaults(void) {
    s32 i;

    netgame = 0;
    playerClassMap = 0;
    viewportLayout = 1;
    for (i = 0; i < 4; i++) {
        playerInGame[i] = 0;
    }
    for (i = 0; i < 1; i++) {
        playerInGame[i] = 1;
    }
}

