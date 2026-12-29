#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
void removeThinker(void *); /* matched callee */
s32 acsWakeTagged(s16, void *);
extern void *activePlats;
extern s32 D_80140F38;

/* Removes a plat from activePlats: clears its sector's specialdata, wakes ACS scripts waiting on its tag, then frees its thinker. */
void removeActivePlat(void *plat) {
    void **sp18; void **slot; void *cur; slot = &activePlats; loop_1: cur = *slot; if (plat == cur) { *(s32 *)((s8 *)*(void **)((s8 *)cur + 0xC) + 0x48) = 0; sp18 = slot; acsWakeTagged(*(s16 *)((s8 *)*(void **)((s8 *)plat + 0xC) + 0x10), plat); removeThinker(*slot); *slot = NULL; return; } slot += 1; if ((s32)slot == (s32)&D_80140F38) { return; } goto loop_1;
}

