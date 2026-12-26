#include "common.h"

extern plat_t *activePlats[30];
void addActivePlat(plat_t *);

/* Adds plat to the first empty slot of activePlats (30 slots). */
void addActivePlat(plat_t *plat)
{
    int i;

    for (i = 0; i < 30; i++)
        if (activePlats[i] == NULL)
        {
            activePlats[i] = plat;
            return;
        }
}
