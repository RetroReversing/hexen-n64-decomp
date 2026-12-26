#include "common_local_source_644245095817.h"

extern s8 *saveCursor;

/* Appends one byte to the save buffer and advances saveCursor. */ void writeSaveByte(u8 value) {
    *saveCursor = value;
    saveCursor += 1;
}
