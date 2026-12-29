#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
s32 getNextSector(void *, s32);

/* Returns the lowest floor height of the neighbouring sectors that is above currentHeight (the target for raising a floor to the nearest step). */ s32 findNearestHigherFloor(void *sec, s32 currentHeight) {
    s32 count; s32 i; s32 floorHeight; s32 lowest; s32 *neighbour; s32 *out; s32 sp40[20]; count = 0; out = sp40; for (i = 0; i < *(s16 *)((s8 *)sec + 0x4C); i++) { neighbour = (s32 *)getNextSector(((s32 *)*(s32 *)((s8 *)sec + 0x50))[i], (s32) sec); do { if (neighbour != NULL) { floorHeight = *neighbour; if (currentHeight < floorHeight) { out[count] = floorHeight; count++; } } } while (0); } lowest = sp40[0]; for (i = 1; i < count; i++) { if (sp40[i] < lowest) { lowest = sp40[i]; } } return lowest;
}

