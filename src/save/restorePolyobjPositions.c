#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
s32 readSaveS32();
void rotatePolyobj(s16, s32);
void movePolyobj(s16, s32, s32);
extern s8 *polyobjs;
extern s32 polyobjCount;

/* Reads the saved polyobj angle and position for each polyobj from the save stream and applies them (each polyobj record is 0x50 bytes). */ void restorePolyobjPositions(void) {
    s32 deltaX;
    s32 byteOffset;
    s32 index;

    readSaveS32();
    index = 0;
    byteOffset = 0;
    if (polyobjCount > 0) {
        do {
            readSaveS32();
            rotatePolyobj(*(s16 *)(polyobjs + byteOffset + 0x2C), readSaveS32());
            deltaX = readSaveS32() - *(s32 *)(polyobjs + byteOffset + 0x14);
            movePolyobj(*(s16 *)(polyobjs + byteOffset + 0x2C), deltaX, readSaveS32() - *(s32 *)(polyobjs + byteOffset + 0x18));
            index += 1;
            byteOffset += 0x50;
        } while (index < polyobjCount);
    }
}
