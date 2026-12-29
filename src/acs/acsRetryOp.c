#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
/* identical to func_8015F890 in CASTLEVANIA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80186498_code_80134000 in SMASH BROTHERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_801CB404 in THE LEGEND OF ZELDA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800D5C48 in BEAST WARS US (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002A4E4 in Kirby64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002EED8 in INDY RACING 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800D35F0 in Chameleon Twist2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005361C in Chameleon Twist (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80070B08 in Big Mountain 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800BA2C4 in BANJO TOOIE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80263660 in Banjo-Kazooie (matched), with its names changed by decompdecomp */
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

M2C_UNK acsRewindScriptPc();                            /* extern */

/* ACS op: rewinds the script's program counter so the current op runs again next time. */ s32 acsRetryOp(void) {
    acsRewindScriptPc();
    return 0;
}

