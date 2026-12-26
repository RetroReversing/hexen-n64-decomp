void canvas_u8_to_str(s32 arg0, void *arg1) {
    s32 r;
    s32 q;

    arg0 = arg0 & 0xFFFF;
    if ((u32) arg0 >= 0x3E8U) {
        arg0 = 0x3E7;
    }
    q = arg0 / 100;
    r = arg0 % 100;
    *((s8 *)arg1 + 0) = (s8) (q + (arg0 >= 0x64) + 0xF);
    *((s8 *)arg1 + 1) = (s8) ((r / 10) + (arg0 >= 0xA) + 0xF);
    *((s8 *)arg1 + 2) = (s8) ((r % 10) + 0x10);
}
