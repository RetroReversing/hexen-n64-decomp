#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
/* identical to alAuxBusNew in GOLDENEYE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80015818 in GOEMONS GREAT ADV (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80057D18 in GT64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80081F28 in Fox Sports Hoops 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8010F038 in FLYING DRAGON (local match library) (matched), with its names changed by decompdecomp */
/* identical to alAuxBusNew in Fighter's Destiny (local match library) (matched), with its names changed by decompdecomp */
/* identical to alAuxBusNew in F1 WORLD GRAND PRIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800905F8 in F1 POLE POSITION 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alAuxBusNew in Doom64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alAuxBusNew in DeadlyArts (local match library) (matched), with its names changed by decompdecomp */
/* identical to alAuxBusNew in DARK RIFT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_803252B8 in CRUIS'N WORLD (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800CC668 in CLAYFIGHTER 63 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alAuxBusNew in CHOPPER_ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800DA0B8 in Chameleon Twist2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alAuxBusNew in Chameleon Twist (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003F308 in BOMBERMAN HERO (local match library) (matched), with its names changed by decompdecomp */
/* identical to alAuxBusNew in BOMBERMAN64U2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800146D8 in BOMBERMAN64U (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800240D8 in BODY HARVEST (local match library) (matched), with its names changed by decompdecomp */
/* identical to alAuxBusNew in Blast Corps (local match library) (matched), with its names changed by decompdecomp */
/* identical to alAuxBusNew in BIOFREAKS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80077D38 in Big Mountain 2000 (matched), with its names changed by decompdecomp */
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

s32 alFilterInit();
extern s32 audioListAppendOnCmd2;
extern s32 alAuxBusPull;

/* Initialises an audio aux bus: registers it with alFilterInit using the bus pull and callback routines, clears its field at 0x14, and stores the two arguments in its fields at 0x18 and 0x1C. */ void alAuxBusNew(void *bus, s32 arg1, s32 arg2) {
    alFilterInit(bus, &alAuxBusPull, &audioListAppendOnCmd2, 6);
    M2C_FIELD(bus, s32 *, 0x14) = 0;
    M2C_FIELD(bus, s32 *, 0x18) = arg2;
    M2C_FIELD(bus, s32 *, 0x1C) = arg1;
}

