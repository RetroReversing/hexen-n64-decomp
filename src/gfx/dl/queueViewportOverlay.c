#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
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
typedef struct { u32 w0; u32 w1; } __repair_cmd;
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void setHudRenderState(void); /* matched callee */
M2C_UNK drawViewportBorders(s32);                         /* extern */
extern void *gDisplayListPos;
extern M2C_UNK orthoMtx;
extern M2C_UNK automapModelMtx;
extern s32 consolePlayerNum;

/* Queues the viewport borders, the ortho and automap matrices, an othermode setting and the HUD render state for the player view overlay. */ void queueViewportOverlay(void) {

    drawViewportBorders(consolePlayerNum);
    { __repair_cmd *_g = (*(__repair_cmd **) &gDisplayListPos)++; _g->w0 = 0x01030040; _g->w1 = (u32) (&orthoMtx); }
    { __repair_cmd *_g = (*(__repair_cmd **) &gDisplayListPos)++; _g->w0 = 0x01020040; _g->w1 = (u32) (&automapModelMtx); }
    { __repair_cmd *_g = (*(__repair_cmd **) &gDisplayListPos)++; _g->w0 = 0xB900031D; _g->w1 = (u32) (0x0F0A7008); }
    setHudRenderState();
}

