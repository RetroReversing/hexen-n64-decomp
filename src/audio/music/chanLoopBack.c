#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
typedef struct { u8 b[7]; } Env;
typedef struct { s32 pad0; s32 pad4; Env *env; } SndBank;
typedef struct Chan {
    s16 x0; u8 pad2[0x12]; u8 x14; u8 pad15[0xF];
    u8 *ptr; s32 x28; s32 dataPos; u8 pad30[9]; u8 x39; u8 pad3A[6];
    u16 x40; u8 x42; u8 x43; u8 x44; u8 x45; s16 x46; u8 x48; u8 x49;
    s16 x4A; s16 x4C; u8 x4E; u8 x4F; u8 x50; u8 loopDepth; u8 pad52[2]; f32 x54; u8 x58; u8 x59; u8 x5A; u8 x5B;
    u8 pad5C[8]; u8 x64; u8 x65; u8 x66; u8 x67; u8 x68; u8 x69; u8 x6A; u8 pad6B[5]; u8 x70; u8 pad71[0x14]; u8 x85; s8 x86; u8 pad87[9]; u8 x90; u8 x91; u8 x92; u8 pad93[5];
    u8 *loopStart[10]; s32 loopPos[10]; u8 loopCount[16];
} Chan;
extern Chan sfxChannels[];
extern SndBank *curSong;

/* Handles the end of a loop in the channel's sequence data: jumps back to the loop start, or pops the loop once its repeat count runs out. */
void chanLoopBack(Chan *chan) {
    if (chan->loopCount[chan->loopDepth - 1] == 0xFF) {
        chan->ptr = chan->loopStart[chan->loopDepth - 1];
        chan->dataPos = chan->loopPos[chan->loopDepth - 1];
        return;
    }
    chan->loopCount[chan->loopDepth - 1]--;
    if (chan->loopCount[chan->loopDepth - 1] == 0) {
        chan->loopDepth--;
        return;
    }
    chan->ptr = chan->loopStart[chan->loopDepth - 1];
    chan->dataPos = chan->loopPos[chan->loopDepth - 1];
}

