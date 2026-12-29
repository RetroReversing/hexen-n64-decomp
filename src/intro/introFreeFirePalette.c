#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
/* identical to introFreeFirePalette in WCWvs.NWO:World Tour (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80053E90 in MACE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_801A452C_code_8019FF90 in SMASH BROTHERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to packed_overlay_855_entry_2 in BANJO TOOIE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800FE700 in FIFA: RTWC 98 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80050D48 (matched), with its names changed by decompdecomp */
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

M2C_UNK zoneFree(s32);                         /* extern */
extern s32 introFirePalette;

/* Frees the intro fire palette buffer through the zone allocator, if one is allocated, and clears the pointer. */ void introFreeFirePalette(void) {
    if (introFirePalette != 0) {
        zoneFree(introFirePalette);
        introFirePalette = 0;
    }
}

