#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
extern u32 scriptReadPtr;
extern u32 scriptEnd;

/* Skips blanks in the script text at scriptReadPtr; returns 1 if a token starts on this line, or 0 at end of line, end of script, or a ';' comment. */ s32 scriptSkipSpace(void) {
    u32 pos;
    s32 ch;
    s32 newline;

    newline = 0xA;
    pos = scriptReadPtr;
    if (pos >= (u32) scriptEnd) {
        return 0;
    }
    ch = *(u8 *)pos;
    if (ch < 0x21) {
loop_3:
        pos += 1;
        if (newline == ch) {
            return 0;
        }
        if (pos == scriptEnd) {
            return 0;
        }
        ch = *(u8 *)pos;
        if (ch >= 0x21) {
            goto block_8;
        }
        goto loop_3;
    }
block_8:
    if (ch == 0x3B) {
        return 0;
    }
    return 1;
}

