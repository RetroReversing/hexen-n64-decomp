#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
/* Copies len font codes from src to dst as ASCII characters, then NUL-terminates dst. */
void fontStringToAscii(u8 *src, u8 *dst, s32 len) {
    s32 i;
    s8 ascii;
    u8 *srcp;
    u8 *dstp;

    i = 0;
    if (len > 0) {
        srcp = src;
        dstp = dst;
        do {
            ascii = fontCodeToAscii(*srcp);
            i += 1;
            srcp += 1;
            dstp += 1;
            *(s8 *)(dstp - 1) = ascii;
        } while (i != len);
    }
    *(dst + i) = 0;
}

