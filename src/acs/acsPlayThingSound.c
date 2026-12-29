#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
s32 sfxLookupByName(s32);
void startSoundAtVolume(void *, s32, s32);
s32 acsPopValue(void);
void *P_FindMobjFromTID(s32, s32 *);
extern s32 acsSequenceNames;

/* ACS action: plays a named sound at a volume from every mobj carrying the given TID. */ s32 acsPlayThingSound(void) {
    void *mobj;
    s32 volume;
    s32 sfxId;
    s32 tid;
    s32 searchIndex;

    volume = acsPopValue();
    sfxId = sfxLookupByName(((s32 *)acsSequenceNames)[acsPopValue()]);
    tid = acsPopValue();
    searchIndex = -1;
    mobj = P_FindMobjFromTID(tid, &searchIndex);
    if (mobj != NULL) {
        do {
            startSoundAtVolume(mobj, sfxId, volume);
            mobj = P_FindMobjFromTID(tid, &searchIndex);
        } while (mobj != NULL);
    }
    return 0;
}

