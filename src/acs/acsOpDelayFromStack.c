#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
s32 acsPopValue();
extern acs_t *acsCurrentScript;

/* ACS opcode: pops the tick count and stores it in the current script's delayCount; returns 1 to stop the run loop. */
s32 acsOpDelayFromStack(void) {
    acsCurrentScript->delayCount = acsPopValue();
    return 1;
}

