#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
extern s32 prevMap;
extern player_t players[4];
extern s16 playerInGame[4];
extern s16 deathmatch;
extern s32 prevMap, nextMap;
extern s32 intermissionMode;
extern s32 clusterTextTics;
extern char *clusterText;
extern char *clusterTexts[5];
extern s32 slaughterWinnerMask;
extern s32 slaughterScore[4];
extern char D_801395CC[], D_801395D0[];
s32 getMapCluster(s32 map);
s32 stringLength(char *str);
void loadIntermissionLump(char *lumpName);

/* Prepares the intermission screen: in deathmatch it totals frags and picks the slaughter winners;
 * otherwise it loads the cluster text when the next map starts a new cluster. */
void intermissionSetup(void) {
    s32 oldCluster;
    s32 i;
    s32 j;
    s32 bestFrags;
    s32 positionCount;
    s32 winnerCount;
    s32 playerCount;

    if (!deathmatch) {
        intermissionMode = 0;
        clusterTextTics = 0;
        oldCluster = getMapCluster(prevMap);
        if (oldCluster != getMapCluster(nextMap)) {
            if (oldCluster >= 1 && oldCluster <= 5) {
                clusterText = clusterTexts[oldCluster];
                clusterTextTics = stringLength(clusterText) * 3 + 140;
                loadIntermissionLump(D_801395CC);
            }
        }
    } else {
        intermissionMode = 2;
        slaughterWinnerMask = 0;
        bestFrags = -9999;
        positionCount = 0;
        playerCount = 0;
        winnerCount = 0;
        for (i = 0; i < 4; i++) {
            slaughterScore[i] = 0;
            if (playerInGame[i]) {
                playerCount++;
                for (j = 0; j < 4; j++) {
                    if (playerInGame[j]) slaughterScore[i] += players[i].frags[j];
                }
                positionCount++;
            }
            if (slaughterScore[i] > bestFrags) {
                slaughterWinnerMask = 1 << i;
                bestFrags = slaughterScore[i];
                winnerCount = 1;
            } else if (slaughterScore[i] == bestFrags) {
                slaughterWinnerMask |= 1 << i;
                winnerCount++;
            }
        }
        if (playerCount == winnerCount) slaughterWinnerMask = 0;
        loadIntermissionLump(D_801395D0);
    }
}

