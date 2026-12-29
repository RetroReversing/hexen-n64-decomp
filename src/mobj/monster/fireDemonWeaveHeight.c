#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"

extern int fireDemonWeaveTable[];

/* Advances the fire demon's weave phase in special2 (step 4, mod 64) and bobs its height by the weave table. */ void fireDemonWeaveHeight(mobj_t *mo)
{
	mo->z -= fireDemonWeaveTable[mo->special2]>>1;
	mo->special2 = (mo->special2+4)&63;
	mo->z += fireDemonWeaveTable[mo->special2]>>1;
}

