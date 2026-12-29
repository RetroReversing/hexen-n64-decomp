#include "decompdecomp_sync_ca6c9c36a06fe456c2a3.h"
#line 1 "func.c"
extern s32 viewportLayout;
extern player_t players[];
extern s32 displayedHealth[];

/* Once per tick, moves each player's displayed health a quarter of the way
 * toward their real health, by 1 to 6 units, so the status bar drains and fills smoothly. */
void easeHealthDisplay(void) {
    s32 i;
    s32 curHealth;
    s32 delta;

    for (i = 0; i < viewportLayout; i++) {
        curHealth = players[i].mo->health;
        if (curHealth < 0) {
            curHealth = 0;
        }
        if (curHealth < displayedHealth[i]) {
            delta = (displayedHealth[i] - curHealth) >> 2;
            if (delta < 1) {
                delta = 1;
            } else if (delta > 6) {
                delta = 6;
            }
            displayedHealth[i] -= delta;
        } else if (curHealth > displayedHealth[i]) {
            delta = (curHealth - displayedHealth[i]) >> 2;
            if (delta < 1) {
                delta = 1;
            } else if (delta > 6) {
                delta = 6;
            }
            displayedHealth[i] += delta;
        }
    }
}

