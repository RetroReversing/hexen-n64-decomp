#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
/* identical to hmemcpy in PGA European Tour (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002617C in BLADES OF STEEL '99 (matched), with its names changed by decompdecomp */
/* Partial candidate from function #1327144894594 in project #309; rechecked locally. */
/* identical to hmemcpy in Bomberman 64 (matched), with its names changed by decompdecomp */
/* Copies count bytes from source to dest one at a time and returns dest. */ void *hmemcpy(u8 *dest, u8 *source, s32 count) {
    u8 *dst = dest;
    u8 *src = source;

    while (count--) {
        *(dst++) = *(src)++;
    }

    return dest;
}

