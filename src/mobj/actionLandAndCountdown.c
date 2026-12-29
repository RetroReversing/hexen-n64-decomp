#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
typedef struct mo_s {
    struct thinker_s *prev; struct mo_s *next; void (*function)(); /* 0 */
    s32 x, y, z;            /* 0x0C */
    u8 pad18[8];
    u32 angle;              /* 0x20 */
    u8 pad24[0xC];
    s32 floorz;             /* 0x30 */
    u8 pad34[8];
    s32 height;             /* 0x3C */
    s32 momx, momy, momz;   /* 0x40 */
    s32 info;               /* 0x4C */
    s32 flags;              /* 0x50 */
    s32 flags2;             /* 0x54 */
    s32 special1;           /* 0x58 */
    s32 special2;           /* 0x5C */
    struct mo_s *target;    /* 0x60 */
    u8 pad64[0xC];
    void *state;            /* 0x70 */
    u8 pad74[2];
    s16 health;             /* 0x76 */
    u8 pad78[0xA];
    s16 type;               /* 0x82 */
    u8 pad84[0xB];
    u8 args[5];             /* 0x8F */
} mo_t;
extern s32 rndIndex;
extern u8 pRandomTable[];
#define P_Random() (pRandomTable[(++rndIndex) & 0xFF])
void setMobjState(mo_t *, s32);
extern s32 landingState[];
typedef struct { u8 pad0[0x16]; s16 deathstate; } info_t;
#define abs(a) ((a) < 0 ? -(a) : (a))

/**
 * Name the mobj parameter and add the comment
 */
void actionLandAndCountdown(mo_t *mo) {
    if (abs(mo->momx) < 1.5 * 65536 && abs(mo->momy) < 1.5 * 65536 && mo->momz < 0x20000 && mo->state == landingState) {
        setMobjState(mo, 0x1FA);
        mo->momz = 0;
        mo->z = mo->floorz;
        mo->flags2 &= ~4;
        mo->flags &= ~0x10000;
    }
    mo->health--;
    if (!mo->health) {
        setMobjState(mo, ((info_t *) mo->info)->deathstate);
    }
}

