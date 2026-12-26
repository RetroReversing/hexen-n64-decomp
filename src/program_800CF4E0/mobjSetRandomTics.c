#include "common.h"

extern s32 rndIndex;
extern u8 pRandomTable[];

/* Gives the mobj a random tic count between 128 and 638 (pRandomTable value * 2 + 128). */
void mobjSetRandomTics(mobj_t *mobj) {
    mobj->tics = pRandomTable[(++rndIndex) & 0xFF] * 2 + 0x80;
}
