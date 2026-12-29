#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
typedef struct { s16 width; s16 height; s16 left; s16 top; } patch_t;
void zoneFree(void *);
s16 *zMalloc(s32, s32, s32);
s32 getLumpNumForName(void *);
patch_t *cacheSpritePatch(s32, s32);
extern s16 firstSpriteLump;
extern s16 lastSpriteLump;
extern s16 numSpriteLumps;
extern s16 *spriteWidth;
extern s16 *spriteOffset;
extern s16 *spriteTopOffset;
extern s32 spriteStartMarker;
extern s32 spriteEndMarker;

/* Finds the sprite lumps between the S_START and S_END markers and caches each one's width and offsets in the spriteWidth, spriteOffset and spriteTopOffset tables. */ void initSpriteInfo(void) {
    s32 i;
    patch_t *spritePatch;

    firstSpriteLump = getLumpNumForName(&spriteStartMarker) + 1;
    lastSpriteLump = getLumpNumForName(&spriteEndMarker) - 1;
    numSpriteLumps = lastSpriteLump - firstSpriteLump + 1;
    spriteWidth = zMalloc(numSpriteLumps * sizeof(s16), 1, 0);
    spriteOffset = zMalloc(numSpriteLumps * sizeof(s16), 1, 0);
    spriteTopOffset = zMalloc(numSpriteLumps * sizeof(s16), 1, 0);
    for (i = 0; i < numSpriteLumps; i++) {
        spritePatch = cacheSpritePatch(firstSpriteLump + i, 0x61);
        spriteWidth[i] = spritePatch->width;
        spriteOffset[i] = spritePatch->left;
        spriteTopOffset[i] = spritePatch->top;
        zoneFree(spritePatch);
    }
}

