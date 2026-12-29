#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
s32 startACS(s32, s32, s8 *, s32, s32, s32);
s32 koraxInitSpirit(s32, s32);
s32 spawnMissileAngle();

/* Spawns six Korax spirits 60 degrees apart around the caster, sets each one up with koraxInitSpirit, then starts ACS script 255. */ void koraxSpawnSpiritRing(s32 arg0) {
    s8 scriptArgs[24];
    s32 spirit;

    scriptArgs[4] = 0;
    scriptArgs[3] = 0;
    scriptArgs[2] = 0;
    scriptArgs[1] = 0;
    scriptArgs[0] = 0;
    spirit = spawnMissileAngle(arg0, 0x181, 0, 0x50000);
    if (spirit != 0) {
        koraxInitSpirit(spirit, arg0);
    }
    spirit = spawnMissileAngle(arg0, 0x182, 0x2AAAAAAA, 0x50000);
    if (spirit != 0) {
        koraxInitSpirit(spirit, arg0);
    }
    spirit = spawnMissileAngle(arg0, 0x183, 0x55555554, 0x50000);
    if (spirit != 0) {
        koraxInitSpirit(spirit, arg0);
    }
    spirit = spawnMissileAngle(arg0, 0x184, 0x7FFFFFFE, 0x50000);
    if (spirit != 0) {
        koraxInitSpirit(spirit, arg0);
    }
    spirit = spawnMissileAngle(arg0, 0x185, 0xAAAAAAA8, 0x50000);
    if (spirit != 0) {
        koraxInitSpirit(spirit, arg0);
    }
    spirit = spawnMissileAngle(arg0, 0x186, 0xD5555552, 0x50000);
    if (spirit != 0) {
        koraxInitSpirit(spirit, arg0);
    }
    startACS(0xFF, 0, scriptArgs, arg0, 0, 0);
}

