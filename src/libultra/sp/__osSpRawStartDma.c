#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
/* adapted from similar verified C in __osSpRawStartDma in ARMYMENAIRCOMBAT (matched), with its names changed by decompdecomp */
/* Starts an RSP DMA transfer: direction 0 reads from RDRAM into the device; otherwise writes. Returns -1 if the device is busy. */ s32 __osSpRawStartDma(s32 direction, u32 devAddr, void *dramAddr, u32 size) {
    if (__osSpDeviceBusy ())
        return -1;
    *(volatile u32 *)0xA4040000 = devAddr;
    *(volatile u32 *)0xA4040004 = osVirtualToPhysical (dramAddr);
    if (direction == 0)
        *(volatile u32 *)0xA404000C = size - 1;
    else
        *(volatile u32 *)0xA4040008 = size - 1;
    return 0;
}

