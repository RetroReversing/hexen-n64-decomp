#include "common.h"

extern u8 *saveCursor;
/* Copies count bytes from buffer to the save cursor and advances it. */ void writeSaveBytes(void *src, s32 count) {
    u8 *bytes = src;
    s32 idx;

    for (idx = 0; idx < count; idx++) {
        *saveCursor++ = *bytes++;
    }
}
