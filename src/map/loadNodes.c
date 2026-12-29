#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
void *zMalloc(s32, s32, void *);
void *zMalloc(s32, s32, void *);
typedef struct { s16 x, y, dx, dy; s16 bbox[2][4]; u16 children[2]; } hx_node_t;
extern hx_node_t *nodes;
extern s32 numSides, numNodes;
void *zMalloc(s32, s32, void *);
void zoneFree(void *);
u32 lumpLength(s32);
void *cacheLumpNum(s32, s32);
s16 mapShort(s16);
typedef struct { s16 x, y, dx, dy, bbox[2][4]; s16 children[2]; } n64node_t;
/* Loads the BSP node lump into the nodes array, converting each node's fields with mapShort to the native byte order. */ void loadNodes(s32 lumpNum) {
    u8 *lumpData;
    s32 i, j, k;
    n64node_t *srcNode;
    n64node_t *dstNode;
    numNodes = lumpLength(lumpNum) / sizeof(n64node_t);
    nodes = zMalloc(numNodes * sizeof(n64node_t), 50, 0);
    lumpData = cacheLumpNum(lumpNum, 1);
    srcNode = (n64node_t *)lumpData;
    dstNode = (n64node_t *)nodes;
    for (i = 0; i < numNodes; i++, dstNode++, srcNode++) {
        dstNode->x = mapShort(srcNode->x);
        dstNode->y = mapShort(srcNode->y);
        dstNode->dx = mapShort(srcNode->dx);
        dstNode->dy = mapShort(srcNode->dy);
        for (j = 0; j < 2; j++) {
            dstNode->children[j] = mapShort(srcNode->children[j]);
            for (k = 0; k < 4; k++)
                dstNode->bbox[j][k] = mapShort(srcNode->bbox[j][k]);
        }
    }
    zoneFree(lumpData);
}

