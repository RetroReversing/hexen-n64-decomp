#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
s32 streamOutShort(s32);
typedef struct { u16 f0; u8 pad[46]; } Slot_8012C270;
extern Slot_8012C270 mobjInfoTable[];
extern u8 thinkerCap[];
extern u8 mobjThinker[];

/* Archive pass for save games: for each mobj thinker whose mobjinfo entry has a doomednum at or above 0x55F0 (not 0xFFFF), writes its 16-bit extra field at 0x6C if nonzero, then writes a zero terminator. */ void archiveMobjExtras(void) {
    s32 doomedNum;
    s16 extra;
    u8 *mobj;

    mobj = *(u8 **)(thinkerCap + 4);
    if (mobj != thinkerCap) {
        do {
            if (*(s32 *)(mobj + 8) == (s32)mobjThinker) {
                doomedNum = mobjInfoTable[*(s16 *)(mobj + 0x82)].f0;
                if ((doomedNum != 0xFFFF) && ((s32)doomedNum >= 0x55F0)) {
                    extra = *(s16 *)(mobj + 0x6C);
                    if (extra != 0) {
                        streamOutShort(extra & 0xFFFF);
                    }
                }
            }
            mobj = *(u8 **)(mobj + 4);
        } while (mobj != thinkerCap);
    }
    streamOutShort(0);
}

