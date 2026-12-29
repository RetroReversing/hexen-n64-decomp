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
/* Advances one music channel's volume envelope by one tic: attack, decay, sustain, then release after the note ends. */
void updateChannelEnvelope(channel_t *cp) {
    u32 elapsed;
    f32 step;
    if (cp->env_trigger_off) return;
    if (!cp->env_phase) {
        if (cp->length != 0x7fff) {
            if (cp->cutoff != 0)
                cp->release_frame = cp->note_start_frame + (cp->cutoff << 8);
            else
                cp->release_frame = cp->note_end_frame - (cp->endit << 8);
        } else {
            cp->release_frame = 0x7fffffff;
        }
        cp->env_current = cp->env_init_vol;
        cp->env_count = cp->env_speed;
        cp->env_phase = 1;
        return;
    }
    if (cp->channel_frame >= cp->release_frame && cp->env_phase < 4) {
        cp->env_phase = 4;
        cp->env_count = 1;
        cp->release_start_vol = cp->env_current;
    }
    cp->env_count--;
    if (!cp->env_count) {
        cp->env_count = cp->env_speed;
        switch (cp->env_phase) {
        case 1:
            elapsed = (cp->channel_frame - cp->note_start_frame) >> 8;
            step = (float)(cp->env_max_vol - cp->env_init_vol);
            step /= cp->env_attack_speed;
            step *= elapsed;
            cp->env_current = (int)(cp->env_init_vol + step);
            if (elapsed >= cp->env_attack_speed) {
                cp->env_phase++;
                cp->env_current = cp->env_max_vol;
            }
            return;
        case 2:
            elapsed = ((cp->channel_frame - cp->note_start_frame) >> 8) - cp->env_attack_speed;
            step = (float)(cp->env_sustain_vol - cp->env_max_vol);
            step /= cp->env_decay_speed;
            step *= elapsed;
            cp->env_current = (int)(cp->env_max_vol + step);
            if (elapsed >= cp->env_decay_speed) {
                cp->env_phase++;
                cp->env_current = cp->env_sustain_vol;
            }
            return;
        case 3:
            return;
        case 4:
            elapsed = (cp->channel_frame - cp->release_frame) >> 8;
            step = (float)cp->release_start_vol / cp->env_release_speed;
            step *= elapsed;
            cp->env_current = (int)(cp->release_start_vol - step);
            if (elapsed >= cp->env_release_speed) {
                cp->env_phase++;
                cp->env_current = 0;
            }
            return;
        }
    }
}
