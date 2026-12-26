#include "common_main.h"

/* Table of 6-byte slot records; the first byte of a record is nonzero while the slot is busy. */
extern char slotTable[];

/* Returns 1 if the slot's first byte is zero (slot is idle), 0 otherwise. */
s32 slotIsIdle(s32 slot) {
    if (*(slotTable + (slot * 6)) != 0) {
        return 0;
    }
    return 1;
}
