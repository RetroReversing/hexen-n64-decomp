#include "common.h"

#define MF_ALTSHADOW 0x20000
#define MF_SHADOW 0x40000


/* State action: switches the actor to the MF_SHADOW draw mode by clearing MF_ALTSHADOW and setting MF_SHADOW. */ void actionSetShadow(mobj_t *mo)
{
	mo->flags &= ~MF_ALTSHADOW;
	mo->flags |= MF_SHADOW;
}
