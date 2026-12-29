#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
/* adapted from similar verified C in func_800AA850 in ARMYMENAIRCOMBAT (matched), with its names changed by decompdecomp */
/* libultra SI helper: reads one word from the uncached SI I/O address space into *value, or returns -1 if the SI device is busy. */ s32 osSiRawReadIo(s32 ioAddr, s32* value) {
    if (__osSiDeviceBusy() != 0) {
        return -1;
    }
    *value = *(volatile s32*)(0xA0000000 | ioAddr);
    return 0;
}

