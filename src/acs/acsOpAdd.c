#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
void acsPushValue(s32);
s32 acsPopValue();

/* ACS PCD_ADD: pops the right operand, then the left, and pushes their sum. */
s32 acsOpAdd(void) {
    s32 pad;
    s32 rhs;

    rhs = acsPopValue();
    acsPushValue(acsPopValue() + rhs);
    return 0;
}

