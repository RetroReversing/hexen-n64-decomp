#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
void explodeMissile(void);
extern char stateTable[];
extern char D_801210A0[];
extern void mobjThinker(void);

/* A missile copies its tracer's momentum, and explodes once the tracer is dead or gone. */
void missileFollowTracer(u8 *mobj) {
    u8 *tracer;
    u32 tracerState;
    u32 nullState;

    tracer = *(u8 **)(mobj + 0x5C);
    if (tracer != NULL && *(void **)(tracer + 8) == (void *)mobjThinker) {
        tracerState = *(u32 *)(tracer + 0x70);
        nullState = (u32)D_801210A0;
        if (tracerState >= (u32)(*(s16 *)(*(u8 **)(tracer + 0x4C) + 0x16) * 0x10 + stateTable) || nullState == tracerState) {
            explodeMissile();
            return;
        }
        *(s32 *)(mobj + 0x40) = *(s32 *)(tracer + 0x40);
        *(s32 *)(mobj + 0x44) = *(s32 *)(tracer + 0x44);
    }
}
