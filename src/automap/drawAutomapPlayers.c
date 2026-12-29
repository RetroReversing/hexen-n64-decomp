#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
extern player_t players[];
extern s16 netgame, deathmatch, playerInGame[];
extern s32 consolePlayer;
extern s32 playerColors[];
extern u8 automapMarkerData[];
void drawAutomapMarker(void *, s32, s32, angle_t, s32, fixed_t, fixed_t);

/* Draws the automap arrow for this player alone, or for every player in the game when networked (deathmatch shows only the console player). */ void drawAutomapPlayers(void) {
    player_t *p;
    s32 i;
    s32 colorIndex = -1;
    s32 color;

    if (!netgame) {
        drawAutomapMarker(automapMarkerData, 10, 0, players[consolePlayer].mo->angle, 10, players[consolePlayer].mo->x, players[consolePlayer].mo->y);
        return;
    }
    for (i = 0; i < 4; i++) {
        colorIndex++;
        p = &players[i];
        if (deathmatch && i != consolePlayer) {
            continue;
        }
        if (!playerInGame[i]) {
            continue;
        }
        color = playerColors[colorIndex];
        drawAutomapMarker(automapMarkerData, 10, 0, p->mo->angle, color, p->mo->x, p->mo->y);
    }
}

