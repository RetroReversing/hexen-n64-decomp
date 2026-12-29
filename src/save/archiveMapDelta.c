#include "decompdecomp_sync_37f79d123d07f140be0b.h"
#line 1 "func.c"
typedef struct { s16 floorheight; s16 ceilingheight; char floorpic[8]; char ceilingpic[8]; s16 lightlevel; s16 special; s16 tag; } hx_msec_t;
typedef struct { s32 floorheight; s32 ceilingheight; s16 floorpic; s16 ceilingpic; s16 lightlevel; s16 special; s16 tag; u8 pad12[0x1C - 0x12]; s16 seqType; u8 pad1E[0x54 - 0x1E]; } hx_sec_t;
typedef struct { s16 v1; s16 v2; s16 flags; u8 special; u8 arg1; u8 arg2; u8 arg3; u8 arg4; u8 arg5; s16 side[2]; } hx_mline_t;
typedef struct { u8 pad0[0x10]; s16 flags; u8 special; u8 arg1; u8 arg2; u8 arg3; u8 arg4; u8 arg5; u8 pad18[0x40 - 0x18]; } hx_line_t;
typedef struct { s16 textureoffset; s16 rowoffset; char toptexture[8]; char bottomtexture[8]; char midtexture[8]; s16 sector; } hx_mside_t;
typedef struct { s32 textureoffset; s32 rowoffset; s16 toptexture; s16 bottomtexture; s16 midtexture; s16 padE; } hx_side_t;
extern s32 prevMap;
extern s32 numSectors;
extern hx_sec_t *sectors;
extern s32 numLines;
extern hx_line_t *lines;
extern s32 numSides;
extern hx_side_t *sides;
void formatMapName(char *, s32);
s32 getLumpNumForName(char *);
void *lumpLoadDecompressed(s32);
s32 mapShort(s16);
s32 flatNumForName(char *);
s32 textureNumForName(char *);
void streamOutShort(u16);
void writeSaveByte(u8);
void *zMalloc(s32, s32, void *);
void clearMemory(void *, s32, s32);
void zoneFree(void *);

/* Compares the sectors, lines and sides with the map's base lump and writes each changed entry to the save buffer, using 0xFFFF as the end marker for each group. */ void archiveMapDelta(void) {
    hx_sec_t *sec;
    hx_line_t *line;
    hx_side_t *side;
    char name[28];
    s32 lump;
    s32 i;
    s32 changed;
    hx_msec_t *msec;
    hx_mline_t *mline;
    hx_mside_t *mside;
    u8 *lineMarks;

    formatMapName(name, prevMap);
    lump = getLumpNumForName(name);

    msec = lumpLoadDecompressed(lump + 8);
    for (i = 0, sec = sectors; i < numSectors; i++, sec++, msec++) {
        changed = 0;
        if (mapShort(msec->floorheight) != sec->floorheight >> 16) changed = 1;
        if (mapShort(msec->ceilingheight) != sec->ceilingheight >> 16) changed = 1;
        if (flatNumForName(msec->floorpic) != sec->floorpic) changed = 1;
        if (flatNumForName(msec->ceilingpic) != sec->ceilingpic) changed = 1;
        if (mapShort(msec->lightlevel) != sec->lightlevel) changed = 1;
        if (mapShort(msec->special) != sec->special) changed = 1;
        if (mapShort(msec->tag) != sec->tag) changed = 1;
        if (sec->seqType) changed = 1;
        if (changed) {
            streamOutShort(i);
            streamOutShort(sec->floorheight >> 16);
            streamOutShort(sec->ceilingheight >> 16);
            streamOutShort(sec->floorpic);
            streamOutShort(sec->ceilingpic);
            streamOutShort(sec->lightlevel);
            streamOutShort(sec->special);
            streamOutShort(sec->tag);
            streamOutShort(sec->seqType);
        }
    }
    streamOutShort(0xFFFF);

    lineMarks = zMalloc((numLines + 7) >> 3, 1, 0);
    clearMemory(lineMarks, 0, (numLines + 7) >> 3);
    mline = lumpLoadDecompressed(lump + 2);
    for (i = 0, line = lines; i < numLines; i++, line++, mline++) {
        changed = 0;
        if (line->flags & 0x100) {
            lineMarks[i >> 3] |= 1 << (i & 7);
        }
        if (mapShort(mline->flags) != (line->flags & ~0x100)) changed = 1;
        if (line->special != mline->special) changed = 1;
        if (line->arg1 != mline->arg1) changed = 1;
        if (line->arg2 != mline->arg2) changed = 1;
        if (line->arg3 != mline->arg3) changed = 1;
        if (line->arg4 != mline->arg4) changed = 1;
        if (line->arg5 != mline->arg5) changed = 1;
        if (changed) {
            streamOutShort(i);
            streamOutShort(line->flags);
            writeSaveByte(line->special);
            writeSaveByte(line->arg1);
            writeSaveByte(line->arg2);
            writeSaveByte(line->arg3);
            writeSaveByte(line->arg4);
            writeSaveByte(line->arg5);
        }
    }
    streamOutShort(0xFFFF);
    for (i = 0; i < (numLines + 7) >> 3; i++) {
        writeSaveByte(lineMarks[i]);
    }
    zoneFree(lineMarks);

    mside = lumpLoadDecompressed(lump + 3);
    for (i = 0, side = sides; i < numSides; i++, side++, mside++) {
        changed = 0;
        if (mapShort(mside->textureoffset) != side->textureoffset >> 16) changed = 1;
        if (mapShort(mside->rowoffset) != side->rowoffset >> 16) changed = 1;
        if (textureNumForName(mside->toptexture) != side->toptexture) changed = 1;
        if (textureNumForName(mside->bottomtexture) != side->bottomtexture) changed = 1;
        if (textureNumForName(mside->midtexture) != side->midtexture) changed = 1;
        if (changed) {
            streamOutShort(i);
            streamOutShort(side->textureoffset >> 16);
            streamOutShort(side->rowoffset >> 16);
            streamOutShort(side->toptexture);
            streamOutShort(side->bottomtexture);
            streamOutShort(side->midtexture);
        }
    }
    streamOutShort(0xFFFF);
}

