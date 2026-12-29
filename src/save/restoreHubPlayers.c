#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
typedef struct { s32 state; s32 tics; s32 sx; s32 sy; } hx_psp_t;
typedef struct { s32 mo; s32 pad4[(0x160 - 4) / 4]; s32 v160; s32 v164; s32 pad168[3]; hx_psp_t psprites[2]; s32 pad194[2]; } hx_player_t;
typedef struct { s32 pad[4]; } hx_state_t;
extern s16 playerInGame[];
extern s16 playerClassMap[];
extern hx_player_t players[];
extern hx_state_t stateTable[];
extern u8 *saveCursor;
s32 func_800DC978(void *, void *, s32);
void clearPlayerMessageTics(void *);
/* Restores each connected player from the hub save: copies the saved player struct, clears the map object, and turns saved psprite state indices back into stateTable pointers. */ void restoreHubPlayers(void) {
    s32 playerNum;
    s32 psprIndex;

    for (playerNum = 0; playerNum < 4; playerNum++) {
        if (!playerInGame[playerNum]) {
            continue;
        }
        playerClassMap[playerNum] = *saveCursor++;
        func_800DC978(&players[playerNum], saveCursor, sizeof(hx_player_t));
        saveCursor += sizeof(hx_player_t);
        players[playerNum].mo = 0;
        clearPlayerMessageTics(&players[playerNum]);
        players[playerNum].v164 = 0;
        players[playerNum].v160 = 0;
        for (psprIndex = 0; psprIndex < 2; psprIndex++) {
            if (players[playerNum].psprites[psprIndex].state) {
                players[playerNum].psprites[psprIndex].state = (s32) &stateTable[players[playerNum].psprites[psprIndex].state];
            }
        }
    }
}

