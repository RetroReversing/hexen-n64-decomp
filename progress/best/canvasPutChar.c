extern s32 D_800CF4D0;
extern u8 *D_800CF4D4;

void func_80064E5C(s32 arg0, s32 arg1, s32 arg2) {
    s32 i = 0;
    u16 *src;
    u8 *dst;
    u8 *out;
    u32 bit;

    out = D_800CF4D4;
    if (arg0 == 1) {
        out += 0xA;
    } else {
        if (arg0 < 0xF || arg0 >= 0x42) {
            arg0 = 0x3B;
        }
        src = (u16 *)(D_800CF4D0 + (arg0 << 5) - 0x1E0);
        dst = out;
        for (; i < 0x10; i++) {
            bit = 0x8000;
            do {
                if (*src & bit) {
                    *(s16 *)dst = arg1;
                    *(s16 *)(dst + 0x502) = arg2;
                }
                dst += 2;
                bit >>= 1;
            } while (bit != 0);
            dst += 0x4E0;
            src++;
        }
        out += 0x20;
    }
    D_800CF4D4 = out;
}
