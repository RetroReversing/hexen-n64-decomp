#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
/* adapted from similar verified C in __osSiRawStartDma in ARMYMENAIRCOMBAT (matched), with its names changed by decompdecomp */
/* Starts a raw SI DMA of 64 bytes between buf and the PIF (write when writeToPif is 1, read when 0); returns -1 if the SI bus is busy. */ s32 __osSiRawStartDma(s32 writeToPif, void *buf) {
    if (__osSiDeviceBusy ())
        return -1;

    if (writeToPif == 1)
        osWritebackDCache(buf, 64);  

    *(volatile u32 *)0xA4800000 = osVirtualToPhysical (buf);

    if (writeToPif == 0)
        *(volatile u32 *)0xA4800004 = 0x1FC007C0;
    else
        *(volatile u32 *)0xA4800010 = 0x1FC007C0;

    if (writeToPif == 0)
        osInvalDCache (buf, 64);

    return 0;
}

