#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
void canvas_u8_to_str(u16 n, u8 *s);
void canvas_puts(u8 *s, s32 n, u16 fg, u16 bg);
extern u16 *canvasCursor;

/* Clears the free-block counter box at (150, 380) and draws the free block count (0-999) there. */
void drawPakFreeBlocks(u16 freeBlocks) {
    u8 digits[4];
    s32 row;
    s32 col;
    s32 pixel;

    canvas_u8_to_str(freeBlocks, digits);
    canvasCursor = (u16 *)0x80376F2C;
    for (row = 0; row < 16; row++) {
        for (col = 0; col < 48; col++) {
            pixel = row * 640 + col;
            ((u16 *)0x80376F2C)[pixel] = 0;
        }
    }
    canvas_puts(digits, 3, 0xFFFF, 1);
}

