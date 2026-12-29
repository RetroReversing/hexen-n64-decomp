#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
extern s32 tidTable[];
extern s32 tidMobjTable[];
extern s32 thinkerCap[];
extern void mobjThinker(void);

/* Walks the thinker list and fills tidTable/tidMobjTable with every mobj that has a nonzero TID, ending the table with a zero entry. */ void buildTidTable(void) {
    s16 tid;
    s32 count;
    void *mo;

    count = 0;
    if ((mo = *(void **)((s8 *)thinkerCap + 4)) != thinkerCap) {
        do {
            if (*(s32 *)((s8 *)mo + 8) == (s32)mobjThinker) {
                tid = *(s16 *)((s8 *)mo + 0x88);
                if (tid != 0) {
                    *((s16 *)tidTable + count) = tid;
                    *(&tidMobjTable[count]) = (s32)mo;
                    count += 1;
                }
            }
            mo = *(void **)((s8 *)mo + 4);
        } while (mo != thinkerCap);
    }
    *((s16 *)tidTable + count) = 0;
}

