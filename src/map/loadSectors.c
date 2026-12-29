#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
typedef struct { s16 floorheight, ceilingheight; char floorpic[8]; char ceilingpic[8]; s16 lightlevel, special, tag; } mapsector_t;
extern s32 numSectors;
extern sector_t *sectors;
extern s32 prevMap;
u32 lumpLength(s32);
void *cacheLumpNum(s32, s32);
void *zMalloc(s32, s32, s32);
void clearMemory(void *, s32, s32);
s16 mapShort(s16);
s32 flatNumForName(char *);
void zoneFree(void *);

// Loads the SECTORS map lump into the sectors array, then applies the fixes
// for maps whose sector data needs changing.
void loadSectors(s32 lump) {
    u8 *lumpData;
    s32 i;
    mapsector_t *mapSector;
    sector_t *sector;

    numSectors = lumpLength(lump) / sizeof(mapsector_t);
    sectors = zMalloc(numSectors * sizeof(sector_t), 0x32, 0);
    clearMemory(sectors, 0, numSectors * sizeof(sector_t));
    lumpData = cacheLumpNum(lump, 1);
    mapSector = (mapsector_t *) lumpData;
    sector = sectors;
    for (i = 0; i < numSectors; i++, sector++, mapSector++) {
        sector->floorheight = mapShort(mapSector->floorheight) << 16;
        sector->ceilingheight = mapShort(mapSector->ceilingheight) << 16;
        sector->floorpic = flatNumForName(mapSector->floorpic);
        sector->ceilingpic = flatNumForName(mapSector->ceilingpic);
        sector->lightlevel = mapShort(mapSector->lightlevel);
        sector->special = mapShort(mapSector->special);
        sector->tag = mapShort(mapSector->tag);
        sector->thinglist = NULL;
        sector->seqType = 0;
    }
    zoneFree(lumpData);
    if (prevMap == 0x15) {
        sectors[36].ceilingheight += 0x400000;
        sectors[42].ceilingheight += 0x400000;
        sectors[43].ceilingheight += 0x400000;
        sectors[44].ceilingheight += 0x400000;
        sectors[45].ceilingheight += 0x400000;
    }
    if (prevMap == 8) {
        sectors[31].floorpic = flatNumForName("X_001");
        sectors[194].floorpic = flatNumForName("X_001");
    }
}

