#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
s32 strncmpNoCase(void *, u8 *, s32);
extern s16 numTextures;
extern s32 textures;
extern s32 prevMap;
extern s32 s_BOOKS01_8013A860;
extern s32 s_BOOKS02_8013A868;
extern s32 s_BOOKS03_8013A870;

/* Returns the index of the texture named by name, checking the three BOOKS animation names on the last map first; -1 if not found, 0 for a "-" name. */ s32 findTextureIndex(u8 *name) {
    s32 offset;
    s32 index;

    if (*name == 0x2D) {
        return 0;
    }
    if (prevMap == 0x1B) {
        if (strncmpNoCase(&s_BOOKS01_8013A860, name, 7) == 0) {
            return numTextures - 3;
        }
        if (strncmpNoCase(&s_BOOKS02_8013A868, name, 7) == 0) {
            return numTextures - 2;
        }
        if (strncmpNoCase(&s_BOOKS03_8013A870, name, 7) == 0) {
            return numTextures - 1;
        }
    }
    index = 0;
    offset = 0;
    if ((numTextures - 3) > 0) {
        do {
            if (strncmpNoCase((void *)(textures + offset), name, 8) == 0) {
                return index;
            }
            index += 1;
            offset += 0xA;
        } while (index < (numTextures - 3));
    }
    return -1;
}

