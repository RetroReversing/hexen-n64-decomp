#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
typedef struct OSPiHandle_s {
    struct OSPiHandle_s *next;
    u8 type, latency, pageSize, relDuration, pulse, domain;
    u32 baseAddress;
    u32 speed;
    u8 transferInfo[0x60];
} OSPiHandle;
OSPiHandle leoDiskHandle;
extern OSPiHandle *piHandleList;
extern OSPiHandle *piCurrentHandle;
void bzero(void *, int);
u32 __osDisableInt(void);
void __osRestoreInt(u32);
#define IO_WRITE(a, d) (*(volatile u32 *)(a) = (d))

/* Sets up the 64DD (Leo) disk's PI handle with domain 2 timing, then links it into the PI handle list and makes it the current handle. */ OSPiHandle *initLeoDiskHandle(void) {
    u32 saveMask;

    leoDiskHandle.type = 2;
    leoDiskHandle.baseAddress = 0xA5000000;
    leoDiskHandle.latency = 3;
    leoDiskHandle.pulse = 6;
    leoDiskHandle.pageSize = 6;
    leoDiskHandle.relDuration = 2;
    IO_WRITE(0xA4600024, 3);
    IO_WRITE(0xA4600028, leoDiskHandle.pulse);
    IO_WRITE(0xA460002C, leoDiskHandle.pageSize);
    IO_WRITE(0xA4600030, leoDiskHandle.relDuration);
    bzero(leoDiskHandle.transferInfo, 0x60);
    saveMask = __osDisableInt();
    leoDiskHandle.next = piHandleList;
    piHandleList = &leoDiskHandle;
    piCurrentHandle = &leoDiskHandle;
    __osRestoreInt(saveMask);
    return &leoDiskHandle;
}

