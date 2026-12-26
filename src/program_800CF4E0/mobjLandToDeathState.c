#include "common.h"

void setMobjState(void *, s32);

/* Once the mobj's floor height (floorz) reaches its z, snaps it onto the floor, clears its flag bit 0, and sets it to its info's death state. */ void mobjLandToDeathState(void *mobj) {
    s32 temp_v0;
    s32 temp_t6;

    if ((temp_v0 = *(s32 *)((u8 *)mobj + 0x30)) >= *(s32 *)((u8 *)mobj + 0x14)) {
        *(s32 *)((u8 *)mobj + 0x14) = temp_v0;
        *(s32 *)((u8 *)mobj + 0x54) &= ~1;
        setMobjState(mobj, *(s16 *)(*(u8 **)((u8 *)mobj + 0x4C) + 0x16));
    }
}
