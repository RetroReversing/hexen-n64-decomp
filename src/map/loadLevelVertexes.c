#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
extern u32 numVertexes;
extern void *vertexes;
u32 lumpLength(void);
void *zMalloc(s32, s32, s32);
void *cacheLumpNum(s32, s32);
s32 mapShort(s16);
void zoneFree(void *);

/* Loads the VERTEXES lump for the level: allocates the vertexes array (one 0xC-byte vertex per 4-byte map point), converts each 16-bit x and y to fixed point, then frees the cached lump. */ void loadLevelVertexes(s32 lumpNum) {
    void *lumpData;
    s32 i;
    u8 *mapVertex;
    u8 *vertex;

    numVertexes = lumpLength() >> 2;
    vertexes = zMalloc(numVertexes * 0xC, 0x32, 0);
    lumpData = cacheLumpNum(lumpNum, 1);
    mapVertex = lumpData;
    vertex = vertexes;
    i = 0;
    if ((s32)numVertexes > 0) {
        do {
            *(s32 *)(vertex + 0) = (s32)(mapShort(*(s16 *)(mapVertex + 0)) << 0x10);
            *(s32 *)(vertex + 4) = (s32)(mapShort(*(s16 *)(mapVertex + 2)) << 0x10);
            i += 1;
            vertex += 0xC;
            mapVertex += 4;
        } while (i < (s32)numVertexes);
    }
    zoneFree(lumpData);
}

