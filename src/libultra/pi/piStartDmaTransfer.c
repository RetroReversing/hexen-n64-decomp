#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
typedef struct { void *next; u8 type, latency, pageSize, relDuration, pulse, domain; u32 baseAddress; } OSPiHandle;
u32 osVirtualToPhysical(void *);
#define IO_READ(a) (*(volatile u32 *)(a))
#define IO_WRITE(a, d) (*(volatile u32 *)(a) = (d))
/* Starts a PI DMA between cartridge and RAM: waits for the PI to go idle, sets the RAM and cartridge addresses, then writes the length for read (dir 0) or write (dir 1). Returns -1 for a bad direction. */ s32 piStartDmaTransfer(OSPiHandle *handle, s32 dir, u32 cartAddr, void *ramAddr, u32 size) {
    register u32 stat;

    stat = IO_READ(0xA4600010);
    while (stat & 3) {
        stat = IO_READ(0xA4600010);
    }
    IO_WRITE(0xA4600000, osVirtualToPhysical(ramAddr));
    IO_WRITE(0xA4600004, (handle->baseAddress | cartAddr) & 0x1FFFFFFF);
    switch (dir) {
    case 0:
        IO_WRITE(0xA460000C, size - 1);
        break;
    case 1:
        IO_WRITE(0xA4600008, size - 1);
        break;
    default:
        return -1;
    }
    return 0;
}

