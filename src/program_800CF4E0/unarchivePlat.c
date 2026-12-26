#include "common.h"

extern sector_t *sectors;
void platThinker();
void addActivePlat(plat_t *);

/* Restores one saved plat: resolves its sector index to a pointer, re-links the sector's special data to platThinker and adds it to activePlats. */
void unarchivePlat(plat_t *plat) {
    plat->sector = &sectors[(s32)plat->sector];
    plat->sector->specialdata = platThinker;
    addActivePlat(plat);
}
