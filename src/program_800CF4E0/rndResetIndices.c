#include "common.h"

extern s32 rndIndex;
extern s32 pRandomIndex;
void rndResetIndices(void) {
    /* Restarts both random number sequences from the beginning. */
    pRandomIndex = rndIndex = 0;
}
