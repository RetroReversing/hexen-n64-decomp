#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
typedef struct { s32 name; s32 value; } entry_t;
s32 *zMalloc(s32, s32, s32);
s32 findLumpByName(s32);
void clearMemory(void *, s32, s32);
extern s16 firstFlatLump;
extern s16 flatCount;
extern s32 *lumpValues;
extern entry_t lumpValueDefs[];

/* Allocates lumpValues for the lump index range and fills in the value of each named lump from lumpValueDefs, skipping names that are not in the WAD. */ void initLumpValues(void) {
    s32 tableBytes;
    s32 lumpIdx;
    s32 defIdx;

    tableBytes = (flatCount + 1) * 4;
    lumpValues = zMalloc(tableBytes, 1, 0);
    clearMemory(lumpValues, 0, tableBytes);
    for (defIdx = 0; lumpValueDefs[defIdx].value != -1; defIdx++) {
        lumpIdx = findLumpByName(lumpValueDefs[defIdx].name);
        if (lumpIdx != -1) {
            lumpValues[lumpIdx - firstFlatLump] = lumpValueDefs[defIdx].value;
        }
    }
}

