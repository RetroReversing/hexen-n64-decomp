#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
typedef struct { u8 pad0[0x48]; void (*specialdata)(); u8 pad4C[0x54 - 0x4C]; } hx_sector_t;
extern hx_sector_t *sectors;
typedef struct { thinker_t thinker; hx_sector_t *sector; } hx_sst_t;

/* Loads a saved sector special: the stored sector index becomes a sector pointer, and that sector's specialdata points at this thinker's function. */
void sectorSpecialRelink(hx_sst_t *sst) {
    sst->sector = &sectors[(s32) sst->sector];
    sst->sector->specialdata = sst->thinker.function;
}

