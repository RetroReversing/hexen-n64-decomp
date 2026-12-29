#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
extern u8 sfxChannels[];

/* Returns TRUE if any of the 20 sound channels is playing a sound from origin.
 * Each channel is 0xF8 bytes; origin is at +0x20 and the active flag at +0x24. */
s32 sfxIsPlayingFrom(s32 origin) {
    u8 *p;
    s32 i;

    p = sfxChannels;
    i = 0;
    do {
        if (origin == *(s32 *)(p + 0x20) && *(s32 *)(p + 0x24) != 0) {
            return 1;
        }
        p += 0xF8;
        if (origin == *(s32 *)(p + 0x20) && *(s32 *)(p + 0x24) != 0) {
            return 1;
        }
        p += 0xF8;
        if (origin == *(s32 *)(p + 0x20) && *(s32 *)(p + 0x24) != 0) {
            return 1;
        }
        p += 0xF8;
        i += 4;
        if (origin == *(s32 *)(p + 0x20) && *(s32 *)(p + 0x24) != 0) {
            return 1;
        }
        p += 0xF8;
        if (i == 0x14) {
            return 0;
        }
    } while (1);
}
