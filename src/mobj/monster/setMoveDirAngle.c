#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
/* Sets a mobj's angle from its 8-way move direction (0-7, 45 degrees apart); other values leave the angle unchanged. */
void setMoveDirAngle(void *mobj) {
    switch (*(u8 *)((s8 *)mobj + 0x8B)) {
    case 0:
        *(s32 *)((s8 *)mobj + 0x20) = 0;
        return;
    case 1:
        *(s32 *)((s8 *)mobj + 0x20) = 0x20000000;
        return;
    case 2:
        *(s32 *)((s8 *)mobj + 0x20) = 0x40000000;
        return;
    case 3:
        *(s32 *)((s8 *)mobj + 0x20) = 0x60000000;
        return;
    case 4:
        *(s32 *)((s8 *)mobj + 0x20) = 0x80000000;
        return;
    case 5:
        *(s32 *)((s8 *)mobj + 0x20) = 0xA0000000;
        return;
    case 6:
        *(s32 *)((s8 *)mobj + 0x20) = 0xC0000000;
        return;
    case 7:
        *(s32 *)((s8 *)mobj + 0x20) = 0xE0000000;
        return;
    default:
        return;
    }
}

