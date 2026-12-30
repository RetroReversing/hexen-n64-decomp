#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
/* draft from the matched look-alike getMapInfoWord30 (100% similar), tried by autopilot */
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 clampMapNumber();                                /* extern */
extern M2C_UNK D_8014994C;

/* Returns a word from the current map's 0x40-byte mapInfoEntries entry; loadLevelSong uses it as the song lump, where -1 means none. */ /* Returns the song lump for the current map: the first word of its 64-byte map info entry, after clamping the map number. */ s32 getMapSongLump(void) {
    return *((M2C_UNK *)((s8 *)&D_8014994C + (clampMapNumber() << 6)));
}

