#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
extern s32 sContResetPending;
extern u8 __osContPifRam;

/* Clears the PIF RAM command buffer and queues the controller reset command (0xFD) in its first four bytes. */
void contSendReset(void) {
    u8 *p;
    s32 i;

    for (i = 0; i < 0x10; i++) {
        ((s32 *)&__osContPifRam)[i] = 0;
    }
    sContResetPending = 1;
    p = &__osContPifRam;
    for (i = 0; i < 4; i++) {
        *p = 0xFD;
        p++;
    }
}
