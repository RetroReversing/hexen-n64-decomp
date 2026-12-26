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

M2C_UNK func_80064E5C(u8, u16, u16);                /* extern */

void canvas_puts(u8 *arg0, s32 arg1, u16 arg2, u16 arg3) {
int *__repair_home1 = &arg1;

    u8 temp_a0;

loop_2:
    if ((*__repair_home1) != 0) {
        (*__repair_home1) -= 1;
        temp_a0 = *arg0;
        if (temp_a0 != 0) {
            arg0 += 1;
            func_80064E5C(temp_a0, arg2, arg3);
            goto loop_2;
        }
    }
}
