#include "decompdecomp_sync_ca6c9c36a06fe456c2a3.h"
#line 1 "func.c"
typedef struct { s32 state; s32 tics; s32 sx; s32 sy; } hx_psp_t;
typedef struct { s32 pad0[0x174 / 4]; hx_psp_t psprites[2]; s32 pad194[2]; } hx_player_t;
typedef struct { u8 pad[0x10]; } hx_state_t;
extern s16 playerInGame[];
extern s16 playerClassMap[];
extern hx_player_t players[];
extern hx_state_t stateTable[];
void writeSaveByte(u8);
void writeSaveBytes(void *, s32);
/* Saves each connected player into the hub save: class, a copy of the player struct with psprite states turned into stateTable indices. */ void saveHubPlayers(void) {
    s32 playerNum;
    s32 psprIndex;
    hx_player_t playerCopy;

    for (playerNum = 0; playerNum < 4; playerNum++) {
        if (!playerInGame[playerNum]) {
            continue;
        }
        writeSaveByte(playerClassMap[playerNum]);
        playerCopy = players[playerNum];
        for (psprIndex = 0; psprIndex < 2; psprIndex++) {
            if (playerCopy.psprites[psprIndex].state) {
                playerCopy.psprites[psprIndex].state = (hx_state_t *) playerCopy.psprites[psprIndex].state - stateTable;
            }
        }
        writeSaveBytes(&playerCopy, sizeof(hx_player_t));
    }
}

