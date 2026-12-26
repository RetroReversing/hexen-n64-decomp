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

extern M2C_UNK D_80069BF0;
extern M2C_UNK D_80069BF1;
extern s16 *D_800CF4D0;

void func_80064CE0(s16 *arg0) {
    s32 sp4;
    s16 *var_a0;
    s16 *var_a1;
    s16 var_t7;
    s32 temp_t3;
    s32 var_t0;
    s32 var_t1;
    s32 var_t2;
    u32 *var_a2;
    u32 var_a3;
    u32 var_t1_2;

    var_a0 = arg0;
    var_a2 = (u32 *)0xB0000B74;
    var_a3 = M2C_FIELD((u32 *)0xB0000B74, u32 *, -4);
    var_t0 = 0;
    D_800CF4D0 = var_a0;
    var_t1 = 0;
    __repair_rows: {
        *var_a0 = 0;
        var_a0 += 2;
        var_t1 += 1;
    }
if (var_t1 < 0x340) goto __repair_rows;
    var_t1_2 = 0;
    do {
        var_a1 = (*(s32 *)((var_t1_2 * 2) + &D_80069BF0) << 5) + 4 + D_800CF4D0;
        var_t2 = 0;
loop_4:
        sp4 = 0;
loop_5:
        var_t0 += 0xD;
        var_t7 = 0;
        if (!(var_t0 & ~0x1F) || (var_t0 &= 0x1F, var_t7 = (var_a3 << var_t0) & 0x1FFF, var_a3 = *var_a2, var_a2 += 4, (var_t0 != 0))) {
            var_t7 |= (var_a3 >> -var_t0) & 0x1FFF;
        }
        *var_a1 = var_t7;
        var_a1 += 2;
        temp_t3 = sp4 + 1;
        sp4 = temp_t3;
        if (temp_t3 < 0xE) {
            goto loop_5;
        }
        var_a1 += 4;
        var_t0 += 2;
        var_t2 += 1;
        if (var_t2 < (s32) *(&D_80069BF1 + (var_t1_2 * 2))) {
            goto loop_4;
        }
        var_t1_2 += 1;
    } while (var_t1_2 < 3U);
}
