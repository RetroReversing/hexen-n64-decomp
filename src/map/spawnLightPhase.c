#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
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

void addThinker(void *); /* matched callee */
void *zMalloc(M2C_UNK, M2C_UNK, M2C_UNK, void *); /* extern */
extern M2C_UNK lightSeqOffsets;
extern M2C_UNK lightPhaseThink;

/* Spawns a light phase thinker on a sector that steps through lightSeqOffsets from index (or the sector's own light level when index is -1), and clears the sector's special. */ void spawnLightPhase(void *sector, s32 base, s32 index) {
    void *sp1C;
    s32 baseByte;
    void *phase;

    phase = zMalloc(0x18, 0x34, 0, sector);
    sp1C = phase;
    addThinker(phase);
    M2C_FIELD(sp1C, M2C_UNK **, 0xC) = sector;
    if (index == -1) {
        M2C_FIELD(sp1C, s32 *, 0x10) = (s32) (M2C_FIELD(sector, s16 *, 0xC) & 0x3F);
    } else {
        M2C_FIELD(sp1C, s32 *, 0x10) = (s32) (index & 0x3F);
    }
    baseByte = base & 0xFF;
    M2C_FIELD(sp1C, s32 *, 0x14) = baseByte;
    M2C_FIELD(sector, s16 *, 0xC) = (s16) (*((M2C_UNK *)((s8 *)&lightSeqOffsets + (M2C_FIELD(sp1C, s32 *, 0x10) * 4))) + baseByte);
    M2C_FIELD(sp1C, M2C_UNK **, 8) = &lightPhaseThink;
    M2C_FIELD(sector, s16 *, 0xE) = 0;
}

