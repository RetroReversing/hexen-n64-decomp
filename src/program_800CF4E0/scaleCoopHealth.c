#include "common.h"

extern boolean netgame;
extern boolean deathmatch;

/* In co-op only, multiplies a mobj's health by 5 the first time it is set up; special1 marks it as done. */
void scaleCoopHealth(mobj_t *actor)
{
    if (netgame && !deathmatch)
    {
        if (!actor->special1)
        {
            actor->health *= 5;
            actor->special1 = TRUE;
        }
    }
}
