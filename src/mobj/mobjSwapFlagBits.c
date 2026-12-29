#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
typedef struct { u8 pad0[0x50]; s32 flags; } mo_t;
/* Clears flag bit 0x40000 and sets flag bit 0x20000 on a mobj's flags. */ void mobjSwapFlagBits(mo_t *mobj) {
    mobj->flags &= ~0x40000;
    mobj->flags |= 0x20000;
}

