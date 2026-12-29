#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
/* Sinks mo's floorclip by one unit per call (six for types 0x13/0x14); returns 1 once it is fully sunk. */ s32 mobjSinkIntoFloor(mobj_t *mo) {
    s16 type;
    s32 floorclip;
    u8 height;

    floorclip = mo->floorclip;
    height = mo->info->height;
    if (floorclip < (height << 16)) {
        type = mo->type;
        if ((type != 0x13) && (type != 0x14)) {
            mo->floorclip = floorclip + 0x10000;
            return 0;
        }
        mo->floorclip = floorclip + 0x60000;
        return 0;
    } else {
        return 1;
    }
}
