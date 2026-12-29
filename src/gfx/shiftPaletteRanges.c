#include "decompdecomp_sync_d6d05c78d7abc017eb9d.h"
#line 1 "func.c"
typedef struct { u8 r; u8 g; u8 b; } rgb_t;
typedef struct { s32 first; s32 last; } range_t;
extern range_t paletteShiftRanges[];

/* Scrolls the colours of each palette range in paletteShiftRanges by one entry per step, up when shift is negative and down otherwise. */ void shiftPaletteRanges(u8 *palette, s32 shift) {
    s32 entry;
    range_t *range;

    while (shift != 0) {
        for (range = paletteShiftRanges; range->first != 0xFF; range++) {
            if (shift < 0) {
                for (entry = range->first; entry < range->last - 1; entry++) {
                    palette[entry * 3 + 0] = palette[entry * 3 + 3];
                    palette[entry * 3 + 1] = palette[entry * 3 + 4];
                    palette[entry * 3 + 2] = palette[entry * 3 + 5];
                }
            } else {
                for (entry = range->last - 1; entry >= range->first; entry--) {
                    palette[entry * 3 + 3] = palette[entry * 3 + 0];
                    palette[entry * 3 + 4] = palette[entry * 3 + 1];
                    palette[entry * 3 + 5] = palette[entry * 3 + 2];
                }
            }
        }
        if (shift < 0) {
            shift++;
        } else {
            shift--;
        }
    }
}

