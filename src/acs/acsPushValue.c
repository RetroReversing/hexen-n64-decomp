#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
extern acs_t *acsCurrentScript;

/* Pushes a value onto the current ACS script's value stack. */
void acsPushValue(s32 value) {
    acsCurrentScript->stack[acsCurrentScript->stackPtr] = value;
    acsCurrentScript->stackPtr++;
}

