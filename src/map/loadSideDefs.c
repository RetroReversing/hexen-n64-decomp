#include "decompdecomp_sync_37f79d123d07f140be0b.h"
#line 1 "func.c"
typedef s32 hx_fixed_t;
typedef struct {
    hx_fixed_t textureoffset, rowoffset;
    s16 toptexture, bottomtexture, midtexture;
    s16 sector;
} hx_side_t;
void *zMalloc(s32, s32, void *);
void clearMemory(void *, s32, s32);
extern hx_side_t *sides;
extern s32 numSubsectors, numSectors;
extern s32 numTaggedLines, numLines;
void *zMalloc(s32, s32, void *);
extern s32 prevMap;
typedef struct { s16 textureoffset, rowoffset; char toptexture[8], bottomtexture[8], midtexture[8]; s16 sector; } mapsidedef_t;
extern s32 numSides, numNodes, numSectors, numSubsectors, numLines;
extern s32 floorLumpNum, prevMap;
extern char D_801387B0[], D_801387CC[], D_801387D4[];
void *zMalloc(s32, s32, void *);
void zoneFree(void *);
void clearMemory(void *, s32, s32);
u32 lumpLength(s32);
void *cacheLumpNum(s32, s32);
s16 mapShort(s16);
s16 textureNumForName(char *);

/* Reads the SIDEDEFS lump into the sides table, then patches the texture names of a few
   sidedefs on map 8. */
void loadSideDefs(s32 lump) {
    u8 *data;
    s32 i;
    mapsidedef_t *msd;
    hx_side_t *sd;
    s32 j;
    s16 tab[8] = { 0x2AA, 0x2AE, 0x2B0, 0x2B6, 0x2DC, 0x2E0, 0x2E2, 0x2E6 };
    numSides = lumpLength(lump) / sizeof(mapsidedef_t);
    sides = zMalloc(numSides * sizeof(hx_side_t), 50, 0);
    clearMemory(sides, 0, numSides * sizeof(hx_side_t));
    data = cacheLumpNum(lump, 1);
    msd = (mapsidedef_t *)data;
    sd = sides;
    for (i = 0; i < numSides; i++, msd++, sd++) {
        sd->textureoffset = mapShort(msd->textureoffset) << 16;
        sd->rowoffset = mapShort(msd->rowoffset) << 16;
        sd->toptexture = textureNumForName(msd->toptexture);
        sd->bottomtexture = textureNumForName(msd->bottomtexture);
        sd->midtexture = textureNumForName(msd->midtexture);
        sd->sector = mapShort(msd->sector);
    }
    zoneFree(data);
    if (prevMap == 8) {
        for (j = 0x31A; j < 0x32C; j++)
            sides[j].bottomtexture = textureNumForName(D_801387CC);
        for (j = 0xA1E; j < 0xA32; j++)
            sides[j].bottomtexture = textureNumForName(D_801387D4);
    }
}
