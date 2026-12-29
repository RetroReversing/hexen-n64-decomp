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
    u32 channel_frame;
    s32 unk8;
    u32 note_end_frame;
    u32 note_start_frame;
    u8 unk14[4];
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
    u16 length;
    u16 unk3C;
    u16 unk3E;
    u16 fx_number;
    u8 unk42;
    s8 transpose;
    u8 unk44[4];
    u8 env_trigger_off;
    u8 unk49;
    u16 cutoff;
    u16 endit;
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
    u8 env_speed;
    u8 env_init_vol;
    u8 env_attack_speed;
    u8 env_max_vol;
    u8 env_decay_speed;
    u8 env_sustain_vol;
    u8 env_release_speed;
    u8 env_phase;
    u8 env_current;
    u8 env_count;
    u16 count;
    u8 wave;
    u8 unk71[0xF];
    u32 release_frame;
    u8 release_start_vol;
    u8 vib_delay;
    s8 vib_amount;
    u8 unk87;
    f32 vibrato;
    u8 unk8C[4];
    u8 wobble_off_speed;
    u8 wobble_count;
    s8 wobble_amount;
    s8 wobble_current;
    u16 unk94;
    u16 cont_vol_repeat_count;
    u8 *for_stack[10];
    u8 *for_stackvol[10];
    u8 for_count[10];
    u8 unkF2[2];
    s32 unkF4;
} channel_t;
extern channel_t sfxChannels[20];
extern song_t *curSong;
extern s32 sfxDisabled;
extern s32 sfxChannelVolume;
extern s32 sfxMuteCountdown;
extern channel_t sfxChannelDefaults;
/* Loads the current song's instrument data into the first 16 SFX channels at the given volume, keeping each channel's playing state; does nothing while SFX are disabled. */ void sfxLoadSongChannels(s32 volume) {
 int i;
 channel_t *chan;
 u8 wasPlaying;

    if (!sfxDisabled) {
        sfxChannelVolume = volume;
chan = sfxChannels;
for (i = 0; i < 16; i++, chan++) {
            if (curSong->data_list[i]) {
                chan->pdata = 0;
                wasPlaying = chan->playing;
                *chan = sfxChannelDefaults;
                chan->playing = wasPlaying;
                chan->pvolume = chan->pvolumebase = curSong->volume_list[i];
                chan->unk14[0] = sfxChannelVolume;
                chan->pdata = chan->pbase = curSong->data_list[i];
            }
        }
        sfxMuteCountdown = -1;
    }
}

