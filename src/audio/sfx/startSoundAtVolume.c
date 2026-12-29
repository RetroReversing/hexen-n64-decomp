#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
/* Starts a sound effect at a volume reduced by its distance from the nearest player.
 * A null origin plays centred (sep 64); the one-shot restart flag is consumed here. */
typedef struct { u8 pad[0xC]; s32 x, y; u8 pad14[0xC]; u32 angle; } mobj_t;
typedef struct { mobj_t *mo; u8 pad[0x198]; } player_t; /* 0x19C */
typedef struct { char name[0x20]; s16 priority; s16 lump; } sfxinfo_t;
extern sfxinfo_t sfxInfo[];
extern player_t players[];
extern s32 soundRestartFlag, sfxLevel, viewportLayout, fireIntroStep;
extern s16 soundTestActive;
u32 pointToAngleFrom(s32, s32, s32, s32);
s32 sfxStartOnChannel(s32, u8, u8, s32, s32, mobj_t *);
#define abs(x) ((x) < 0 ? -(x) : (x))

void startSoundAtVolume(mobj_t *origin, s32 sound_id, s32 volume) {
    s32 dist, d;
    s32 i;
    s32 priority;
    u32 angle;
    s32 absx;
    s32 absy;
    s32 unused;
    s32 sep;
    s32 restart;

    restart = soundRestartFlag;
    soundRestartFlag = 0;
    if (soundTestActive || fireIntroStep) return;
    if (sound_id == 0 || sfxLevel == 0) return;
    if (volume == 0) return;
    if (origin != 0) {
        dist = 2025;
        for (i = 0; i < viewportLayout; i++) {
            absx = abs(origin->x - players[i].mo->x);
            absy = abs(origin->y - players[i].mo->y);
            d = absx + absy - (absx > absy ? absy >> 1 : absx >> 1);
            d >>= 16;
            if (d < dist) dist = d;
        }
        if (dist >= 2025) return;
        if (dist < 0) dist = 0;
        sep = 64;
        if (viewportLayout == 1) {
            angle = pointToAngleFrom(players[0].mo->x, players[0].mo->y, origin->x, origin->y);
            if (angle) {
                angle = (players[0].mo->angle - angle - 0x40000000) >> 24;
                if (angle >= 128) sep = angle & 0x7F;
                else sep = 128 - angle;
            }
        }
    } else {
        dist = 0;
        sep = 64;
    }
    priority = sfxInfo[sound_id].priority;
    priority *= 10 - dist / 202;
    volume = 127 - volume * dist / 2025;
    if (volume > 0 && volume < 128) {
        sfxStartOnChannel(sfxInfo[sound_id].lump, volume, sep, restart, priority, origin);
    }
}

