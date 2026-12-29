#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"

extern int lightSeqOffsets[64];

/* Thinker for a light phase: advances the phase index and sets its sector's light level to base plus the offset table entry. */ void lightPhaseThink(phase_t *phase)
{
	phase->index = (phase->index+1)&63;
	phase->sector->lightlevel = phase->base+lightSeqOffsets[phase->index];
}

