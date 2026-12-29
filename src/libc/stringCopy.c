#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
/* Copies the NUL-terminated string src into dest (including the terminator) and returns dest. */ u8 *stringCopy(u8 *dest, u8 *src) {
    s32 length;
    u8 *srcPos;
    u8 *destPos;
    u8 var_a3;

    length = 0;
    if (*src != 0) { destPos = dest; srcPos = src;
        do {
            *destPos = *srcPos;
            length += 1;
            destPos += 1;
            srcPos += 1;
        } while (srcPos[0] != 0);
    }
    dest[length] = src[length];
    return dest;
}

