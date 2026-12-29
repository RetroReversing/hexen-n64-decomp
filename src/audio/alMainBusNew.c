#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
/* identical to alMainBusNew in GOLDENEYE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800157C4 in GOEMONS GREAT ADV (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80057CC4 in GT64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alMainBusNew in Fox Sports Hoops 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8010EFE4 in FLYING DRAGON (local match library) (matched), with its names changed by decompdecomp */
/* identical to alMainBusNew in Fighter's Destiny (local match library) (matched), with its names changed by decompdecomp */
/* identical to alMainBusNew in F1 WORLD GRAND PRIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800905A4 in F1 POLE POSITION 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alMainBusNew in Doom64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alMainBusNew in DeadlyArts (local match library) (matched), with its names changed by decompdecomp */
/* identical to alMainBusNew in DARK RIFT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80325264 in CRUIS'N WORLD (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800CC614 in CLAYFIGHTER 63 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alMainBusNew in CHOPPER_ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to alMainBusNew in Chameleon Twist2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alMainBusNew in Chameleon Twist (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003F2B4 in BOMBERMAN HERO (local match library) (matched), with its names changed by decompdecomp */
/* identical to alMainBusNew in BOMBERMAN64U2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80014684 in BOMBERMAN64U (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80024084 in BODY HARVEST (local match library) (matched), with its names changed by decompdecomp */
/* identical to alMainBusNew in Blast Corps (local match library) (matched), with its names changed by decompdecomp */
/* identical to alMainBusNew in BIOFREAKS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80077D8C in Big Mountain 2000 (matched), with its names changed by decompdecomp */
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
extern s32 alMainBusAddInput;
extern s32 alMainBusPull;

/* Initializes a main bus as a filter with alMainBusPull and alMainBusAddInput, an empty input list, and the given list and capacity. */ void alMainBusNew(void *bus, s32 inputList, s32 capacity) {
    alFilterInit(bus, &alMainBusPull, &alMainBusAddInput, 7);
    M2C_FIELD(bus, s32 *, 0x14) = 0;
    M2C_FIELD(bus, s32 *, 0x18) = capacity;
    M2C_FIELD(bus, s32 *, 0x1C) = inputList;
}

