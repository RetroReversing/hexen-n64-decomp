#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
void mobjRaiseAndClearSpecial(mobj_t *mo) {
    /* Raises the mobj by 48 units and clears its special1 value. */
    mo->special1 = 0;
    mo->z += 0x300000;
}

