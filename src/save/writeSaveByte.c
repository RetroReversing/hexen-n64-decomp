#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
extern s8 *saveCursor;

/* Appends one byte to the save buffer and advances saveCursor. */ void writeSaveByte(u8 value) {
    *saveCursor = value;
    saveCursor += 1;
}
