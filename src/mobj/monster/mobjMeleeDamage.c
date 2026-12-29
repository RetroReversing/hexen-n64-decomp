#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
s32 P_CheckMeleeRange();
s32 P_DamageMobj();
extern char pRandomTable[];
extern s32 rndIndex;

struct mobj_s {
    u8 pad00[0x60];
    struct mobj_s *target;
};

/* Melee attack: if this mobj's target is in melee range, damages it by 2 to 16 in steps of 2, using the random table. */
void mobjMeleeDamage(struct mobj_s *source) {
    s32 rndNum;

    if (P_CheckMeleeRange() != 0) {
        P_DamageMobj(source->target, source, source, (rndNum = rndIndex + 1, rndIndex = rndNum, ((*(pRandomTable + (rndNum & 0xFF)) & 7) * 2) + 2));
    }
}

