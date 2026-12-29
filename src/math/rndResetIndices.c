#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
extern s32 rndIndex;
extern s32 pRandomIndex;
void rndResetIndices(void) {
    /* Restarts both random number sequences from the beginning. */
    pRandomIndex = rndIndex = 0;
}

