#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
/* State action: clears MF2 bit 0x100000 in flags2 and sets the actor's floor clip to 24 units (0x180000 fixed). */
void actionSetFloorClip(mobj_t *actor) {
    actor->flags2 &= 0xFFEFFFFF;
    actor->floorclip = 0x180000;
}
