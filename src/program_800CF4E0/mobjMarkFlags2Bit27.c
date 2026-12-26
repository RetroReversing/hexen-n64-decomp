#include "common.h"

void mobjMarkFlags2Bit27(mobj_t *mo) {
    /* Sets flags2 bit 0x08000000 on a mobj. */
    mo->flags2 |= 0x08000000;
}
