#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
s32 mobjLook(mobj_t *mobj);
s32 unmorphMobj(mobj_t *mobj, s32 tics);

/* Per-tick update for a morphed mobj: counts its morph timer down by 10 tics and, if it has not
   returned to its original form, lets it look for a target. */
void mobjMorphTick(mobj_t *mobj) {
    if (unmorphMobj(mobj, 10) == 0) {
        mobjLook(mobj);
    }
}

