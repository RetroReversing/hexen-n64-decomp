#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
extern u8 *saveCursor;
/* Copies count bytes from buffer to the save cursor and advances it. */ void writeSaveBytes(void *src, s32 count) {
    u8 *bytes = src;
    s32 idx;

    for (idx = 0; idx < count; idx++) {
        *saveCursor++ = *bytes++;
    }
}

