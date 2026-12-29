#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
typedef struct { u8 pad0[0x58]; s32 unk58; } mo_t;
void setMobjState(mo_t *, s32);
/* Decrements the mobj's countdown at 0x58 and switches it to state 0x1F0 when the count reaches zero. */ void mobjActionCountdownToState(mo_t *mobj) {
    if (!--mobj->unk58) {
        setMobjState(mobj, 0x1F0);
    }
}

