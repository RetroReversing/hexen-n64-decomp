#include "common.h"

/* Returns the angle slope num/den in fixed point, clamped to 0x800 (SLOPERANGE); a tiny denominator gives the maximum slope. */ u32 slopeDiv(s32 num, u32 den) {
    u32 ratio;
    u32 slope;

    if (den < 0x200U) {
        return 0x800U;
    }
    ratio = (u32) (num * 8) / (u32) (den >> 8);
    if (ratio < 0x801U) {
        slope = ratio;
    } else {
        slope = 0x800;
    }
    return slope;
}
