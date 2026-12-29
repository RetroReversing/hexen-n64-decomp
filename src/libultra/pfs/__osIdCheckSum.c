#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
/* identical to __osIdCheckSum in AERO FIGHTERS ASSAUL (matched), with its names changed by decompdecomp */
/**
 * Name ID checksum parameters.
 */
/* Sums the 14 words (28 bytes) of a controller pak ID block into *sum and their complements into *inverted_sum, for checking the block's integrity. */ s32 __osIdCheckSum(u16 *id_block, u16 *sum, u16 *inverted_sum)
{
    u16 word;
    u32 offset;
    word = 0;
    *sum = *inverted_sum = 0;

    for (offset = 0; offset < 28; offset += 2) {
        word = *(u16 *)((u32)id_block + offset);
        *sum += word;
        *inverted_sum += ~word;
    }
    return 0;
}

