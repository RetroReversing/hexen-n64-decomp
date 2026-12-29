#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
typedef struct { u32 a, b, c, d; } vec_t;
extern vec_t exceptionVectorStub[];
u64 osPiClockHz = 62500000LL;
extern u32 dd64PollEnabled;
extern u32 D_800CBA40;
extern s32 D_8000030C;
extern u8 D_8000031C[];
u32 __osGetSR(void);
void __osSetSR(u32);
u32 __osSetFpcCsr(u32);
s32 osSiRawReadIo(u32, u32 *);
s32 __osSiRawWriteIo(u32, u32);
void osWritebackDCache(void *, s32);
void osInvalICache(void *, s32);
void osMapTLBRdb(void);
s32 osPiRawReadIo(u32, u32 *);
void bzero(void *, s32);
void func_8005AD30(s32, s32 (*)(void));
s32 ddPollTransfer(void);
/* Early boot setup: resets the CPU status and FPU, copies the exception vector stub to the vector addresses, reads the cartridge clock rate, and checks whether the 64DD (LEO) is present. */ void bootHardwareInit(void) {
    u32 pif_status;
    u32 pi_clock = 0;
    u32 leo_status;
    u32 dma_status;

    D_800CBA40 = TRUE;
    __osSetSR(__osGetSR() | 0x20000000);
    __osSetFpcCsr(0x01000800);
    while (osSiRawReadIo(0x1FC007FC, &pif_status)) {
        ;
    }
    while (__osSiRawWriteIo(0x1FC007FC, pif_status | 8)) {
        ;
    }
    *(vec_t *)0x80000000 = *exceptionVectorStub;
    *(vec_t *)0x80000080 = *exceptionVectorStub;
    *(vec_t *)0x80000100 = *exceptionVectorStub;
    *(vec_t *)0x80000180 = *exceptionVectorStub;
    osWritebackDCache((void *)0x80000000, 0x190);
    osInvalICache((void *)0x80000000, 0x190);
    osMapTLBRdb();
    osPiRawReadIo(4, &pi_clock);
    pi_clock &= ~0xf;
    if (pi_clock != 0) {
        osPiClockHz = pi_clock;
    }
    osPiClockHz = osPiClockHz * 3 / 4;
    if (D_8000030C == 0) {
        bzero(D_8000031C, 0x40);
    }
    dma_status = *(volatile u32 *)0xA4600010;
    while (dma_status & 3) {
        dma_status = *(volatile u32 *)0xA4600010;
    }
    leo_status = *(volatile u32 *)0xA5000508;
    if (!(leo_status & 0xFFFF)) {
        dd64PollEnabled = 1;
        func_8005AD30(1, ddPollTransfer);
    } else {
        dd64PollEnabled = 0;
    }
}

