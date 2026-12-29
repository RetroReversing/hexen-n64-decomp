#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
void blockThingsIterator();
extern s32 crushDamage;
extern s16 sectorCrushHit;
void crushThing(void);

/* Sets the crush damage, then runs crushThing over every block the sector covers; returns sectorCrushHit. */ s16 changeSector(void *sector, s32 damage) {
    s32 y;
    s32 x;
    s32 top;
    s32 right;

    sectorCrushHit = 0;
    crushDamage = damage;
    right = *(s16 *)((u8 *)sector + 0x24);
    x = *(s16 *)((u8 *)sector + 0x22);
    if (right >= x) {
        top = *(s16 *)((u8 *)sector + 0x1E);
        do {
            y = *(s16 *)((u8 *)sector + 0x20);
            if (top >= y) {
                do {
                    blockThingsIterator(x, y, crushThing);
                    top = *(s16 *)((u8 *)sector + 0x1E);
                    y += 1;
                } while (top >= y);
                right = *(s16 *)((u8 *)sector + 0x24);
            }
            x += 1;
        } while (right >= x);
    }
    return sectorCrushHit;
}

