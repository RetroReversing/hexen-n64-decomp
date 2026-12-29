#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
typedef struct {
    char name[8];
    s16 patch;
} texture_t;
typedef struct {
    s16 originx;
    s16 originy;
    s16 patch;
    s16 stepdir;
    s16 colormap;
} mappatch_t;
typedef struct {
    char name[8];
    s32 masked;
    s16 width;
    s16 height;
    s32 columndirectory;
    s16 patchcount;
    mappatch_t patches[1];
} maptexture_t;

void *cacheLump(char *, s32);
s32 findLumpByName(char *);
s32 getLumpNumForName(char *);
s32 lumpLength(s32);
void *zMalloc(s32, s32, s32);
void zoneFree(void *);
s32 byteSwap32(s32);
s16 mapShort(s16);
char *copyStringN(char *, char *, s32);
void *hmemcpy(void *, void *, s32);

extern s16 numTextures;
extern s16 *textureHeights;
extern s16 *textureWidthMasks;
extern texture_t *textures;
extern s16 *textureTranslation;
extern s16 D_803D0980[];

/**
 * Texture table init: locals and comment
 */
void initTextures(void) {
    maptexture_t *tex;
    s32 i;
    s32 j;
    s32 k;
    s32 *texLump;
    s32 *texture2Lump;
    s32 *texture1Lump;
    char name[9];
    char *pnames;
    char *namePtr;
    s32 totalwidth;
    s32 nummappatches;
    s32 offset;
    s32 maxoff;
    s32 numtextures1;
    s32 numtextures2;
    s32 *directory;
    s16 *patchLookup;
    s16 combPatch;

    name[8] = 0;
    pnames = cacheLump("PNAMES", 0x61);
    nummappatches = byteSwap32(*(s32 *) pnames);
    namePtr = pnames + 4;
    patchLookup = zMalloc(nummappatches * 2, 0x61, 0);
    for (i = 0; i < nummappatches; i++) {
        copyStringN(name, namePtr + i * 8, 8);
        patchLookup[i] = findLumpByName(name);
    }
    zoneFree(pnames);
    combPatch = getLumpNumForName("COMB001");

    texLump = texture1Lump = cacheLump("TEXTURE1", 0x61);
    numtextures1 = byteSwap32(*texLump);
    maxoff = lumpLength(getLumpNumForName("TEXTURE1"));
    directory = texLump + 1;

    if (findLumpByName("TEXTURE2") != -1) {
        texture2Lump = cacheLump("TEXTURE2", 0x61);
        numtextures2 = byteSwap32(*texture2Lump);
        maxoff = lumpLength(getLumpNumForName("TEXTURE2"));
    } else {
        texture2Lump = 0;
        numtextures2 = 0;
    }
    numTextures = numtextures1 + numtextures2;
    numTextures += 3;
    textures = zMalloc(numTextures * sizeof(texture_t), 1, 0);
    textureHeights = zMalloc(numTextures * 2, 1, 0);
    textureWidthMasks = zMalloc(numTextures * 2, 1, 0);
    numTextures -= 3;

    k = 0;
    for (i = 0; i < numTextures; i++, directory++) {
        if (i == numtextures1) {
            texLump = texture2Lump;
            directory = texLump + 1;
        }
        offset = byteSwap32(*directory);
        tex = (maptexture_t *) ((u8 *) texLump + offset);
        hmemcpy(textures[i].name, tex->name, 8);
        textures[i].patch = patchLookup[mapShort(tex->patches[0].patch)];
        textureHeights[i] = mapShort(tex->height);
        j = 1;
        while (j * 2 <= mapShort(tex->width)) {
            j <<= 1;
        }
        textureWidthMasks[i] = j - 1;
        if (mapShort(tex->patchcount) > 1) {
            if (k < 41 && D_803D0980[k] != -1) {
                textures[i].patch = D_803D0980[k] + combPatch;
            }
            k++;
        }
    }
    textures[numTextures].patch = getLumpNumForName("W_BODGE1");
    textureHeights[numTextures] = 64;
    textureWidthMasks[numTextures] = 63;
    textures[numTextures + 1].patch = getLumpNumForName("W_BODGE2");
    textureHeights[numTextures + 1] = 64;
    textureWidthMasks[numTextures + 1] = 63;
    textures[numTextures + 2].patch = getLumpNumForName("W_BODGE3");
    textureHeights[numTextures + 2] = 128;
    textureWidthMasks[numTextures + 2] = 127;
    numTextures += 3;

    zoneFree(texture1Lump);
    if (texture2Lump) {
        zoneFree(texture2Lump);
    }
    zoneFree(patchLookup);

    textureTranslation = zMalloc((numTextures + 1) * 2, 1, 0);
    for (i = 0; i < numTextures; i++) {
        textureTranslation[i] = i;
    }
}

