#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
s32 lowerAscii(u8);

/* Compares two strings ignoring ASCII case. Returns 0 if equal, otherwise the difference of the first mismatched lowercase characters. */
s32 stringCompareNoCase(u8 *s1, u8 *s2) {
    u8 c1;
    u8 c2;
    u8 r;
    while ((r = c1 = lowerAscii(*s1++)) == (c2 = lowerAscii(*s2++))) {
        if (!r) {
            return 0;
        }
    }
    return r - c2;
}
