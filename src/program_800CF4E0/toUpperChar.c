#include "common.h"

/* Returns the upper-case form of a lower-case ASCII letter; other characters are returned unchanged. */ s32 toUpperChar(s32 c) {
    if ((c >= 0x61) && (c < 0x7B)) {
        c -= 0x20;
    }
    return c;
}
