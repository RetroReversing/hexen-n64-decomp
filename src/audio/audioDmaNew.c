#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
/* identical to func_800025D8 in GOLDENEYE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80008500 in GOEMONS GREAT ADV (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800012DC in Fox Sports Hoops 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80021178 in DARK RIFT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80009874 in CHOPPER_ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80000CD4 in BODY HARVEST (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80002028 in AEROGAUGE (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern M2C_UNK audioDmaState;
extern M2C_UNK audioDmaBuffers;
extern M2C_UNK audioDmaRequest;

/* Lazily initializes the audio DMA state on first use, hands the state pointer back through outState, and returns the DMA request handle. */ M2C_UNK *audioDmaNew(M2C_UNK **outState) {
    if (M2C_FIELD(&audioDmaState, u8 *, 0) == 0) {
        M2C_FIELD(&audioDmaState, s32 *, 4) = 0;
        M2C_FIELD(&audioDmaState, M2C_UNK **, 8) = &audioDmaBuffers;
        M2C_FIELD(&audioDmaState, u8 *, 0) = 1U;
    }
    *outState = &audioDmaState;
    return &audioDmaRequest;
}

