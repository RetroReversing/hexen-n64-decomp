#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
extern player_t players[];
extern s16 deathmatch;
extern s32 prevMap;
extern s32 nextMap;
s32 getMapCluster(s32);
void useInventoryArtifact(player_t *, s32);
void clearMemory(void *, s32, s32);

/* Clears a player's powers, keys and timers when entering a map; flight survives unless the map cluster changes or deathmatch is on. */ void resetPlayerForMap(s32 playerNumber) {
    s32 i;
    player_t *player;
    s32 flightPower;

    player = &players[playerNumber];
    flightPower = player->powers[4];
    clearMemory(player->powers, 0, sizeof(player->powers));
    player->powers[4] = flightPower;
    if (deathmatch) {
        player->powers[4] = 0;
    } else {
        if (getMapCluster(prevMap) != getMapCluster(nextMap)) {
            player->keys = 0;
            for (i = 0; i < 25; i++) {
                useInventoryArtifact(player, 8);
            }
            player->powers[4] = 0;
        }
    }
    if (player->morphTics) {
        player->readyweapon = player->mo->special1;
        player->morphTics = 0;
    }
    player->messageTics = 0;
    player->lookdir = 0;
    player->mo->flags &= ~0x40000;
    player->fixedcolormap = 0;
    player->damagecount = 0;
    player->extralight = 0;
    player->bonuscount = 0;
    player->poisoncount = 0;
}

