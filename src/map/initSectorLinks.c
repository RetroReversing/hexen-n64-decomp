#include "decompdecomp_sync_37f79d123d07f140be0b.h"
#line 1 "func.c"
typedef struct { sector_t *sector; s16 numlines; s16 firstline; s32 pad; } ss_t;
extern s32 numSubsectors, numLines, numSectors, blockmapWidth, D_8014A5E4, blockmapOriginX, bmapOriginY;
extern ss_t *subsectors;
extern seg_t *segs;
extern sector_t *sectors;
extern line_t *lines;
void *zMalloc(s32, s32, s32);
void clearBBox(fixed_t *);
void addToBox(fixed_t *, fixed_t, fixed_t);

/* Links each subsector to its sector, then builds every sector's line list, sound origin and blockmap box. */
void initSectorLinks(void) {
    line_t **lineBuffer;
    s32 i, j, total;
    line_t *line;
    sector_t *sector;
    ss_t *subsector;
    seg_t *seg;
    fixed_t bbox[4];
    s32 block;

    subsector = subsectors;
    for (i = 0; i < numSubsectors; i++, subsector++) {
        seg = &segs[subsector->firstline];
        subsector->sector = &sectors[seg->sidedef->sector];
    }

    line = lines;
    total = 0;
    for (i = 0; i < numLines; i++, line++) {
        total++;
        line->frontsector->linecount++;
        if (line->backsector && line->backsector != line->frontsector) {
            line->backsector->linecount++;
            total++;
        }
    }

    lineBuffer = zMalloc(total * 4, 0x32, 0);
    sector = sectors;
    for (i = 0; i < numSectors; i++, sector++) {
        clearBBox(bbox);
        sector->lines = lineBuffer;
        line = lines;
        for (j = 0; j < numLines; j++, line++) {
            if (line->frontsector == sector || line->backsector == sector) {
                *lineBuffer++ = line;
                addToBox(bbox, line->v1->x, line->v1->y);
                addToBox(bbox, line->v2->x, line->v2->y);
            }
        }
        sector->soundorg.x = (bbox[3] + bbox[2]) / 2;
        sector->soundorg.y = (bbox[0] + bbox[1]) / 2;

        block = (bbox[0] - bmapOriginY + 0x200000) >> 23;
        block = block >= D_8014A5E4 ? D_8014A5E4 - 1 : block;
        sector->blockbox[0] = block;

        block = (bbox[1] - bmapOriginY - 0x200000) >> 23;
        block = block < 0 ? 0 : block;
        sector->blockbox[1] = block;

        block = (bbox[3] - blockmapOriginX + 0x200000) >> 23;
        block = block >= blockmapWidth ? blockmapWidth - 1 : block;
        sector->blockbox[3] = block;

        block = (bbox[2] - blockmapOriginX - 0x200000) >> 23;
        block = block < 0 ? 0 : block;
        sector->blockbox[2] = block;
    }
}
