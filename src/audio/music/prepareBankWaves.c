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
typedef struct { s32 base; s32 len; u8 type; u8 flags; s32 loop; s32 book; } wave_t;
typedef struct { s32 pad[4]; s32 count; wave_t *wave_list[1]; } bank_t;
extern bank_t musicBankData;
extern bank_t *curBank;
extern s32 curBankWaveCount;
extern wave_t *bankWaveTable[];
extern u8 musBankRomEnd[];
void func_80055710(void);
/* Makes the current music bank the active one and turns each of its wave entries' bank-relative offsets into pointers, once per wave. */ void prepareBankWaves(void) {
    int i;
    curBank = &musicBankData;
    curBankWaveCount = curBank->count;
    for (i = 0; i < curBankWaveCount; i++) {
        bankWaveTable[i] = (wave_t *)((s32)curBank->wave_list[i] + (s32)curBank);
        if (!bankWaveTable[i]->flags) {
            bankWaveTable[i]->base += (s32)musBankRomEnd;
            bankWaveTable[i]->flags = 1;
            if (bankWaveTable[i]->loop) bankWaveTable[i]->loop += (s32)curBank;
            if (bankWaveTable[i]->type == 0) bankWaveTable[i]->book += (s32)&musicBankData;
        }
    }
    func_80055710();
}

