#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
/* identical to __osSumcalc in W.G. 3DHOCKEY (matched), with its names changed by decompdecomp */
/* identical to __osSumcalc in Killer Instinct Gold (matched), with its names changed by decompdecomp */
/* identical to __osSumcalc in AERO FIGHTERS ASSAUL (matched), with its names changed by decompdecomp */
/* Returns the 16-bit byte-sum checksum of length bytes starting at bytes (libultra). */ /* Returns the 16-bit byte-sum checksum of len bytes starting at data (libultra). */ u16 __osSumcalc(u8 *bytes, s32 length) {
    s32 i;
    u32 checksum;
    u8 *nextByte;

    checksum = 0;
    nextByte = bytes;

    for (i = 0; i < length; i++) {
        checksum += *nextByte++;
        checksum &= 0xffff;
    }
    return checksum;
}

