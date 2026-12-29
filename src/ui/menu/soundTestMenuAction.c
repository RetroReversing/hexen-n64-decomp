#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
typedef struct { s16 sound; u8 pad[34]; } hx_snd_t;
extern s32 soundTestIndex;
extern hx_snd_t soundTestList[];
void sfxStartOnChannel(s32, s32, s32, s32, s32, s32);
/* Sound test menu: action 1 steps to the next sound, 0 to the previous (wrapping), anything else plays the current sound. */ void soundTestMenuAction(s32 action) {
    switch (action) {
    case 1:
        if (++soundTestIndex == 0xF5) {
            soundTestIndex = 1;
        }
        break;
    case 0:
        if (--soundTestIndex == 0) {
            soundTestIndex = 0xF4;
        }
        break;
    default:
        sfxStartOnChannel(soundTestList[soundTestIndex].sound, 0x7F, 0x40, 0xFF, 0x1869F, 0);
        break;
    }
}

