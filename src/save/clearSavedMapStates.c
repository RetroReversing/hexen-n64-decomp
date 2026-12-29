#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
extern s32 savedBlocks[];
extern s32 savedSizes[];
void zoneFreeTagsAllZones(s32, s32);
/* Frees the zone blocks tagged 5 in both zones, then clears the saved block and size tables for 51 maps. */
void clearSavedMapStates(void) {
    s32 i;

    zoneFreeTagsAllZones(5, 5);
    for (i = 0; i < 51; i++) {
        savedBlocks[i] = 0;
        savedSizes[i] = 0;
    }
}
