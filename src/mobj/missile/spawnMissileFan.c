#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
void startSound();
s32 spawnMissileAngle();

/* Fires five missiles (type 0xEB) in a fan around the actor's facing, 5.6 degrees apart, then plays sound 0x42. */
void spawnMissileFan(mobj_t *actor)
{
    angle_t baseAngle;

    baseAngle = actor->angle;
    spawnMissileAngle(actor, 0xEB, baseAngle + 0x08000000, 0);
    spawnMissileAngle(actor, 0xEB, baseAngle + 0x04000000, 0);
    spawnMissileAngle(actor, 0xEB, baseAngle, 0);
    spawnMissileAngle(actor, 0xEB, baseAngle + 0xFC000000, 0);
    spawnMissileAngle(actor, 0xEB, baseAngle + 0xF8000000, 0);
    startSound((s32)actor, 0x42);
}
