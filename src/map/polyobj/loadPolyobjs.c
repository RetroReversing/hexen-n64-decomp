#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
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

M2C_UNK zoneFree(void *);
s32 zMalloc(s32, M2C_UNK, M2C_UNK);
u32 lumpLength(s32);
void *cacheLumpNum(s32, M2C_UNK);
s16 mapShort(s16);
M2C_UNK clearMemory(s32, M2C_UNK, s32);
M2C_UNK initPolyblockLinks();
M2C_UNK initPolyobj(s32, s16, s16);
M2C_UNK setPolyobjOrigin(s16, s32, s32);
extern s32 polyobjs;
extern u32 polyobjCount;

// Reads the POLYOBJ map lump and builds the polyobject table: anchors (type 3000)
// set each polyobject's origin, spawn points (3001/3002) initialise it, and the
// blockmap links are built at the end.
void loadPolyobjs(s32 lumpNum) {
    void *lumpData;
    s32 polyOffset;
    s32 polyMem;
    s32 polyIndex;
    u32 thingCount;
    u8 *thing;
    s32 i;

    polyMem = zMalloc(polyobjCount * 0x50, 0x32, 0);
    polyobjs = polyMem;
    clearMemory(polyMem, 0, polyobjCount * 0x50);
    lumpData = cacheLumpNum(lumpNum, 1);
    thingCount = lumpLength(lumpNum) / 20U;
    thing = lumpData;
    polyIndex = 0;
    i = 0;
    if ((s32) thingCount > 0) {
        do {
            M2C_FIELD(thing, s16 *, 2) = mapShort(M2C_FIELD(thing, s16 *, 2));
            M2C_FIELD(thing, s16 *, 4) = mapShort(M2C_FIELD(thing, s16 *, 4));
            M2C_FIELD(thing, s16 *, 8) = mapShort(M2C_FIELD(thing, s16 *, 8));
            M2C_FIELD(thing, s16 *, 0xA) = mapShort(M2C_FIELD(thing, s16 *, 0xA));
            if ((M2C_FIELD(thing, s16 *, 0xA) == 0xBB9) || (M2C_FIELD(thing, s16 *, 0xA) == 0xBBA)) {
                polyOffset = polyIndex * 0x50;
                M2C_FIELD((polyobjs + polyOffset), s32 *, 0x14) = (s32) (M2C_FIELD(thing, s16 *, 2) << 0x10);
                M2C_FIELD((polyobjs + polyOffset), s32 *, 0x18) = (s32) (M2C_FIELD(thing, s16 *, 4) << 0x10);
                initPolyobj(polyIndex, M2C_FIELD(thing, s16 *, 8), (s16) (M2C_FIELD(thing, s16 *, 0xA) == 0xBBA));
                polyIndex += 1;
            }
            i += 1;
            thing += 0x14;
        } while (i < (s32) thingCount);
        thing = lumpData;
        i = 0;
    }
    if ((s32) thingCount > 0) {
        do {
            if (M2C_FIELD(thing, s16 *, 0xA) == 0xBB8) {
                setPolyobjOrigin(M2C_FIELD(thing, s16 *, 8), M2C_FIELD(thing, s16 *, 2) << 0x10, M2C_FIELD(thing, s16 *, 4) << 0x10);
            }
            i += 1;
            thing += 0x14;
        } while (i != thingCount);
    }
    zoneFree(lumpData);
    initPolyblockLinks();
}

