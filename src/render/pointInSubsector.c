#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
s32 pointOnNodeSide(s32, s32, s32);
extern s32 subsectors;
extern s32 numNodes;
extern s32 nodes;

/* Walks the BSP tree from the root to find the subsector containing map point (x, y). Child values with bit 15 set are leaves. */ s32 pointInSubsector(s32 x, s32 y) {
    s32 node;
    s32 side;
    s32 child;

    if (numNodes == 0) {
        return subsectors;
    }
    child = numNodes - 1;
    if (!(child & 0x8000)) {
        do {
            node = (child * 0x1C) + nodes;
            side = pointOnNodeSide(x, y, node);
            child = *(u16 *)((u8 *) node + (side * 2) + 0x18);
        } while (!(child & 0x8000));
    }
    return ((child & 0xFFFF7FFF) * 0xC) + subsectors;
}
