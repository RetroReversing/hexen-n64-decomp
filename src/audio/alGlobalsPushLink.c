#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
/* identical to func_8008BA18 in GOLDEN NUGGET 64 (local match library) (matched), with its names changed by decompdecomp */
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

extern void *alGlobals;

/* Pushes node onto the front of the audio globals' link list (the list head is at +0x2C in alGlobals) and stores the old head in node. */ void alGlobalsPushLink(s32 *node) {
    void **__base_D_800AFAF0;
    void *p800AFAF0_2;
    void *p800AFAF0;
    do {
        __base_D_800AFAF0 = &alGlobals;
        { void **__fence___base_D_800AFAF0; do { __fence___base_D_800AFAF0 = __base_D_800AFAF0; } while (0); p800AFAF0_2 = (*__fence___base_D_800AFAF0); }
        p800AFAF0 = p800AFAF0_2;
    } while (0);
    p800AFAF0_2 = (*__base_D_800AFAF0);
    *node = (*(s32 **)((s8 *)p800AFAF0 + 0x2C));
    p800AFAF0 = p800AFAF0_2;
    (*(s32 **)((s8 *)p800AFAF0 + 0x2C)) = node;
}

