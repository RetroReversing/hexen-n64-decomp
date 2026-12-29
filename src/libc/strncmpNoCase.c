#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
s32 lowerAscii(u8);
/* Case-insensitive compare of up to maxChars characters. Returns 0 if they match,
   otherwise the difference between the first pair of mismatched lowercased characters. */
s32 strncmpNoCase(char *s1, char *s2, s32 maxChars) {
    u8 ch1, ch2;
    while ((ch1 = lowerAscii(*s1++)) == (ch2 = lowerAscii(*s2++)) && --maxChars) if (!ch1) return 0;
    return ch1 - ch2;
}

