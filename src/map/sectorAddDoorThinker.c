#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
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
void *zMalloc(M2C_UNK, M2C_UNK, M2C_UNK);     /* extern */
extern M2C_UNK doorThinker;

/* Gives a sector a new vldoor_t thinker: sector->specialdata points at it, speed 2.0, direction 0, countdown 0x41A. */
void sectorAddDoorThinker(void *sector) {
    void *sp1C;
    void *temp_v0;

    temp_v0 = zMalloc(0x28, 0x34, 0);
    sp1C = temp_v0;
    addThinker(temp_v0);
    M2C_FIELD(sector, s16 *, 0xE) = 0;
    M2C_FIELD(sector, M2C_UNK **, 0x48) = sp1C;
    M2C_FIELD(sp1C, M2C_UNK **, 8) = &doorThinker;
    M2C_FIELD(sp1C, M2C_UNK **, 0xC) = sector;
    M2C_FIELD(sp1C, s32 *, 0x1C) = 0;
    M2C_FIELD(sp1C, s32 *, 0x10) = 0;
    M2C_FIELD(sp1C, s32 *, 0x18) = 0x20000;
    M2C_FIELD(sp1C, s32 *, 0x24) = 0x41A;
}

