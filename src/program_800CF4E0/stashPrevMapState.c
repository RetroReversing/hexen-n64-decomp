#include "common_local_source_644245095820.h"

typedef struct { s32 pad[0x19C / 4]; } hx_player_t;
extern s32 viewportLayout;
extern s32 prevMap;
extern hx_player_t players[];
extern hx_player_t stashedPlayer;
extern void *savedBlocks[];
extern s32 stashedSaveBlock;
extern s32 savedSizes[];
void zoneFree(void *);
void archiveMapState(s32);
/**
 * Add the function comment
 */
void stashPrevMapState(void) {
    if (viewportLayout == 1 && prevMap != 1) {
        stashedPlayer = players[0];
        if (savedBlocks[prevMap]) {
            zoneFree(savedBlocks[prevMap]);
        }
        savedBlocks[prevMap] = (void *) stashedSaveBlock;
        savedSizes[prevMap] = savedSizes[50];
        archiveMapState(1);
        stashedSaveBlock = (s32) savedBlocks[prevMap];
        savedBlocks[prevMap] = 0;
        savedSizes[50] = savedSizes[prevMap];
        savedSizes[prevMap] = 0;
    }
}
