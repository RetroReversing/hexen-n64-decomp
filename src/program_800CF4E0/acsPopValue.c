#include "common.h"

extern acs_t *acsCurrentScript;

/* Pops the top value off the current ACS script's value stack and returns it. */
s32 acsPopValue(void) {
    s32 top;

    top = acsCurrentScript->stackPtr - 1;
    acsCurrentScript->stackPtr = top;
    return acsCurrentScript->stack[top];
}
