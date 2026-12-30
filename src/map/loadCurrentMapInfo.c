#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
s16 getMapSkyNum(s32 a);
s16 getMapInfoCluster(s32 a);
s32 getMapInfoWord4(s32 a);
s32 getMapInfoWord30(s32 a);
s16 getMapInfoField34(s32 a);
extern s32 D_8013F710;
extern s32 D_8013F714;
extern s32 D_80141A70;
extern s32 D_80141A74;
extern s16 D_80141A7C;

/* Copies five per-map values from the mapInfoEntries table into globals for the map number passed in. */ void loadCurrentMapInfo(s32 mapNum) {
    D_80141A70 = getMapSkyNum(mapNum);
    D_80141A74 = getMapInfoCluster(mapNum);
    D_8013F710 = getMapInfoWord4(mapNum);
    D_8013F714 = getMapInfoWord30(mapNum);
    D_80141A7C = getMapInfoField34(mapNum);
}

