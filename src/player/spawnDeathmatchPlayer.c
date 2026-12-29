#include "decompdecomp_sync_37f79d123d07f140be0b.h"
#line 1 "func.c"
typedef struct {
    s16 tid, x, y, height, angle, type, options;
    u8 special, arg1, arg2, arg3, arg4, arg5;
} hx_mapthing_t;
extern u8 pRandomTable[];
extern s32 rndIndex;
extern hx_mapthing_t deathmatchStarts[], playerStarts[8][4], *deathmatchStartsEnd;
s32 playerStartFog(s32, hx_mapthing_t *);
void spawnPlayerStart(hx_mapthing_t *);
/* Spawns a player at a random deathmatch start that has no fog, trying up to 20 random starts; falls back to the player's fixed start spot. */
void spawnDeathmatchPlayer(s32 playerNum) {
    s32 startIndex, attempt;
    s32 startCount;

    startCount = deathmatchStartsEnd - deathmatchStarts;
    for (attempt = 0; attempt < 20; attempt++) {
        startIndex = (pRandomTable[(++rndIndex) & 0xff]) % startCount;
        if (playerStartFog(playerNum, &deathmatchStarts[startIndex])) {
            deathmatchStarts[startIndex].type = playerNum + 1;
            spawnPlayerStart(&deathmatchStarts[startIndex]);
            return;
        }
    }
    spawnPlayerStart(&playerStarts[0][playerNum]);
}

