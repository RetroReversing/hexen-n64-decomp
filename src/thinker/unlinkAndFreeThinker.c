#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
void zoneFree(void *);

/* Unlinks a thinker from the thinker list and frees its memory. */
void unlinkAndFreeThinker(thinker_t *thinker)
{
    thinker->next->prev = thinker->prev;
    thinker->prev->next = thinker->next;
    zoneFree(thinker);
}

