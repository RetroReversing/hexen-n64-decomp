#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
s32 stringLength(char *);
void *hmemcpy(u8 *, u8 *, s32);
s32 stringCopy(void *, s8 *);
extern s16 D_8014A60A;

/* Shows a message on the player's HUD for 120 ticks, truncating it to 80 characters. A message
   is only replaced if nothing is showing, its message flag is set, or it is forced (priority != 0). */
void playerSetMessage(u8 *player, s8 *text, s16 priority) {
    if (((*(s16 *)(player + 0x154) == 0) && (D_8014A60A != 0)) || (priority != 0)) {
        if (stringLength((char *)text) >= 0x50) {
            hmemcpy(player + 0x102, (u8 *)text, 0x50);
            *(s8 *)(player + 0x152) = 0;
        } else {
            stringCopy(player + 0x102, text);
        }
        *(s16 *)(player + 0x152) = 0x78;
        *(s16 *)(player + 0x156) = 0;
        if (priority != 0) {
            *(s16 *)(player + 0x154) = 1;
        }
    }
}
