#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
extern s32 rndIndex;
extern u8 pRandomTable[];
extern s16 projectileTypeTable[];
#define P_Random() (pRandomTable[(++rndIndex) & 0xFF])
mobj_t *spawnMobj(fixed_t, fixed_t, fixed_t, s32);
s32 setMobjState(mobj_t *, s16);
void startSound(mobj_t *, s32);
void removeMobj(mobj_t *);
/* State action called through a state table: if flags2 bit 0x10000 is set, switches to the melee state; otherwise doubles the actor's height, makes it solid and shootable, clears the flags in 0x100400 and sets health to 35. */ /* State action called through a state table: if flags2 bit 0x10000 is set, switches to the melee state; otherwise doubles the actor's height, makes it solid and shootable, clears the flags in 0x100400 and sets health to 35. */ void actorDeathAction(mobj_t *actor) {
    if (!(actor->flags2 & 0x10000)) {
        actor->height <<= 2;
        actor->flags |= 4;
        actor->flags &= ~0x100400;
        actor->health = 0x23;
    } else {
        setMobjState(actor, actor->info->meleestate);
    }
}

