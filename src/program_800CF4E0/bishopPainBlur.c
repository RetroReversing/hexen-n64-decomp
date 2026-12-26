#include "common.h"

#define P_Random() (pRandomTable[(++rndIndex) & 0xFF])
#define S_BISHOP_BLUR1 2214
extern int rndIndex;
extern u8 pRandomTable[];
boolean setMobjState(mobj_t *mobj, s16 state);

/* Bishop pain action: about one time in seven (roll of 220 or more of 256) the bishop starts its blur state. */
void bishopPainBlur(mobj_t *actor)
{
    if (P_Random() < 220)
    {
        return;
    }
    setMobjState(actor, S_BISHOP_BLUR1);
}
