#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
/* Copies n bytes from src to dst, going backwards when the regions overlap; returns dst. */
void *memMove(void *dst, void *src, u32 n) {
    u8 *d = dst;
    u8 *s = src;
    if (s < d) {
        d += n;
        s += n;
        while (n--) *--d = *--s;
    } else {
        while (n--) *d++ = *s++;
    }
    return dst;
}

