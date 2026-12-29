#include "decompdecomp_sync_37f79d123d07f140be0b.h"
#line 1 "func.c"
void *zMalloc(s32, s32, void *);
extern s32 numSubsectors, numSectors;
extern s32 numTaggedLines, numLines;
void *zMalloc(s32, s32, void *);
extern s32 prevMap;
extern s32 numSides, numNodes, numSectors, numSubsectors, numLines;
extern s16 *blockmapLines, *blockmapOffsets, *terrainCounts, **terrainRecords;
extern s32 floorLumpNum, prevMap;
extern char D_801387B0[], D_801387CC[], D_801387D4[];
void *zMalloc(s32, s32, void *);
void *cacheLumpNum(s32, s32);
s32 findLumpByName(char *);
int func_80055564(char *, const char *, ...);
/**
 * Correct the record size in the comment
 */
void loadFloorTerrain(void) {
    s16 *recordPtr;
    s32 i;
    char lumpName[20];
    terrainCounts = zMalloc(numSectors * sizeof(s16), 50, 0);
    terrainRecords = zMalloc(numSectors * sizeof(s16 *), 50, 0);
    func_80055564(lumpName, D_801387B0, floorLumpNum);
    recordPtr = cacheLumpNum(findLumpByName(lumpName), 50);
    for (i = 0; i < numSectors; i++) {
        terrainCounts[i] = *recordPtr++;
        terrainRecords[i] = recordPtr;
        recordPtr += terrainCounts[i] * 3;
    }
}

