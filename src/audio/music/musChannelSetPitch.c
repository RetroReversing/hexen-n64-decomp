#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
typedef struct { u8 b[7]; } Env;
typedef struct { s32 pad0; s32 pad4; Env *env; } SndBank;
typedef struct Chan {
    s16 x0; u8 pad2[0x12]; u8 x14; u8 pad15[0xF];
    u8 *ptr; s32 x28; s32 x2C; u8 pad30[9]; u8 x39; u8 pad3A[6];
    u16 x40; u8 x42; u8 x43; u8 x44; u8 x45; s16 x46; u8 x48; u8 x49;
    s16 x4A; s16 x4C; u8 x4E; u8 x4F; u8 x50; u8 x51; u8 pad52[2]; f32 x54; u8 x58; u8 x59; u8 x5A; u8 x5B;
    u8 pad5C[8]; u8 x64; u8 x65; u8 x66; u8 x67; u8 x68; u8 x69; u8 x6A; u8 pad6B[5]; u8 x70; u8 pad71[0x14]; u8 x85; s8 x86; u8 pad87[9]; u8 x90; u8 x91; u8 x92; u8 pad93[5];
    u8 *x98[10]; s32 xC0[10]; u8 xE8[16];
} Chan;
extern Chan sfxChannels[];
extern SndBank *curSong;
/* Reads a pitch byte from the channel's music stream. If the channel's flag x40 is set, stores the pitch on that channel only; otherwise stores it on every sfx channel with the same id. */ /* Reads a pitch byte from the channel's music stream and stores it as the channel pitch; if the channel is not in sfx mode it applies the pitch to every sfx channel sharing the same id. */ void musChannelSetPitch(Chan *chan) {
    s32 i;
    s32 pitch;
    Chan *sfx;

    pitch = *chan->ptr++ * 0x6000 / 120 / 60;
    if (chan->x40) {
        chan->x0 = pitch;
        return;
    }
    sfx = sfxChannels;
    for (i = 0; i < 20; i++, sfx++) {
        if (sfx->x14 == chan->x14) {
            sfx->x0 = pitch;
        }
    }
}

