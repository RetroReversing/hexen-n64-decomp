#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
void acsPushValue(s32);
s32 acsPopValue();

/* ACS bitwise OR: pops the top value, then pushes it ORed with the value below it. */ s32 acsOpOr(void) {
    s32 pad;
    s32 top;

    top = acsPopValue();
    acsPushValue(acsPopValue() | top);
    return 0;
}

