#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
typedef struct { s16 lump[8]; u8 rotate; u8 flip; } spriteframe_t;
typedef struct { s16 numframes; spriteframe_t *spriteframes; } spritedef_t;
typedef struct { s32 position; s32 size; char name[8]; } lumpinfo_t;
extern s16 firstSpriteLump;
extern s16 lastSpriteLump;
extern spriteframe_t *spriteTemp;
extern s32 maxFrame;
extern char *spriteName;
extern spritedef_t *sprites;
extern s32 numSprites;
extern lumpinfo_t *lumpinfo;
void *zMalloc(s32, s32, s32);
void hmemcpy(void *, void *, s32);
void zoneFree(void *);
void installSpriteLump(s32, s32, s32, s16);

/* Builds the sprite table from the sprite name list: for each name, collects every
 * matching lump into per-frame rotation slots, then copies the frames into one block. */
void initSpriteDefs(char **spriteNames) {
    char **check;
    s32 i;
    s32 l;
    s32 nameInt;
    s32 frame;
    s32 startLump;
    s32 endLump;
    s32 pad;
    s32 frameTotal;
    spriteframe_t *frames;

    check = spriteNames;
    while (*check != 0) {
        check++;
    }
    numSprites = check - spriteNames;
    frameTotal = 0;
    sprites = zMalloc(numSprites * sizeof(*sprites), 1, 0);
    frames = zMalloc(0x79B6, 1, 0);
    spriteTemp = zMalloc(0x21C, 0x61, 0);
    startLump = firstSpriteLump - 1;
    endLump = lastSpriteLump + 1;
    for (i = 0; i < numSprites; i++) {
        spriteName = spriteNames[i];
        for (l = 0; l < 30; l++) {
            spriteTemp[l].lump[0] = spriteTemp[l].lump[1] = spriteTemp[l].lump[2] = spriteTemp[l].lump[3] = spriteTemp[l].lump[4] = spriteTemp[l].lump[5] = spriteTemp[l].lump[6] = spriteTemp[l].lump[7] = -1;
            spriteTemp[l].rotate = -1;
            spriteTemp[i].flip = 0;
        }
        maxFrame = -1;
        nameInt = *(s32 *) spriteNames[i];
        for (l = startLump + 1; l < endLump; l++) {
            if (*(s32 *) lumpinfo[l].name == nameInt) {
                installSpriteLump(l, lumpinfo[l].name[4] - 'A', lumpinfo[l].name[5] - '0', 0);
                if (lumpinfo[l].name[6]) {
                    installSpriteLump(l, lumpinfo[l].name[6] - 'A', lumpinfo[l].name[7] - '0', 1);
                }
            }
        }
        maxFrame++;
        sprites[i].numframes = maxFrame;
        sprites[i].spriteframes = frames + frameTotal;
        frameTotal += maxFrame;
        hmemcpy(sprites[i].spriteframes, spriteTemp, maxFrame * sizeof(spriteframe_t));
    }
    zoneFree(spriteTemp);
}

