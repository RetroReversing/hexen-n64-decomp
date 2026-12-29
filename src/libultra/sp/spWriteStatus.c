#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
/* identical to func_800981A0 in GOLDEN NUGGET 64 (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
extern s32 D_A4040010;

/* Writes the RSP SP status register (0xA4040010), used to start, halt or clear RSP tasks. */ void spWriteStatus(s32 status) {
    *(volatile s32 *)0xA4040010 = status;
}

