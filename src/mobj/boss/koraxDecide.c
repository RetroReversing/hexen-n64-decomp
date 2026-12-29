#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
void startSound();
s32 koraxSpawnArmMissile();
s32 koraxArmMissileSpawn();
s32 spawnKoraxArm3Missile();
s32 koraxSpawnArm4Missile();
s32 spawnKoraxArm5Missile();
s32 spawnKoraxArmMissile();
extern char pRandomTable[];
extern s32 rndIndex;
/* Korax picks one of six missile attacks at random, plays its attack sounds, and fires that missile from each of his arms. */
void koraxDecide(s32 actor) {
    char *rndBase;
    s32 soundId;
    s32 rndTemp;
    s32 missileType;

    rndTemp = rndIndex + 1;
    rndIndex = rndTemp; rndBase = pRandomTable; missileType = (s32) *(rndBase + (rndTemp & 0xFF)) % 6;
    startSound(actor, 0xB0);
    switch (missileType) {
    case 0:
        missileType = 0x130;
        soundId = 0x7A;
        break;
    case 1:
        missileType = 0x126;
        soundId = 0x73;
        break;
    case 2:
        missileType = 0x12D;
        soundId = 0x73;
        break;
    case 3:
        missileType = 0x168;
        soundId = 0x93;
        break;
    case 4:
        missileType = 0x11D;
        soundId = 0x65;
        break;
    case 5:
        missileType = 0x13D;
        soundId = 0x65;
        break;
    }
    startSound(0, soundId);
    koraxSpawnArmMissile(actor, missileType);
    koraxArmMissileSpawn(actor, missileType);
    spawnKoraxArm3Missile(actor, missileType);
    koraxSpawnArm4Missile(actor, missileType);
    spawnKoraxArm5Missile(actor, missileType);
    spawnKoraxArmMissile(actor, missileType);
}
