#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
extern s32 blockmapWidth;
extern s32 blockmapHeight;
extern s32 *blockLinks;

/* Calls func for every mobj linked into blockmap cell (blockX, blockY); stops early and returns 0 if func returns 0. Returns 1 when the cell is off the map or fully walked. */
s32 blockThingsIterator(s32 blockX, s32 blockY, s32 (*func)(mobj_t *))
{
    mobj_t *mo;

    if (blockX < 0 || blockY < 0 || blockX >= blockmapWidth || blockY >= blockmapHeight)
    {
        return 1;
    }
    mo = (mobj_t *)blockLinks[blockY * blockmapWidth + blockX];
    while (mo != NULL)
    {
        if (func(mo) == 0)
        {
            return 0;
        }
        mo = mo->bnext;
    }
    return 1;
}
