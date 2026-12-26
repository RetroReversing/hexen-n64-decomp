#include "common.h"

void clearMobjSpecial1(mobj_t *mo) {
    /* Clears the mobj's special1 field (0x58). */
    mo->special1 = 0;
}
