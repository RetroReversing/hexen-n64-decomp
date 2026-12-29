#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
/* Primes a byte reader: takes the next input byte into its buffer, advances the input pointer and clears the bit count. */ void primeByteReader(void *reader) {
    u8 *temp_v0;

    temp_v0 = *(u8 **)((u8 *)reader + 0x24);
    *(s16 *)((u8 *)reader + 0x4C) = *temp_v0;
    *(u8 **)((u8 *)reader + 0x24) = temp_v0 + 1;
    *(s16 *)((u8 *)reader + 0x4A) = 0;
}

