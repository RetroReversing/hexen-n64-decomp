#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
typedef struct { s32 pad[6]; } OSIoMesg;
extern s32 piDmaQueue[];
s32 osInvalDCache(void *, s32);
s32 osPiStartDma(OSIoMesg *, s32, s32, u32, void *, u32, void *);
s32 osRecvMesg(void *, void **, s32);

/* Copies len bytes from cart ROM at romAddr into RAM at ramAddr, one PI DMA
 * per 16 KB block, waiting for each transfer to finish before the next. */
void dmaRomToRam(u8 *romAddr, u8 *ramAddr, s32 len) {
    OSIoMesg mb;
    void *msg;
    s32 n;

    while (len) {
        n = (len > 0x4000) ? 0x4000 : len;
        osInvalDCache(ramAddr, n);
        osPiStartDma(&mb, 0, 0, (u32) romAddr, ramAddr, n, piDmaQueue);
        osRecvMesg(piDmaQueue, &msg, 1);
        len -= n;
        romAddr += n;
        ramAddr += n;
    }
}

