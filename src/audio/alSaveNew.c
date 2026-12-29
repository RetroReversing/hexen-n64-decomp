#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
/* identical to alSaveNew in GOLDENEYE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80015780 in GOEMONS GREAT ADV (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80057C80 in GT64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSaveNew in Fox Sports Hoops 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8010EFA0 in FLYING DRAGON (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSaveNew in Fighter's Destiny (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSaveNew in F1 WORLD GRAND PRIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80090560 in F1 POLE POSITION 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSaveNew in Doom64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSaveNew in Diddy Kong Racing (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSaveNew in DeadlyArts (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSaveNew in DARK RIFT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80325220 in CRUIS'N WORLD (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800CC5D0 in CLAYFIGHTER 63 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSaveNew in CHOPPER_ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSaveNew in Chameleon Twist2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSaveNew in Chameleon Twist (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003F270 in BOMBERMAN HERO (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSaveNew in BOMBERMAN64U2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80014640 in BOMBERMAN64U (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSaveNew in BODY HARVEST (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSaveNew in Blast Corps (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSaveNew in BIOFREAKS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80077DE0 in Big Mountain 2000 (matched), with its names changed by decompdecomp */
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
extern s32 alSavePull;
extern s32 alSaveParam;

/* Initialises an audio save-filter object: sets up the filter with the shared pull and param state, then clears its two counter fields. */ void alSaveNew(void *save) {
    alFilterInit(save, &alSavePull, &alSaveParam, 3);
    M2C_FIELD(save, s32 *, 0x14) = 0;
    M2C_FIELD(save, s32 *, 0x18) = 1;
}

