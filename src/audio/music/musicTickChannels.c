#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
typedef struct { u8 wave; u8 adsr; u8 pan; u8 pitch; } drum_t;
typedef struct { u8 **data_list; u8 **volume_list; u8 *env_table; drum_t *drum_table; } song_t;
typedef struct { s32 w[7]; } voice_t;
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
typedef struct { s16 priority; s16 fxBus; u8 unityPitch; } vconfig_t;
typedef struct { void *next; void *clientData; void *handler; s32 callTime; s32 samplesLeft; } player_t;
extern channel_t sfxChannels[20];
extern channel_t sfxChannelDefaults;
extern song_t *curSong;
extern voice_t musicVoices[20];
extern s32 audioSynthState;
extern u32 sfxMuteTotalTics;
extern u32 musicPending;
extern s32 sfxMuteCountdown;
extern s32 musicCurrent;
extern u16 sfxVolume;
extern u16 musicVolume;
extern u8 musicVelocityTable[];
extern f32 musicFcountStep;
extern s32 musicTimebase;
extern s32 musicTickCounter;
extern f32 waveFineTuneTable[];
extern u8 waveBaseNoteTable[];
extern s32 curBankWaveCount;
extern void *bankWaveTable[];
void alSynSetVol(void *, voice_t *, s16, s32);
void alSynSetPitch(void *, voice_t *, f32);
void alSynStopVoice(void *, voice_t *);
void func_80059A90(void *, voice_t *, void *);
void func_80059B20(void *, voice_t *, u8);
void func_80059BC0(void *, voice_t *, u8);
s32 alSynAllocVoice(void *, voice_t *, vconfig_t *);
void alSynAddPlayer(void *, player_t *);
void osWritebackDCacheAll(void);
f32 exp2Approx(f32);
void musChannelNextNote(channel_t *, s32);
void updateChannelVolume(channel_t *, s32);
void updateChannelPitch(channel_t *, s32);
void musChannelClearData(channel_t *);
void musChannelTickWobble(channel_t *);
void updateChannelEnvelope(channel_t *);
void updateChannelVibrato(channel_t *);
void musicLoadBank(void);
void musicInitPlaceholder(void);
void prepareBankWaves(void);
s64 osGetTime(void);
/* Per-tic music update: advances the 20 channels' note timing and volume envelope, runs their effect and pitch updates, and counts down two gate counters (sfxMuteCountdown, musicCurrent) that stay at -1 when unused. */ /* Per-tic music update: advances the 20 channels' note timing and volume envelope, runs their effect and pitch updates, and decrements the fx-mute countdowns. */ s32 musicTickChannels(void *node) {
    s32 chanIdx;
    channel_t *chan;

    osGetTime();
    for (chanIdx = 0, chan = sfxChannels; chanIdx < 20; chanIdx++, chan++) {
        if (!chan->pdata)
            continue;
        chan->channel_frame += chan->channel_tempo;
        if (chan->length != 0x7FFF) {
            while (chan->note_end_frame < chan->channel_frame && chan->pdata)
                musChannelNextNote(chan, chanIdx);
        }
        if (!chan->pdata)
            continue;
        if (chan->pvolume) {
            while (chan->volume_frame < chan->channel_frame) {
                chan->volume_frame += 0x100;
                chan->cont_vol_repeat_count--;
                if (chan->cont_vol_repeat_count == 0) {
                    if (*chan->pvolume >= 0x80) {
                        chan->volume = *chan->pvolume++ & 0x7F;
                        if (*chan->pvolume >= 0x80) {
                            chan->cont_vol_repeat_count = (*chan->pvolume++ & 0x7F) << 8;
                            chan->cont_vol_repeat_count += *chan->pvolume++ + 2;
                        } else {
                            chan->cont_vol_repeat_count = *chan->pvolume++ + 2;
                        }
                    } else {
                        chan->volume = *chan->pvolume++;
                        chan->cont_vol_repeat_count = 1;
                    }
                }
            }
        }
        if ((!chan->fx_number && !sfxMuteCountdown) || (chan->fx_number && !musicCurrent)) {
            musChannelClearData(chan);
            if (chan->playing) {
                chan->playing = 0;
                alSynStopVoice(&audioSynthState, musicVoices + chanIdx);
            }
        }
        if (chan->playing) {
            updateChannelEnvelope(chan);
            updateChannelVibrato(chan);
            musChannelTickWobble(chan);
            updateChannelPitch(chan, chanIdx);
            updateChannelVolume(chan, chanIdx);
        }
        chan->count++;
        chan->fcount += musicFcountStep;
    }
    musicTickCounter++;
    if (sfxMuteCountdown != -1)
        sfxMuteCountdown--;
    if (musicCurrent != -1)
        musicCurrent--;
    osWritebackDCacheAll();
    return 0x411A;
}

