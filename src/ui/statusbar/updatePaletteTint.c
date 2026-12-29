#include "decompdecomp_sync_37f79d123d07f140be0b.h"
#line 1 "func.c"
extern s32 consolePlayerNum;
extern player_t players[];
extern player_t *statusPlayer;
void setPaletteTint(u16 red, u16 green, u16 blue);

/* Tints the whole screen for the console player: poison (green), bonus (gold),
 * damage (red), then extralight (blue). Falls back to no tint. */
/* Sets the screen tint for the console player from the first active counter, in order: poison (green), extralight (blue), damage (red), bonus (gold). No tint if none is active. */ void updatePaletteTint(void) {
    u16 n;

    statusPlayer = &players[consolePlayerNum];
    if (statusPlayer->poisoncount) {
        n = statusPlayer->poisoncount >> 2;
        setPaletteTint(0, n, 0);
    } else if (statusPlayer->extralight) {
        n = statusPlayer->extralight + 2;
        setPaletteTint(0, 0, n);
    } else if (statusPlayer->damagecount) {
        n = statusPlayer->damagecount + 2;
        setPaletteTint(n, 0, 0);
    } else if (statusPlayer->bonuscount) {
        n = statusPlayer->bonuscount + 1;
        setPaletteTint(n, n, 0);
    } else {
        setPaletteTint(0, 0, 0);
    }
}
