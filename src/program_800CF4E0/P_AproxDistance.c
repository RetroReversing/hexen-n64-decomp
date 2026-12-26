#include "common.h"

/* Approximate distance between two offsets: the larger axis plus half the smaller, using absolute values. */ s32 P_AproxDistance(s32 dx, s32 dy) {
    if (dx < 0) {
        dx = -dx;
    }
    if (dy < 0) {
        dy = -dy;
    }
    if (dx < dy) {
        return (dx + dy) - (dx >> 1);
    }
    return (dx + dy) - (dy >> 1);
}
