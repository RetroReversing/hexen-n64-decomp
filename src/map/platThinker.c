#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
enum { PLAT_UP, PLAT_DOWN, PLAT_WAIT, PLAT_IN_STASIS };
enum { RES_OK, RES_CRUSHED, RES_PASTDEST };

void stopSequence(s32);
s32 moveSectorPlane(sector_t *sector, fixed_t speed, fixed_t dest, s32 crush, s32 floorOrCeiling, s32 direction);
void removeActivePlat(plat_t *plat);
void startSequence(mobj_t *, s32);

/* Runs one active platform: it moves up or down, waits at the end of its travel, then moves again. */
void platThinker(plat_t *plat) {
    sector_t *sector;
    s32 moveResult;
    s32 type;

    switch (plat->status) {
    case PLAT_UP:
        moveResult = moveSectorPlane(plat->sector, plat->speed, plat->high, plat->crush, 0, 1);
        if (moveResult == RES_CRUSHED && plat->crush == 0) {
            plat->status = PLAT_DOWN;
            plat->count = plat->wait;
            sector = plat->sector;
            startSequence((mobj_t *)&sector->soundorg, sector->seqType);
            return;
        }
        if (moveResult == RES_PASTDEST) {
            plat->status = PLAT_WAIT;
            plat->count = plat->wait;
            stopSequence((s32)&plat->sector->soundorg);
            type = plat->type;
            if (type == 1 || type == 2) {
                removeActivePlat(plat);
            }
        }
        break;
    case PLAT_DOWN:
        if (moveSectorPlane(plat->sector, plat->speed, plat->low, 0, 0, -1) == RES_PASTDEST) {
            plat->status = PLAT_WAIT;
            plat->count = plat->wait;
            type = plat->type;
            if (type == 3 || type == 4) {
                removeActivePlat(plat);
            }
            stopSequence((s32)&plat->sector->soundorg);
        }
        break;
    case PLAT_WAIT:
        if (--plat->count == 0) {
            if (plat->sector->floorheight == plat->low) {
                plat->status = PLAT_UP;
            } else {
                plat->status = PLAT_DOWN;
            }
            sector = plat->sector;
            startSequence((mobj_t *)&sector->soundorg, sector->seqType);
        }
        break;
    }
}
