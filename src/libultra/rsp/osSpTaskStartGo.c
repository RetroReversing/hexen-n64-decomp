#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
/* identical to osSpTaskStartGo in GOLDENEYE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskStartGo in GOEMONS GREAT ADV (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004BE9C in GT64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskStartGo in Fox Sports Hoops 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8010493C in FLYING DRAGON (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskStartGo in Fighter's Destiny (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskStartGo in F-ZERO X (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskStartGo in F1 WORLD GRAND PRIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskStartGo in F1 POLE POSITION 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskStartGo in LT DUCK DODGERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskStartGo in Doom64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskStartGo in Diddy Kong Racing (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskStartGo in DeadlyArts (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskStartGo in DARK RIFT (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskStartGo in CRUIS'N WORLD (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800C3C5C in CLAYFIGHTER 63 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskStartGo in CHOPPER_ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskStartGo in Chameleon Twist2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskStartGo in Chameleon Twist (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003258C in BOMBERMAN HERO (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskStartGo in BOMBERMAN64U2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000307C in BOMBERMAN64U (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskStartGo in BODY HARVEST (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskStartGo in Blast Corps (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskStartGo in BIOFREAKS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800771CC in Big Mountain 2000 (matched), with its names changed by decompdecomp */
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

M2C_UNK spWriteStatus(M2C_UNK);                     /* extern */
s32 __osSpDeviceBusy();                                /* extern */

/* libultra osSpTaskStartGo: waits for the RSP to be idle, then starts it running the task. */ void osSpTaskStartGo(s32 task) {
    if (__osSpDeviceBusy() != 0) {
        do {

        } while (__osSpDeviceBusy() != 0);
    }
    spWriteStatus(0x125);
}

