#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
#define MF_SHADOW 0x40000
#define MF_ALTSHADOW 0x20000


/* State action: switches the actor to the second transparency level by clearing MF_SHADOW and setting MF_ALTSHADOW. */ void actionSetAltShadow(mobj_t *mo)
{
	// Second level of transparency
	mo->flags &= ~MF_SHADOW;
	mo->flags |= MF_ALTSHADOW;
}

