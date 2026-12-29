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
extern void (*musCmdHandlers[])(channel_t *);
/**
 * Music channel note step: locals and comment
 */
void musChannelNextNote(channel_t *cp, s32 voiceIndex) {
    s32 i;
    u8 *envSrc;
    u8 *envDst;
    void *wave;

    while (*cp->pdata >= 0x80) {
        if (*cp->pdata >= 0xA8) {
            cp->pvolume = 0;
            cp->pdata = 0;
            cp->fx_number = 0;
            break;
        }
        musCmdHandlers[*cp->pdata++ & 0x7F](cp);
        if (!cp->pdata)
            break;
    }
    if (cp->pdata) {
        cp->last_note = cp->port_base;
        cp->note = *cp->pdata++;
        if (cp->velocity_on)
            cp->velocity = musicVelocityTable[*cp->pdata++];
        else
            cp->velocity = musicVelocityTable[cp->default_velocity];
        if (cp->fixed_length != 0)
            cp->flength = cp->length = cp->fixed_length;
        if (cp->ignore || cp->fixed_length == 0) {
            cp->ignore = 0;
            if (*cp->pdata < 0x80) {
                cp->flength = cp->length = *cp->pdata++;
            } else {
                cp->length = (*cp->pdata++ & 0x7F) << 8;
                cp->flength = cp->length += *cp->pdata++;
            }
        }
        cp->note_start_frame = cp->note_end_frame;
        cp->note_end_frame += cp->length << 8;
        cp->count = 0;
        cp->fcount = 0;
        cp->wobble_count = cp->wobble_off_speed;
        cp->wobble_current = 0;
        if (!cp->trigger_off && cp->playing && cp->note) {
            cp->playing = 0;
            alSynStopVoice(&audioSynthState, musicVoices + voiceIndex);
        }
        if (cp->note && cp->pdrums) {
            cp->wave = cp->pdrums[cp->note - 12].wave;
            cp->pan = cp->pdrums[cp->note - 12].pan / 2;
            envSrc = &curSong->env_table[cp->pdrums[cp->note - 12].adsr * 7];
            envDst = &cp->env_speed;
            for (i = 0; i < 7; i++)
                *envDst++ = *envSrc++;
            if (cp->env_speed == 0) cp->env_speed = 1;
            if (cp->env_attack_speed == 0) cp->env_attack_speed = 1;
            if (cp->env_decay_speed == 0) cp->env_decay_speed = 1;
            if (cp->env_release_speed == 0) cp->env_release_speed = 1;
            cp->note = cp->pdrums[cp->note - 12].pitch;
        }
        wave = bankWaveTable[cp->wave >= curBankWaveCount ? 0 : cp->wave];
        if (cp->note) {
            if (!cp->trigger_off) {
                cp->playing = 1;
                func_80059A90(&audioSynthState, musicVoices + voiceIndex, wave);
            }
            cp->base_note = waveBaseNoteTable[cp->wave >= curBankWaveCount ? 0 : cp->wave] + cp->note;
            cp->base_note -= 5;
            if (!cp->env_trigger_off) {
                cp->env_phase = 0;
                cp->env_current = cp->env_init_vol;
                updateChannelEnvelope(cp);
            }
            updateChannelPitch(cp, voiceIndex);
            updateChannelVolume(cp, voiceIndex);
            if (cp->old_reverb != cp->reverb) {
                func_80059B20(&audioSynthState, musicVoices + voiceIndex, cp->reverb);
                cp->old_reverb = cp->reverb;
            }
            if (cp->old_pan != cp->pan) {
                func_80059BC0(&audioSynthState, musicVoices + voiceIndex, cp->pan);
                cp->old_pan = cp->pan;
            }
        } else if (cp->env_phase < 4) {
            cp->env_phase = 4;
            cp->env_count = 1;
            cp->release_frame = cp->channel_frame;
            cp->release_start_vol = cp->env_current;
        }
    } else if (cp->playing) {
        cp->playing = 0;
        alSynStopVoice(&audioSynthState, musicVoices + voiceIndex);
    }
}

