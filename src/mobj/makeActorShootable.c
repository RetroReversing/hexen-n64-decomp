#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
typedef struct { u8 pad0[0x50]; s32 flags; u8 pad54[0x76 - 0x54]; s16 unk76; } mo_t;
/* Sets the shootable flag, clears the flag at 0x100000 and gives the actor 5 health. */ void makeActorShootable(mo_t *actor) {
    actor->flags |= 4;
    actor->flags &= ~0x100000;
    actor->unk76 = 5;
}

