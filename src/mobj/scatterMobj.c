#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
void startSound();
extern u8 pRandomTable[];
extern s32 rndIndex;

/* Starts a mobj scattering: plays sound 0xA1, clears one flag and sets another, gives it random x/y velocity (-5..4 units) and an upward kick (2..4 units), then sets its size and state fields. */ void scatterMobj(void *mo) {
    s32 temp_v0;
    s32 rndIdx;
    s32 temp_v0_3;

    startSound(0, 0xA1);
    *(s32 *)((u8 *)mo + 0x50) &= ~0x200;
    *(s32 *)((u8 *)mo + 0x54) |= 1;
    rndIdx = rndIndex + 1;
    rndIndex = rndIdx;
    *(s32 *)((u8 *)mo + 0x40) = (((s32) pRandomTable[rndIdx & 0xFF] % 10) - 5) << 0x10;
    rndIdx = rndIndex + 1;
    rndIndex = rndIdx;
    *(s32 *)((u8 *)mo + 0x44) = (((s32) pRandomTable[rndIdx & 0xFF] % 10) - 5) << 0x10;
    rndIdx = rndIndex + 1;
    rndIndex = rndIdx;
    *(s32 *)((u8 *)mo + 0x48) = (((s32) pRandomTable[rndIdx & 0xFF] % 3) + 2) << 0x10;
    *(s32 *)((u8 *)mo + 0x5C) = 0x40000;
    *(s8 *)((u8 *)mo + 0x93) = 0x11;
    *(s8 *)((u8 *)mo + 0x92) = 5;
}

