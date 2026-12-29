#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
s32 raiseMobjFromFloor(mobj_t *);
void setMobjStateNoAction(mobj_t *, s32);
void spawnRadialDebris(mobj_t *, s32);
extern s32 rndIndex;
extern u8 pRandomTable[];

/* Thrust-floor action: raises the mobj out of the floor, then sets its state and sometimes spawns debris. special2 counts the ticks. */
void thrustRaiseAction(mobj_t *actor)
{
    if (raiseMobjFromFloor(actor)) {
        actor->args[0] = 1;
        if (actor->args[1]) {
            setMobjStateNoAction(actor, 0xC3);
        } else {
            setMobjStateNoAction(actor, 0xC1);
        }
    }
    if (pRandomTable[(++rndIndex) & 0xFF] < 40) {
        spawnRadialDebris(actor, actor->radius);
    }
    actor->special2++;
}

