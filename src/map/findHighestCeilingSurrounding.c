#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
sector_t *getNextSector(line_t *line, sector_t *sector); /* matched callee */
/* Returns the highest ceiling height among the sectors across the lines of this sector, or 0 if none is higher. */
fixed_t findHighestCeilingSurrounding(sector_t *sector) {
    sector_t *other;
    fixed_t highest;
    s32 i;

    highest = 0;
    i = 0;
    if (sector->linecount > 0) {
        do {
            other = getNextSector(sector->lines[i], sector);
            if (other != NULL) {
                if (highest < other->ceilingheight) {
                    highest = other->ceilingheight;
                }
            }
            i++;
        } while (i < sector->linecount);
    }
    return highest;
}
