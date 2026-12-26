#include "common.h"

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
