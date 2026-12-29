#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
/* identical to func_800C9D60 in BANJO TOOIE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_803252D0 in Banjo-Kazooie (local match library) (matched), with its names changed by decompdecomp */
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

s32 sprintf();
extern s32 s_MAP_02d_80069C00;

/* Writes the map lump name (MAPnn) for map number mapNum into dest. */ void formatMapName(s32 dest, s32 mapNum) {
    sprintf(dest, &s_MAP_02d_80069C00, mapNum);
}

