#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
/* libultra: writes one 32-bit word to a PIF/SI device address through the uncached segment, or returns -1 while the SI controller is busy. */
s32 __osSiRawWriteIo(s32 devAddr, s32 val) {
    extern s32 __osSiDeviceBusy(void);
    if (__osSiDeviceBusy() != 0) {
        return -1;
    }
    *(volatile s32*)(0xA0000000 | devAddr) = val;
    return 0;
}

