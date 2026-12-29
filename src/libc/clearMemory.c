#include "decompdecomp_sync_37f79d123d07f140be0b.h"
#line 1 "func.c"
/* Fills count bytes at dest with value and returns dest. */ void *clearMemory(void *dest, u8 value, s32 count) {
    u8 *cursor = dest;
    while (count--) {
        *cursor++ = value;
    }
    return dest;
}

