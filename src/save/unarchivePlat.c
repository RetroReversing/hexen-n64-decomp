#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
extern sector_t *sectors;
void platThinker();
void addActivePlat(plat_t *);

/* Restores one saved plat: resolves its sector index to a pointer, re-links the sector's special data to platThinker and adds it to activePlats. */
void unarchivePlat(plat_t *plat) {
    plat->sector = &sectors[(s32)plat->sector];
    plat->sector->specialdata = platThinker;
    addActivePlat(plat);
}

