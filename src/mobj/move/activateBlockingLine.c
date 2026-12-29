#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
void activateLine(void *, void *, s32, s32);

/* When a mobj is blocked by a line that has a special, activates the line for push-type (flag 0x400000) or impact-type (flag 0x200000) triggers. */ void activateBlockingLine(void *line, s32 side, void *mobj) {
    s32 flags2;

    if (*(u8 *)((u8 *)line + 0x12) != 0) {
        flags2 = *(s32 *)((u8 *)mobj + 0x54);
        if (flags2 & 0x400000) {
            activateLine(line, mobj, side, 4);
            return;
        }
        if (flags2 & 0x200000) {
            activateLine(line, mobj, side, 3);
        }
    }
}

