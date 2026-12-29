#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
s32 stringLength(char *);
void *hmemcpy(u8 *, u8 *, s32);
s32 stringCopy(void *, s8 *);
extern s16 D_8014A60A;

/* Copies a message into the player's message buffer (truncated to 80 bytes) and starts its display timer (600 tics). Important messages always replace the current one; others only replace it when no ultimate message is showing and D_8014A60A is set. */ void setPlayerMessage(u8 *player, s8 *text, s16 important) {
    if (((*(s16 *)(player + 0x154) == 0) && (D_8014A60A != 0)) || (important != 0)) {
        if (stringLength((char *)text) >= 0x50) {
            hmemcpy(player + 0x102, (u8 *)text, 0x50);
            *(s8 *)(player + 0x152) = 0;
        } else {
            stringCopy(player + 0x102, text);
        }
        *(s16 *)(player + 0x152) = 0x258;
        *(s16 *)(player + 0x156) = 1;
        if (important != 0) {
            *(s16 *)(player + 0x154) = 1;
        }
    }
}

