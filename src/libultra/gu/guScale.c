#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
/* identical to func_800808BC in I S S 64 (matched), with its names changed by decompdecomp */
/* identical to func_800715D4 in WORLD DRIVER CHAMP (matched), with its names changed by decompdecomp */
/* identical to func_8000A634 in World Cup 98 (matched), with its names changed by decompdecomp */
/* identical to func_8001C6F4 in WCWvs.NWO:World Tour (matched), with its names changed by decompdecomp */
/* identical to func_8030CF94 in WAR GODS (matched), with its names changed by decompdecomp */
/* identical to func_8005A194 in Wetrix (matched), with its names changed by decompdecomp */
/* identical to func_800333C4 in Rogue Squadron (matched), with its names changed by decompdecomp */
/* identical to func_8008F9AC in CASTLEVANIA (matched), with its names changed by decompdecomp */
/* identical to func_8004ED64 in ROADSTERS TROPHY (matched), with its names changed by decompdecomp */
/* identical to func_80027864 in BUCK BUMBLE (matched), with its names changed by decompdecomp */
/* identical to func_800CDD9C in NBA IN THE ZONE '98 (matched), with its names changed by decompdecomp */
/* identical to func_8003A714 in NHL Breakaway '99 (matched), with its names changed by decompdecomp */
/* identical to func_80030A34 in BLADES OF STEEL '99 (matched), with its names changed by decompdecomp */
/* identical to func_8009766C in PIAZZA STRIKEZONE (matched), with its names changed by decompdecomp */
/* identical to func_8010B1FC in FLYING DRAGON (matched), with its names changed by decompdecomp */
/* identical to func_800613FC in ROBOTRON-64 (matched), with its names changed by decompdecomp */
/* identical to func_80260854 in TOP GEAR RALLY (matched), with its names changed by decompdecomp */
/* identical to func_8014B554 in Frogger2 (matched), with its names changed by decompdecomp */
/* identical to func_800A6BCC in CASTLEVANIA2 (matched), with its names changed by decompdecomp */
/* identical to func_80110004 in WWF: Attitude (matched), with its names changed by decompdecomp */
/* identical to func_8003E184 in TWISTED EDGE (matched), with its names changed by decompdecomp */
/* identical to func_80094E24 in Fighting Force (matched), with its names changed by decompdecomp */
/* identical to func_8003C2D4 in NHL_BREAKAWAY_98 (matched), with its names changed by decompdecomp */
/* identical to func_800761B4 in Wipeout 64 (matched), with its names changed by decompdecomp */
/* identical to func_80070D9C in Big Mountain 2000 (matched), with its names changed by decompdecomp */
/* identical to func_8027706C in Fighter's Destiny (matched), with its names changed by decompdecomp */
void guMtxF2L(void *m, s32 mf);
void guScaleF(f32 mf[4][4], f32 r, f32 p, f32 y);

/* libultra guScale: builds a float scale matrix for x, y, z and converts it to the fixed-point Mtx. */ void guScale(s32 mtx, f32 scaleX, f32 scaleY, f32 scaleZ) {
    f32 floatMtx[4][4];

    guScaleF(floatMtx, scaleX, scaleY, scaleZ);
    guMtxF2L(floatMtx, mtx);
}

