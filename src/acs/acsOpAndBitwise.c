#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
void acsPushValue(s32);
s32 acsPopValue();

/* ACS PCD_ANDBITWISE: pops the right operand, then the left, and pushes left & right. */
s32 acsOpAndBitwise(void) {
    s32 pad[1];
    s32 rhs;

    rhs = acsPopValue();
    acsPushValue(acsPopValue() & rhs);
    return 0;
}

