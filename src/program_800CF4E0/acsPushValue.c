#include "common.h"

extern acs_t *acsCurrentScript;

/* Pushes a value onto the current ACS script's value stack. */
void acsPushValue(s32 value) {
    acsCurrentScript->stack[acsCurrentScript->stackPtr] = value;
    acsCurrentScript->stackPtr++;
}
