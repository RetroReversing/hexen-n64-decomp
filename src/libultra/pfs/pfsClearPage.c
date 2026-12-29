#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
s32 __osPfsSelectBank(void *);
s32 pfsWriteBlock(s32, s32, s32, s32, s32);

/* Clears one controller pak page: writes eight zeroed 32-byte blocks starting at page * 8,
   with the pak's in-progress flag at 0x65 set for the duration. Returns the first error, or 0. */
s32 pfsClearPage(void *pfs, s32 page, s32 data, u8 forceWrite)
{
    s32 block;
    s32 i;
    s32 ret;

    *(u8 *)((u8 *)pfs + 0x65) = forceWrite;
    ret = __osPfsSelectBank(pfs);
    if (ret != 0)
    {
        return ret;
    }
    i = 0;
    block = page << 3;
    do
    {
        if (pfsWriteBlock(*(s32 *)((u8 *)pfs + 4), *(s32 *)((u8 *)pfs + 8), block & 0xFFFF, data, 0) != 0)
        {
            break;
        }
        i++;
        block++;
    } while (i != 8);
    *(u8 *)((u8 *)pfs + 0x65) = 0;
    return __osPfsSelectBank(pfs);
}
