#include "decompdecomp_sync_37f79d123d07f140be0b.h"
#line 1 "func.c"
typedef struct vs { s16 x, y, z, flip, s8, sA; struct vs *next; } vs_t;
extern vs_t *nextVisSprite, visSpritePool[96], **translucentVisLists, **opaqueVisLists;
extern s16 D_80144966, psprLightLevel, D_80144960, D_80144962, *translucentLumpQueue, *opaqueLumpQueue;
extern s32 translucentVisCount, curLightLevel;
extern u8 *translucentLumpUsed, *opaqueLumpUsed;
/* Queues one projected sprite as a vissprite record, grouped by lump: translucent sprites (flags 0x60000, capped at 48) and opaque ones each get their own per-lump list, and the record's shade falls off with depth. */ void addVisSprite(s32 x, s32 y, s32 z, s16 lump, s16 flip, s32 flags) {
    s16 shade;
    if (nextVisSprite == &visSpritePool[96]) return;
    x >>= 16;
    y >>= 16;
    z >>= 16;
    if (z > D_80144966) return;
    if (flags & 0x60000) {
        if (translucentVisCount == 48) return;
        translucentVisCount++;
        if (translucentLumpUsed[lump]) {
            nextVisSprite->next = translucentVisLists[lump];
        } else {
            *translucentLumpQueue++ = lump;
            translucentLumpUsed[lump] = 1;
            nextVisSprite->next = ((void *)0);
        }
        translucentVisLists[lump] = nextVisSprite;
    } else {
        if (opaqueLumpUsed[lump]) {
            nextVisSprite->next = opaqueVisLists[lump];
        } else {
            *opaqueLumpQueue++ = lump;
            opaqueLumpUsed[lump] = 1;
            nextVisSprite->next = ((void *)0);
        }
        opaqueVisLists[lump] = nextVisSprite;
    }
    curLightLevel = psprLightLevel;
    shade = z - D_80144960;
    if (shade < 0) shade = 0;
    if (shade > D_80144962) shade = D_80144962;
    shade = D_80144962 - shade;
    shade = shade * curLightLevel / D_80144962;
    nextVisSprite->x = x;
    nextVisSprite->y = -y;
    nextVisSprite->z = z;
    nextVisSprite->flip = flip;
    nextVisSprite->s8 = shade;
    nextVisSprite++;
}

