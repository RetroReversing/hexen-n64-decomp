#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
typedef struct { u8 wave; u8 adsr; u8 pan; u8 pitch; } drum_t;
typedef struct {
    u16 channel_tempo; u16 pad2;
    u32 channel_frame; u32 volume_frame; u32 note_end_frame; u32 note_start_frame;
    u8 unk14[2]; u16 old_volume; u8 old_reverb; u8 old_pan; u8 pad1A[2]; f32 old_frequency; s32 handle;
    u8 *pdata; u8 *pbase; u8 *pvolume; u8 *pvolumebase; drum_t *pdrums;
    u8 playing; u8 trigger_off; u16 length; f32 flength; u16 fx_number; u8 ignore; s8 transpose; u8 ignore_transpose; u8 pad45;
    u16 fixed_length; u8 env_trigger_off; u8 pad49; u16 cutoff; u16 endit; u8 vib_speed; u8 port; u8 wobble_on_speed; u8 for_stack_count; u8 pad52[2];
    f32 freqoffset; u8 velocity_on; u8 default_velocity; u8 volume; u8 pan; u8 reverb; u8 pad5D[3]; s32 priority;
    u8 env_speed; u8 env_init_vol; u8 env_attack_speed; u8 env_max_vol; u8 env_decay_speed; u8 env_sustain_vol; u8 env_release_speed; u8 env_phase; u8 env_current; u8 env_count;
    u16 count; u8 wave; u8 note; u8 base_note; u8 pad73[5]; f32 last_note; f32 fcount; u32 release_frame; u8 release_start_vol; u8 vib_delay; s8 vib_amount; u8 pad87;
    f32 vibrato; f32 port_base; u8 wobble_off_speed; u8 wobble_count; s8 wobble_amount; s8 wobble_current; u8 velocity; u8 pad95; u16 cont_vol_repeat_count;
    u8 *for_stack[10]; u8 *for_stackvol[10]; u8 for_count[10]; u8 padF2[2]; s32 unkF4;
} channel_t;

/* Stops a channel's song data: clears its note, volume-envelope and effect pointers so it goes idle. */
void musChannelClearData(channel_t *chan) {
    chan->pdata = NULL;
    chan->pvolume = NULL;
    chan->fx_number = 0;
}

