#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
/* identical to osSpTaskYield in GOLDENEYE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskYield in GOEMONS GREAT ADV (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004BB50 in GT64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskYield in Fox Sports Hoops 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_801045F0 in FLYING DRAGON (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskYield in Fighter's Destiny (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskYield in F-ZERO X (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskYield in F1 WORLD GRAND PRIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskYield in F1 POLE POSITION 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskYield in LT DUCK DODGERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskYield in Doom64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskYield in Diddy Kong Racing (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskYield in DeadlyArts (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskYield in CRUIS'N WORLD (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskYield in CONKER BFD (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800C3990 in CLAYFIGHTER 63 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskYield in CHOPPER_ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800DE6B0 in Chameleon Twist2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskYield in Chameleon Twist (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80032680 in BOMBERMAN HERO (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskYield in BOMBERMAN64U2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80003170 in BOMBERMAN64U (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskYield in BODY HARVEST (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskYield in Blast Corps (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskYield in BIOFREAKS (local match library) (matched), with its names changed by decompdecomp */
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

/* Asks the RSP to yield its current task by passing the SP yield-request bit (0x400) to the SP control helper. */ void osSpTaskYield(void) {
    spWriteStatus(0x400);
}

