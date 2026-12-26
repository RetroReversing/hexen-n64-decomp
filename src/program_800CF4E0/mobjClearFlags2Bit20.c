#include "common.h"

/* Clears flags2 bit 0x00100000 on a mobj. */
void mobjClearFlags2Bit20(mobj_t *mobj) {
    mobj->flags2 &= ~0x00100000;
}
