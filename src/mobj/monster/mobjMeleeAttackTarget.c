#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
void startSound(void *, s32);
s32 P_CheckMeleeRange(void *);
s32 P_DamageMobj(void *, void *, void *, s32);
extern u8 pRandomTable[];
extern s32 rndIndex;

/* If the actor has a target, plays its melee sound and, when the target is in melee range, deals 4-32 damage. */ void mobjMeleeAttackTarget(void *actor) {
    s32 rndIdx;

    if (*(void **)((s8 *)actor + 0x60) != NULL) {
        startSound(actor, 0x85);
        if (P_CheckMeleeRange(actor) != 0) {
            P_DamageMobj(*(void **)((s8 *)actor + 0x60), actor, actor, (rndIdx = rndIndex + 1, rndIndex = rndIdx, ((pRandomTable[rndIdx & 0xFF] & 7) * 4) + 4));
        }
    }
}

