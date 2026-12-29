#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
typedef struct { s32 mo; s16 playerstate; u8 pad6[8]; s16 class; u8 pad10[0x12]; s16 lookdir; u8 pad24[2]; s16 health; u8 pad28[0xD8-0x28]; s32 frags[4];
  s16 readyweapon; s16 pendingweapon; s16 weaponowned[6]; s16 attackdown; s16 usedown; u8 padFC[0x152-0xFC]; s16 messageTics; u8 pad154[0x198-0x154]; s32 worldTimer; } R19C;
extern R19C players[];
extern s16 playerClassMap[];
extern s32 quakeIntensity[];
extern s32 invBarCursor[];
extern s32 invSlot[];
void hmemcpy(void *, void *, s32);
void clearMemory(void *, s32, s32);

/**
 * Name the player parameter and add the comment
 */
void resetPlayerState(s32 playerNum) {
    R19C *playerPtr;
    s32 frags[4];
    s32 worldTimer;

    hmemcpy(frags, players[playerNum].frags, sizeof(frags));
    worldTimer = players[playerNum].worldTimer;
    playerPtr = &players[playerNum];
    clearMemory(playerPtr, 0, sizeof(*playerPtr));
    hmemcpy(players[playerNum].frags, frags, sizeof(players[playerNum].frags));
    players[playerNum].worldTimer = worldTimer;
    players[playerNum].class = playerClassMap[playerNum];
    playerPtr->usedown = playerPtr->attackdown = 1;
    playerPtr->playerstate = 0;
    playerPtr->health = 100;
    playerPtr->readyweapon = playerPtr->pendingweapon = 0;
    playerPtr->weaponowned[0] = 1;
    playerPtr->messageTics = 0;
    playerPtr->lookdir = 0;
    quakeIntensity[playerNum] = 0;
    invBarCursor[playerNum] = 0;
    invSlot[playerNum] = 0;
}

