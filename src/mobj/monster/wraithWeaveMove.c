#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
extern s32 fireDemonWeaveTable[];
void monsterChaseAI(void);
void spawnWraithFx(void *);

/* Advances the actor's weave phase (0x58), adds the weave offset from fireDemonWeaveTable to field 0x14, then runs chase AI and spawns the wraith trail effects. */ void wraithWeaveMove(void *actor) {
    s32 weavePhase;

    weavePhase = *(s32 *)((u8 *)actor + 0x58);
    *(s32 *)((u8 *)actor + 0x14) = fireDemonWeaveTable[weavePhase] + *(s32 *)((u8 *)actor + 0x14);
    *(s32 *)((u8 *)actor + 0x58) = (weavePhase + 2) & 0x3F;
    monsterChaseAI();
    spawnWraithFx(actor);
}
