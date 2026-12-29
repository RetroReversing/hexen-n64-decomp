#include "decompdecomp_sync_37f79d123d07f140be0b.h"
#line 1 "func.c"
/* Rewrites one mobj copy for the savegame: fields equal to their defaults become -1,
 * pointers become archive indices and the state becomes a stateTable index. */
extern state_t stateTable[];
extern player_t players[4];
s32 archiveMobjIndex(mobj_t *);

void prepareMobjForArchive(mobj_t *mobj) {
    boolean corpse;

    if (mobj->radius == mobj->info->radius << 16) mobj->radius = -1;
    if (mobj->height == mobj->info->height << 16) mobj->height = -1;
    if (mobj->floorclip == mobj->info->height << 16) mobj->floorclip = -1;
    if (mobj->sprite == mobj->state->sprite) mobj->sprite = -1;
    corpse = mobj->flags & 0x100000;
    mobj->state = (state_t *)(mobj->state - stateTable);
    if (mobj->player) mobj->lastlook = (mobj->player - players) + 0x20;
    else mobj->lastlook = *(u8 *)&mobj->lastlook & 0xF;
    if (corpse) mobj->target = (mobj_t *)0xFFFF;
    else mobj->target = (mobj_t *)archiveMobjIndex(mobj->target);
    switch (mobj->type) {
    case 246: case 259: case 19: case 20: case 309: case 326: case 327: case 375:
        if (corpse) mobj->special1 = 0xFFFF;
        else mobj->special1 = archiveMobjIndex((mobj_t *)mobj->special1);
        break;
    case 256: case 257:
        if (corpse) mobj->special2 = 0xFFFF;
        else mobj->special2 = archiveMobjIndex((mobj_t *)mobj->special2);
        break;
    case 255: case 247:
        if (corpse) {
            mobj->special1 = 0xFFFF;
            mobj->special2 = 0xFFFF;
        } else {
            mobj->special1 = archiveMobjIndex((mobj_t *)mobj->special1);
            mobj->special2 = archiveMobjIndex((mobj_t *)mobj->special2);
        }
        break;
    case 384:
        mobj->special1 = 0;
        break;
    default:
        if (mobj->flags2 & 0x80000) mobj->special1 >>= 16;
        break;
    }
}

