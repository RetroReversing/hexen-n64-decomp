#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
s32 pfsWriteBlock(s32, s32, s32, void *, s32);

/* Selects the controller pak bank: fills a 32-byte buffer with the bank byte (pfs+0x65) and writes it to pak address 0x400. */
s32 __osPfsSelectBank(u8 *pfs)
{
    u8 bankBuf[32];
    s32 i;
    s32 *pakInfo;

    for (i = 0; i < 32; i++)
    {
        bankBuf[i] = pfs[0x65];
    }
    pakInfo = (s32 *)(pfs + 4);
    return pfsWriteBlock(*pakInfo, *(s32 *)(pfs + 8), 0x400, bankBuf, 0);
}

