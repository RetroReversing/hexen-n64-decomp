#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
s32 P_CheckMeleeRange(void *);
s32 isTargetInMidRange(void *);
void setMobjState(void *, s32);
extern u8 pRandomTable[];
extern s32 rndIndex;

/* For a mobj with a target: goes to the melee state when the type-0x13C mobj is out of melee range, to the missile state when the target is in mid range, and otherwise rolls pRandomTable for missile (roll below 0x20) or melee when in melee range. */ void mobjChooseAttackState(void *actor) {
    s32 rndNext;

    if (*(s32 *)((u8 *)actor + 0x60) != 0) {
        if ((*(s16 *)((u8 *)actor + 0x82) == 0x13C) && (P_CheckMeleeRange(actor) == 0)) {
            setMobjState(actor, 0x853);
            return;
        }
        if (isTargetInMidRange(actor) != 0) {
            setMobjState(actor, 0x84D);
            return;
        }
        if (P_CheckMeleeRange(actor) != 0) {
            rndNext = rndIndex + 1;
            rndIndex = rndNext; if (pRandomTable[rndNext & 0xFF] < 0x20) { setMobjState(actor, 0x84D); return; }
            setMobjState(actor, 0x853);
        }
    }
}

