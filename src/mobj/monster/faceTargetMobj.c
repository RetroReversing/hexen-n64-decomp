#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
s32 pointToAngleFrom(s32, s32, s32, s32);
extern u8 pRandomTable[];
extern s32 rndIndex;
extern void mobjThinker(void);

/* If this mobj's target is a live mobjThinker, turns it to face the target, clearing flag 0x20, and adds a random wobble when the target has flag 0x40000. */ void faceTargetMobj(void *mobj) {
    s32 temp_v0_2;
    s32 temp_v1;
    void *target;

    target = *(void **)((s8 *)mobj + 0x60);
    if (target != NULL && (s32)mobjThinker == *(s32 *)((s8 *)target + 8)) {
        *(s32 *)((s8 *)mobj + 0x50) = *(s32 *)((s8 *)mobj + 0x50) & ~0x20;
        *(s32 *)((s8 *)mobj + 0x20) = pointToAngleFrom(*(s32 *)((s8 *)mobj + 0xC), *(s32 *)((s8 *)mobj + 0x10),
                                                    *(s32 *)((s8 *)target + 0xC), *(s32 *)((s8 *)target + 0x10));
        if (*(s32 *)((s8 *)(*(void **)((s8 *)mobj + 0x60)) + 0x50) & 0x40000) {
            temp_v0_2 = rndIndex + 1;
            rndIndex = temp_v0_2;
            temp_v1 = rndIndex + 1;
            rndIndex = temp_v1;
            *(s32 *)((s8 *)mobj + 0x20) =
                ((pRandomTable[temp_v1 & 0xFF] - pRandomTable[temp_v0_2 & 0xFF]) << 0x15) + *(s32 *)((s8 *)mobj + 0x20);
        }
    }
}

