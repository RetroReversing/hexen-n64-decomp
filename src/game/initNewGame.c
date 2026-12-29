#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
extern player_t players[];
extern s16 paused, demoplayback;
extern s32 episodeNum, prevMap, gameSkill;
extern u8 netcmds[];
void rndResetIndices(void);
void loadCurrentMapInfo(s32);
void clearMemory(void *, s32, s32);
void restartLevel(void);

/* Starts a new game: clears pause, clamps map to 1-50, resets every player's state and worldTimer, records episode, map and skill, and clears the net command buffer. */ void initNewGame(s32 skill, s32 episode, s32 map, s32 demoArg) {
    s32 playerNum;

    if (paused) {
        paused = 0;
    }
    if (map < 1) {
        map = 1;
    }
    if (map > 50) {
        map = 50;
    }
    rndResetIndices();
    for (playerNum = 0; playerNum < 4; playerNum++) {
        players[playerNum].playerstate = 2;
        players[playerNum].worldTimer = 0;
    }
    demoplayback = ((s16 *) &demoArg)[1];
    episodeNum = episode;
    prevMap = map;
    gameSkill = skill;
    loadCurrentMapInfo(map);
    clearMemory(netcmds, 0, 0x180);
    restartLevel();
}

