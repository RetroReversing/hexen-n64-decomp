#include "decompdecomp_sync_d6d05c78d7abc017eb9d.h"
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

s16 getLumpNumForName(M2C_UNK *);                       /* extern */
extern s32 flightIconLump;
extern s32 powerIcon2Lump;
extern s32 powerIcon1Lump;
extern s32 powerIcon3Lump;
extern s32 paletteLumpNum;
extern s32 numberLumpBase;
extern s16 D_80149070;
extern s16 D_80149072;
extern s16 D_80149074;
extern s16 D_80149076;
extern s16 D_80149078;
extern s16 D_8014907A;
extern s16 D_8014907C;
extern s16 D_8014907E;
extern s16 D_80149080;
extern s16 D_80149082;
extern s16 D_80149084;
extern s16 D_80149086;
extern s16 D_80149088;
extern s16 D_8014908A;
extern s16 D_8014908C;
extern s16 D_8014908E;
extern s16 D_80149090;
extern s16 D_80149092;
extern s16 D_80149094;
extern s16 D_80149096;
extern s16 D_80149098;
extern s16 D_8014909A;
extern s16 D_8014909C;
extern s16 D_8014909E;
extern s16 D_801490A0;
extern s16 D_801490A2;
extern s16 D_801490A4;
extern s16 D_801490A6;
extern s16 D_801490A8;
extern s16 D_801490AA;
extern s16 D_801490AC;
extern M2C_UNK D_803D0D7C;
extern M2C_UNK D_803D0D84;
extern M2C_UNK D_803D0D8C;
extern M2C_UNK D_803D0D94;
extern M2C_UNK D_803D0D9C;
extern M2C_UNK D_803D0DA4;
extern M2C_UNK D_803D0DB0;
extern M2C_UNK D_803D0DB8;
extern M2C_UNK D_803D0DC0;
extern M2C_UNK D_803D0DCC;
extern M2C_UNK D_803D0DD8;
extern M2C_UNK D_803D0DE4;
extern M2C_UNK D_803D0DF0;
extern M2C_UNK D_803D0DFC;
extern M2C_UNK D_803D0E08;
extern M2C_UNK D_803D0E14;
extern M2C_UNK D_803D0E20;
extern M2C_UNK D_803D0E2C;
extern M2C_UNK D_803D0E38;
extern M2C_UNK D_803D0E3C;
extern M2C_UNK D_803D0E44;
extern M2C_UNK D_803D0E4C;
extern M2C_UNK D_803D0E54;
extern M2C_UNK D_803D0E5C;
extern M2C_UNK D_803D0E68;
extern M2C_UNK D_803D0E70;
extern M2C_UNK D_803D0E78;
extern M2C_UNK D_803D0E80;
extern M2C_UNK D_803D0E88;
extern M2C_UNK D_803D0E90;
extern M2C_UNK D_803D0E98;
extern M2C_UNK D_803D0EA0;
extern M2C_UNK D_803D0EA8;
extern M2C_UNK D_803D0EB4;
extern M2C_UNK D_803D0EC0;
extern M2C_UNK D_803D0ECC;
extern M2C_UNK D_803D0ED4;

/* Looks up the lump numbers of the HUD graphics, palette and power icons by name and stores them in their globals. */ void loadHudLumps(void) {
    D_80149070 = getLumpNumForName(&D_803D0D7C);
    D_80149072 = getLumpNumForName(&D_803D0D84);
    D_80149074 = getLumpNumForName(&D_803D0D8C);
    D_80149096 = getLumpNumForName(&D_803D0D94);
    D_80149088 = getLumpNumForName(&D_803D0D9C);
    D_8014908A = getLumpNumForName(&D_803D0DA4);
    D_80149078 = getLumpNumForName(&D_803D0DB0);
    D_8014907A = getLumpNumForName(&D_803D0DB8);
    D_8014907C = getLumpNumForName(&D_803D0DC0);
    D_8014907E = getLumpNumForName(&D_803D0DCC);
    D_80149080 = getLumpNumForName(&D_803D0DD8);
    D_80149082 = getLumpNumForName(&D_803D0DE4);
    D_80149084 = getLumpNumForName(&D_803D0DF0);
    D_80149086 = getLumpNumForName(&D_803D0DFC);
    D_80149098 = getLumpNumForName(&D_803D0E08);
    D_8014909A = getLumpNumForName(&D_803D0E14);
    D_8014909C = getLumpNumForName(&D_803D0E20);
    D_8014909E = getLumpNumForName(&D_803D0E2C);
    D_8014908C = getLumpNumForName(&D_803D0E38);
    D_8014908E = getLumpNumForName(&D_803D0E3C);
    D_80149090 = getLumpNumForName(&D_803D0E44);
    D_80149092 = getLumpNumForName(&D_803D0E4C);
    numberLumpBase = getLumpNumForName(&D_803D0E54);
    D_80149094 = getLumpNumForName(&D_803D0E5C);
    paletteLumpNum = getLumpNumForName(&D_803D0E68);
    flightIconLump = getLumpNumForName(&D_803D0E70);
    powerIcon2Lump = getLumpNumForName(&D_803D0E78);
    powerIcon1Lump = getLumpNumForName(&D_803D0E80);
    powerIcon3Lump = getLumpNumForName(&D_803D0E88);
    D_80149076 = getLumpNumForName(&D_803D0E90);
    D_801490A0 = getLumpNumForName(&D_803D0E98);
    D_801490A2 = getLumpNumForName(&D_803D0EA0);
    D_801490A4 = getLumpNumForName(&D_803D0EA8);
    D_801490A6 = getLumpNumForName(&D_803D0EB4);
    D_801490A8 = getLumpNumForName(&D_803D0EC0);
    D_801490AA = getLumpNumForName(&D_803D0ECC);
    D_801490AC = getLumpNumForName(&D_803D0ED4);
}

