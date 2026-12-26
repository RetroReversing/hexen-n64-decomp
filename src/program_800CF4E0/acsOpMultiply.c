#include "common.h"

void acsPushValue(s32);
s32 acsPopValue();

/* ACS bytecode multiply: pops the right operand, pops the left, pushes their product, and returns 0. */ s32 acsOpMultiply(void) {
    s32 pad;
    s32 rhs;

    rhs = acsPopValue();
    acsPushValue(acsPopValue() * rhs);
    return 0;
}
