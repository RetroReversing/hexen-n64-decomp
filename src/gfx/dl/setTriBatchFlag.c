#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
typedef struct { u16 f0; u8 pad[18]; } Slot_8013C7BE;
extern Slot_8013C7BE D_8013C7BE[];
extern s32 gTriBatchLast;

/* Sets the first halfword of the current triangle batch slot to 1. */ void setTriBatchFlag(void) {
    D_8013C7BE[gTriBatchLast].f0 = 1;
}

