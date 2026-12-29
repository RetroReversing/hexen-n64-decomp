#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
/* identical to osPiRawWriteIo in I S S 64 (matched), with its names changed by decompdecomp */
/* identical to osPiRawWriteIo in MULTI RACING (matched), with its names changed by decompdecomp */
typedef struct { u32 next; u8 type; u8 latency; u8 pageSize; u8 relDuration; u8 pulse; u8 domain; u32 baseAddress; u32 speed; } OSPiHandle;
/* Waits until the PI DMA controller is idle, then writes data to the cartridge address devAddr through the handle's base address. */ s32 osPiRawWriteIo(OSPiHandle *pihandle, u32 devAddr, u32 data) {
    register u32 piStatus;
    while (piStatus = *(vu32 *)0xA4600010, piStatus & 3) {
    }
    *(vu32 *)((pihandle->baseAddress | devAddr) | 0xA0000000) = data;
    return 0;
}

