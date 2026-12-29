#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
void acsPushValue(s32);
s32 acsPopValue();
extern s32 prevMap;
extern s32 acsCurrentNumber;

/* ACS equality opcode: pops two values and pushes 1 if they match. Map 21 script 10 gets a special case that only normalises the top value to 0 or 1. */ s32 acsOpEqual(void) {
    s32 sp14;
    s32 rhs;

    if ((prevMap == 0x15) && (acsCurrentNumber == 0xA)) {
        acsPopValue();
        acsPushValue(acsPopValue() != 0);
        return 0;
    }
    rhs = acsPopValue();
    acsPushValue(acsPopValue() == rhs);
    return 0;
}

