#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
void removeThinker(void *);
void acsWakeTagged(s16);
void stopSequence(s32);
extern void *activeCeilings;
extern void *activeCeilingsEnd;

/* Finds the active ceiling whose tag matches *tagArg, stops its sound, clears its sector's specialdata, removes it and wakes ACS scripts waiting on the tag. Returns 1 if one was removed. */ s32 removeActiveCeiling(s32 unused, u8 *tagArg) {
int *__repair_home0 = &unused;

    s32 removed;
    void **slot;
    void *ceiling;

    removed = 0;
    for (slot = (void **)&activeCeilings; ; ) {
        ceiling = *slot;
        if ((ceiling != NULL) && (*(s32 *)((s8 *)ceiling + 0x28) == *tagArg)) {
            removed = 1;
            stopSequence((s32)*(s8 **)((s8 *)ceiling + 0xC) + 0x28);
            *(s32 *)(*(s8 **)((s8 *)*slot + 0xC) + 0x48) = 0;
            removeThinker(*slot);
            acsWakeTagged(*(s16 *)(*(s8 **)((s8 *)*slot + 0xC) + 0x10));
            *slot = NULL;
            break;
        }
        slot++;
        if (slot == (void **)&activeCeilingsEnd) break;
    }
    return removed;
}

