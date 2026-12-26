#include "common.h"

/* Compares two NUL-terminated strings; returns 0 when equal, otherwise the difference of the first differing bytes. */ s32 stringCompare(u8 *a, u8 *b) {
    for (; *a == *b; a++, b++) {
        if (*a == 0) {
            return 0;
        }
    }
    return *a - *b;
}
