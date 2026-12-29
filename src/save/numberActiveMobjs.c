#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
#define FIELD(p, t, off) (*(t *)((u8 *)(p) + (off)))

s32 isQueuedCorpse(void *);
typedef struct { u16 f0; u8 pad[46]; } Row_D_8012C270;
extern Row_D_8012C270 mobjInfoTable[];
extern u8 thinkerCap[];
extern s32 nextMobjNumber;
extern s16 D_80149400;
extern void mobjThinker(void);

/* Walks the thinker list and numbers each live mobj in its unk86 field with nextMobjNumber, skipping queued corpses and some mobj types; unk86 starts at 0x7FFF for every mobj it visits. */ void numberActiveMobjs(void) {
    void *mo;
    s32 doomNum;

    mo = FIELD(thinkerCap, void *, 4);
    nextMobjNumber = 0;
    if (mo != thinkerCap) {
        __repair_rows: {
            if (FIELD(mo, void *, 8) == (void *)mobjThinker) {
                FIELD(mo, s16, 0x86) = 0x7FFF;
                if (FIELD(mo, s32, 0x64) == 0 || D_80149400 != 0) {
                    doomNum = mobjInfoTable[FIELD(mo, s16, 0x82)].f0;
                    if (doomNum == 0xFFFF) {
                        doomNum = -1;
                    }
                    if (doomNum < 0x2AF8 || doomNum >= 0x55F0 || FIELD(mo, s16, 0x88) != 0) {
                        if (doomNum < 0x55F0 || FIELD(mo, s16, 0x6C) == 0) {
                            if (isQueuedCorpse(mo) == 0) {
                                FIELD(mo, s16, 0x86) = nextMobjNumber;
                                nextMobjNumber++;
                            }
                        }
                    }
                }
            }
            mo = FIELD(mo, void *, 4);
        }
if (mo != thinkerCap) goto __repair_rows;
    }
}

