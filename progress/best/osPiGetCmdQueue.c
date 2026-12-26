/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
extern s32 D_80068900;
extern s32 D_80068908;

s32 osPiGetCmdQueue(void) {
    if (D_80068900 == 0) {
        return 0;
    }
    return D_80068908;
}
