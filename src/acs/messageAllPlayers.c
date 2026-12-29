#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
void setPlayerMessage(u8 *, s8 *, s16);
extern s16 playerInGame;
extern char players[];
extern s8 acsPrintBuffer[];

/* Sends the message at acsPrintBuffer to every player who is in the game. */
s32 messageAllPlayers(void) {
    s32 i;

    for (i = 0; i != 4; i++) {
        if (*((s16 *)&playerInGame + i) != 0) {
            setPlayerMessage((u8 *)(players + (i * 0x19C)), acsPrintBuffer, 1);
        }
    }
    return 0;
}
