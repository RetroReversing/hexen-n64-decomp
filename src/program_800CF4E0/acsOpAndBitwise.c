#include "common.h"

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
