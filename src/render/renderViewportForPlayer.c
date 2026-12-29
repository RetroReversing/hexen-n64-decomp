#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
typedef struct { u8 pad0[0x54]; s32 flags; } hx_mo_t;
typedef struct { hx_mo_t *mo; u8 pad4[0x19C - 4]; } hx_player_t;
extern s32 consolePlayerNum;
extern s32 D_80144BE0;
extern hx_player_t players[];
extern s16 automapOn[];
extern s32 quakeIntensity[];
extern s16 gameState;
extern s32 numNodes;
void setViewFromPlayer(hx_player_t *);
void clearClipSegs(void);
void resetRenderPools(void);
void renderBspNode(s32);
/* Renders one player's view when the automap is off; while that player is quaking, its mobj carries flag 0x100000 during the BSP render. */ void renderViewportForPlayer(s32 playerNum) {
    consolePlayerNum = playerNum;
    D_80144BE0 = 0;
    setViewFromPlayer(&players[playerNum]);
    if (!automapOn[playerNum]) {
        clearClipSegs();
        resetRenderPools();
        if (quakeIntensity[playerNum] && !gameState) {
            players[playerNum].mo->flags |= 0x100000;
            renderBspNode(numNodes - 1);
            players[playerNum].mo->flags &= ~0x100000;
        } else {
            renderBspNode(numNodes - 1);
        }
    }
}

