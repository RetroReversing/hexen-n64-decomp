#include "common.h"

void mobjRaiseAndClearSpecial(mobj_t *mo) {
    /* Raises the mobj by 48 units and clears its special1 value. */
    mo->special1 = 0;
    mo->z += 0x300000;
}
