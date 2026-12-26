#include "common.h"

/* Returns the lowercase ASCII form of c, leaving other values unchanged. */ s32 lowerAscii(s32 c) {
    if ((c >= 0x41) && (c < 0x5B)) {
        c += 0x20;
    }
    return c;
}
