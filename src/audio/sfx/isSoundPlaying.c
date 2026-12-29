#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
typedef struct { u8 pad[0x24]; s32 f24; u8 pad2[0x40-0x28]; u16 lump; u8 pad3[0xF4-0x42]; s32 mo; } Voice;
extern Voice sfxChannels[20];
typedef struct { char name[0x22]; s16 lump; } Sfx;
extern Sfx sfxInfo[];
/* Returns 1 if the sound effect sfxId is currently playing from mobj mo on any sound channel, otherwise 0. */ s32 isSoundPlaying(s32 mo, u32 sfxId) {
 s32 n; Voice *chan;
 if (sfxId >= 246) return 0;
 chan = sfxChannels;
 for (n = 0; n < 20; n++, chan++) {
 if (chan->lump == sfxInfo[sfxId].lump && chan->mo == mo && chan->f24) return 1;
 }
 return 0;
}

