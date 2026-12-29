#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
sector_t *getNextSector(line_t *line, sector_t *sector); /* matched callee */
/* Returns the highest floor height among the sectors across the lines of this sector, or -500 units if none is higher. */
fixed_t findHighestFloorSurrounding(sector_t *sector) {
    sector_t *other;
    fixed_t highest;
    s32 i;

    highest = -0x01F40000;
    i = 0;
    if (sector->linecount > 0) {
        do {
            other = getNextSector(sector->lines[i], sector);
            if (other != NULL) {
                if (highest < other->floorheight) {
                    highest = other->floorheight;
                }
            }
            i++;
        } while (i < sector->linecount);
    }
    return highest;
}
