#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    f32 base_note;
    f32 unk10;
    f32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 handle;
    u8 *pdata;
    u8 *pbase;
    u8 *pvolume;
    u8 *pvolumebase;
    void *pdrums;
    u8 playing;
    u8 unk39;
    u16 cont_vol_repeat_count;
    u16 length;
    u16 unk3E;
    u16 fx_number;
    u8 unk42;
    s8 transpose;
    u8 unk44[6];
    s16 cutoff;
    s16 endit;
    u8 vib_speed;
    u8 port;
    u8 wobble_on_speed;
    u8 for_stack_count;
    u8 unk52[2];
    f32 freqoffset;
    u8 velocity_on;
    u8 default_velocity;
    u8 volume;
    u8 pan;
    u8 reverb;
    u8 unk5D[3];
    s32 priority;
    u8 env[0xA];
    u16 count;
    u8 wave;
    u8 unk71[0x14];
    u8 vib_delay;
    s8 vib_amount;
    u8 unk87;
    f32 vibrato;
    u8 unk8C[4];
    u8 wobble_off_speed;
    u8 wobble_count;
    s8 wobble_amount;
    s8 wobble_current;
    u8 *unk94;
    u8 *for_stack[10];
    u8 *for_stackvol[10];
    u8 for_count[10];
    u8 unkF2[2];
    s32 unkF4;
} channel_t;
extern channel_t sfxChannels[20];

/* Resets one sound channel to its defaults: all bytes zeroed, repeat count 1, velocity and volume 127, pan 64, envelope flags set. */
void sfxChannelReset(s32 channelIndex) {
    u8 *bytePtr;
    int i;

    bytePtr = (u8 *)&sfxChannels[channelIndex];
    for (i = 0; i < sizeof(channel_t); i++)
        *bytePtr++ = 0;
    sfxChannels[channelIndex].cont_vol_repeat_count = 1;
    sfxChannels[channelIndex].default_velocity = 127;
    sfxChannels[channelIndex].volume = 127;
    sfxChannels[channelIndex].pan = 64;
    sfxChannels[channelIndex].env[0] = 1;
    sfxChannels[channelIndex].env[2] = 1;
    sfxChannels[channelIndex].env[4] = 1;
    sfxChannels[channelIndex].env[6] = 1;
}

