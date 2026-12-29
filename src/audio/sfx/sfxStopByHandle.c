#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
typedef struct { u16 wave; u16 adsr; u8 pan; u8 pitch; } drum_t;
typedef struct {
    u8 **data_list;
    u8 **volume_list;
    u8 *env_table;
    drum_t *drum_table;
    s32 pad10[0x8C];
} song_t;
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
    drum_t *pdrums;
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
extern song_t *curSong;
extern s32 sfxDisabled;
void startSfxChannel(channel_t *cp, s32 number, u8 volume, u8 pan, s32 priority, s32 f4);
/* Stops the sound effect playing under this handle; returns 1 if a channel was stopped, 0 if sound effects are disabled or none matched. */ s32 sfxStopByHandle(s32 handle) {
    int i;
    channel_t *cp;
    if (sfxDisabled) return 0;
    for (i = 0, cp = sfxChannels; i < 20; i++, cp++) {
        if (cp->handle == handle && cp->pdata) {
            startSfxChannel(cp, 0, 0, 0, 0, 0);
            return 1;
        }
    }
    return 0;
}

