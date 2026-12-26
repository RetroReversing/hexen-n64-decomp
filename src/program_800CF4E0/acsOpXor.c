#include "common.h"

void acsPushValue(s32);
s32 acsPopValue();

/* ACS PCD_EOR: pops the right operand, then the left, and pushes left ^ right. */
s32 acsOpXor(void) {
    s32 pad;
    s32 rhs;

    rhs = acsPopValue();
    acsPushValue(acsPopValue() ^ rhs);
    return 0;
}
