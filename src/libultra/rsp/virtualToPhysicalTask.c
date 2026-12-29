#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
/* identical to func_8000B6A0 in LT DUCK DODGERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001C840 in DeadlyArts (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800D56C0 in Chameleon Twist (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80076170 in BOMBERMAN64U2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8023D820 in AERO FIGHTERS ASSAUL (local match library) (matched), with its names changed by decompdecomp */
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

s32 bcopy();
s32 osVirtualToPhysical();
extern char rspTaskCopy[];
extern s32 rspTaskUcode;
extern s32 rspTaskUcodeData;
extern s32 rspTaskDramStack;
extern s32 rspTaskOutputBuf;
extern s32 rspTaskOutputBufEnd;
extern s32 rspTaskDataPtr;
extern s32 rspTaskYieldData;

/**
 * Name the task parameter and add the comment
 */
s32 *virtualToPhysicalTask(s32 task) {
    bcopy(task, rspTaskCopy, 0x40);
    if (rspTaskUcode != 0) {
        rspTaskUcode = osVirtualToPhysical(rspTaskUcode);
    }
    if (rspTaskUcodeData != 0) {
        rspTaskUcodeData = osVirtualToPhysical(rspTaskUcodeData);
    }
    if (rspTaskDramStack != 0) {
        rspTaskDramStack = osVirtualToPhysical(rspTaskDramStack);
    }
    if (rspTaskOutputBuf != 0) {
        rspTaskOutputBuf = osVirtualToPhysical(rspTaskOutputBuf);
    }
    if (rspTaskOutputBufEnd != 0) {
        rspTaskOutputBufEnd = osVirtualToPhysical(rspTaskOutputBufEnd);
    }
    if (rspTaskDataPtr != 0) {
        rspTaskDataPtr = osVirtualToPhysical(rspTaskDataPtr);
    }
    if (rspTaskYieldData != 0) {
        rspTaskYieldData = osVirtualToPhysical(rspTaskYieldData);
    }
    return rspTaskCopy;
}

