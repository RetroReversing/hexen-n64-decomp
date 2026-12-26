#include "common.h"

/* identical to stringAppend in MACE (local match library) (matched), with its names changed by decompdecomp */
/* identical to stringAppend in Donkey Kong 64 (local match library) (matched), with its names changed by decompdecomp */
/* Appends the NUL-terminated src string to the end of dst and returns dst. */ u8 *stringAppend(u8 *dst, u8 *src) {
    u8 *start = dst;

    while (*dst != 0) {
        dst++;
    }
    while ((*dst++ = *src++)) {
    }
    return start;
}
