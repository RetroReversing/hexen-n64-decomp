#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
void *spawnMobj(s32, s32, s32, s32);
void *P_FindMobjFromTID(u8, s32 *);

/* Line special that spawns a type 0x29 projectile at every mobj whose TID is lineArgs[4], copying the five line args into its args (lineArgs[1] halved); returns 1 if any were spawned. */ /* Line special that spawns a type 0x29 projectile at every mobj whose TID is lineArgs[4], copying lineArgs[0..2] and half of lineArgs[1] into the projectile's args; returns 1 if any were spawned. */ s16 spawnProjectilesByTid(u8 *lineArgs, s32 arg1) {
    s32 spawned;
    u8 *source;
    s32 searchPos;
    u8 *projectile;

    searchPos = 0;
    spawned = 0;
    do {
        source = P_FindMobjFromTID(lineArgs[4], &searchPos);
        if (source != NULL) {
            projectile = spawnMobj(*(s32 *)(source + 0xC), *(s32 *)(source + 0x10), *(s32 *)(source + 0x14), 0x29);
            if (projectile != NULL) {
                spawned = 1;
                projectile[0x8F] = lineArgs[0];
                *(s8 *)(projectile + 0x90) = (s8)(lineArgs[1] >> 1);
                projectile[0x91] = lineArgs[2];
                projectile[0x92] = lineArgs[3];
                projectile[0x93] = lineArgs[4];
            }
        }
    } while (source != NULL);
    return spawned;
}
