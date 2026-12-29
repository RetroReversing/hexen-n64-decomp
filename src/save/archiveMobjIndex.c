#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
extern thinker_t thinkerCap;
extern s16 D_80149400;
void mobjThinker();
typedef struct { thinker_t thinker; u8 padC[0x64 - 0xC]; void *player; u8 pad68[0x86 - 0x68]; s16 archiveNum; } hx_mobj_t;
/* Returns the save archive number of a mobj that is still in the thinker list, 0xFFFE for a player mobj while D_80149400 is clear, or 0xFFFF if it cannot be archived. */ s32 archiveMobjIndex(hx_mobj_t *mobj) {
    thinker_t *link;
    s32 isLinked;

    if (mobj == NULL) {
        return 0xFFFF;
    }
    isLinked = 0;
    for (link = thinkerCap.next; link != &thinkerCap; link = link->next) {
        if ((hx_mobj_t *) link == mobj) {
            isLinked = 1;
            break;
        }
    }
    if (!isLinked) {
        return 0xFFFF;
    }
    if (link->function != mobjThinker) {
        return 0xFFFF;
    }
    if (mobj->player && !D_80149400) {
        return 0xFFFE;
    }
    if (mobj->archiveNum == 0x7FFF) {
        return 0xFFFF;
    }
    return mobj->archiveNum;
}

