#include "decompdecomp_sync_ca6c9c36a06fe456c2a3.h"
#line 1 "func.c"
typedef struct { s32 mo; s32 pad4[0x34 / 4]; s16 v38; s16 pad3A; s32 pad3C[(0xBC - 0x3C) / 4]; s16 vBC; s16 padBE; s32 padC0[(0x160 - 0xC0) / 4]; s32 v160; s32 v164; s32 pad168[(0x19C - 0x168) / 4]; } hx_player_t;
extern s32 viewportLayout;
extern s32 prevMap;
extern hx_player_t players[];
extern hx_player_t stashedPlayer;
extern void *savedBlocks[];
extern s32 savedSizes[];
extern void *D_801493F4;
void zoneFree(void *);
void restoreMapState(s32);
/* In single-view layout, when returning from a map that was not map 1, moves the saved block at slot 50 into the previous map's slot and restores player 0 from the saved player copy, keeping its mobj pointer and the two fields copied from the live player. */ void restorePrevMapState(void) {
    if (viewportLayout == 1 && prevMap != 1) {
        D_801493F4 = 0;
        if (savedBlocks[50]) {
            if (savedBlocks[prevMap]) {
                zoneFree(savedBlocks[prevMap]);
            }
            savedBlocks[prevMap] = savedBlocks[50];
            savedSizes[prevMap] = savedSizes[50];
        }
        restoreMapState(0);
        if (savedBlocks[50]) {
            savedBlocks[prevMap] = 0;
            savedSizes[prevMap] = 0;
        }
        if (D_801493F4) {
            zoneFree(D_801493F4);
        }
        stashedPlayer.mo = players[0].mo;
        stashedPlayer.v160 = players[0].v160;
        stashedPlayer.v164 = players[0].v164;
        players[0] = stashedPlayer;
        players[0].vBC = players[0].v38;
    }
}

