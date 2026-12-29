#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
void *spawnMissileAngle();
extern char pRandomTable[];
extern s32 rndIndex;

/* Fires a missile of type 0x17A from source in a random direction, with the same target as source. */ void fireRandomMissile(void *source) {
    s32 target; s32 index; void *missile; target = *(s32 *)((s8 *)source + 0x60); index = rndIndex + 1; rndIndex = index; missile = spawnMissileAngle(source, 0x17A, *(pRandomTable + (index & 0xFF)) * 0xB60B60, 0x50000); if (missile != NULL) { *(s32 *)((s8 *)missile + 0x60) = target; }
}

