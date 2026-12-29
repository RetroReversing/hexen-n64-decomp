#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
typedef struct { u8 pad0[0x48]; void (*specialdata)(); u8 pad4C[0x54 - 0x4C]; } hx_sector_t;
extern hx_sector_t *sectors;
typedef struct { thinker_t thinker; hx_sector_t *sector; } hx_sst_t;
void ceilingThink();
void addActiveCeiling(void *);
/* Restores a saved ceiling thinker: turns its saved sector index back into a sector pointer, hooks the sector to ceilingThink, and adds it to activeCeilings. */ void loadCeilingThinker(hx_sst_t *ceiling) {
    ceiling->sector = &sectors[(s32) ceiling->sector];
    ceiling->sector->specialdata = ceilingThink;
    addActiveCeiling(ceiling);
}

