#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
extern char pRandomTable[];
extern s32 rndIndex;
/* Advances the random index and sets the sorcerer's next attack state: 0x175 when its timer has run out, 0x176 when it is below half health, otherwise 0x174. */
void sorcSelectAttack(mobj_t *sorc) {
    s32 rnd;
    u8 roll;

    rnd = rndIndex + 1;
    rndIndex = rnd;
    roll = pRandomTable[rnd & 0xFF];
    sorc->args[3] = 2;
    sorc->args[1] = 0;
    if (((s32) sorc->args[0] <= 0) && ((s32) roll < 200)) {
        sorc->special2 = 0x175;
        return;
    }
    if ((sorc->health < (sorc->info->spawnhealth >> 1)) && ((s32) roll < 200)) {
        sorc->special2 = 0x176;
        return;
    }
    sorc->special2 = 0x174;
}

