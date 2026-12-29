#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
void *getPolyobj(s32 tag);

/* Returns 1 while the polyobject with this tag is still moving (its specialdata at 0x4C is set), 0 once it is idle. */
s32 polyTagBusy(s32 tag) {
    if (*(void **)((u8 *)getPolyobj(tag) + 0x4C) == NULL) {
        return 0;
    }
    return 1;
}

