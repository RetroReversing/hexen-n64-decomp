#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
s32 roughTargetSearch();
void *spawnMissileAngle();

/* Spawns a type 0x103 missile from source at angle, tracks source as its target, and picks its homing target with roughTargetSearch. */ void spawnHomingMissile(s32 source, s32 angle) {
    void *missile;
    s32 pad;
    void *missileRef;

    missile = spawnMissileAngle(source, 0x103, angle, 0);
    if (missile != NULL) {
        *(s32 *)((u8 *)missile + 0x60) = source;
        missileRef = missile;
        *(s32 *)((u8 *)missileRef + 0x58) = roughTargetSearch(missile, 0xA);
    }
}

