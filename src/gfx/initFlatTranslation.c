#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
s32 zMalloc(s32, s32, s32, s16 *);
s32 getLumpNumForName(s32 *);
extern s16 firstFlatLump;
extern s16 lastFlatLump;
extern s16 flatCount;
extern s32 flatTranslation;
extern s32 D_803D1928;
extern s32 D_803D1930;

/* Builds flatTranslation: a table of s16 entries, one per flat lump between F_START and F_END, each holding its own index. */
void initFlatTranslation(void) {
    s32 offset;
    s32 index;

    firstFlatLump = getLumpNumForName(&D_803D1928) + 1;
    lastFlatLump = getLumpNumForName(&D_803D1930) - 1;
    flatCount = (lastFlatLump - firstFlatLump) + 1;
    flatTranslation = zMalloc((flatCount + 1) * 2, 1, 0, &flatCount);
    index = 0;
    if (flatCount > 0) {
        offset = 0;
        do {
            *(s16 *)(flatTranslation + offset) = index;
            index += 1;
            offset += 2;
        } while (index < flatCount);
    }
}
