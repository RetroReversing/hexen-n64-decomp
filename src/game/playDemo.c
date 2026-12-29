#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
extern s16 playerInGame[4];
extern s16 deathmatch, netgame;
extern s16 playerClassMap[];
extern s16 playerOnGround, deathmatch, demoplayback;
extern s16 gameAction;
extern u8 *demoBuffer, *demoPtr;
extern s32 demoLumpName;
void *cacheLump(char *, s32);
void gameResetForNewWorld(void);
void initNewGame(s32, s32, s32, s32);
/* Starts a recorded demo: loads its lump into demoBuffer, reads the skill, episode, map and player header, then begins playback through initNewGame. */ void playDemo(void) {
    s32 skill;
    s32 i, episode, map;
    gameAction = 0;
    demoBuffer = demoPtr = cacheLump((char *)demoLumpName, 1);
    skill = *demoPtr++;
    episode = *demoPtr++;
    map = *demoPtr++;
    for (i = 0; i < 4; i++) {
        playerInGame[i] = *demoPtr++;
        playerClassMap[i] = *demoPtr++;
    }
    gameResetForNewWorld();
    demoplayback = 1;
    initNewGame(skill, episode, map, 1);
}

