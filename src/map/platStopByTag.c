#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
void acsWakeTagged(s32);
void removeThinker(thinker_t *);
extern plat_t *activePlats[30];

/* Line special: stops the active plat that takes this tag, clears its sector's special data, removes the plat and wakes ACS scripts waiting on the sector's tag. */
void platStopByTag(line_t *line, byte *args)
{
    s32 i;

    for (i = 0; i < 30; i++) {
        if ((activePlats[i])->tag = args[0]) {
            (activePlats[i])->sector->specialdata = NULL;
            acsWakeTagged((activePlats[i])->sector->tag);
            removeThinker(&(activePlats[i])->thinker);
            activePlats[i] = NULL;
            return;
        }
    }
}
