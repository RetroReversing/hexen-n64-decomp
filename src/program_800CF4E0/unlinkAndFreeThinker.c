#include "common.h"

void zoneFree(void *);

/* Unlinks a thinker from the thinker list and frees its memory. */
void unlinkAndFreeThinker(thinker_t *thinker)
{
    thinker->next->prev = thinker->prev;
    thinker->prev->next = thinker->next;
    zoneFree(thinker);
}
