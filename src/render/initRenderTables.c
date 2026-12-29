#include "decompdecomp_sync_d6d05c78d7abc017eb9d.h"
#line 1 "func.c"
/* identical to func_80013514 in GOLDEN NUGGET 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80079F1C in F-ZERO X (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80002CDC in F1 WORLD GRAND PRIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800AE800 in Diddy Kong Racing (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_802A7D74 in Banjo-Kazooie (matched), with its names changed by decompdecomp */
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

M2C_UNK initFlatTranslation();                            /* extern */
M2C_UNK initSpriteInfo();                            /* extern */
M2C_UNK initTextures();                            /* extern */
M2C_UNK D_8010CA10();                            /* extern */

/* Builds the texture, flat and sprite lookup tables; called once at overlay entry before the view is set up. */ void initRenderTables(void) {
    initTextures();
    initFlatTranslation();
    initSpriteInfo();
    D_8010CA10();
}

