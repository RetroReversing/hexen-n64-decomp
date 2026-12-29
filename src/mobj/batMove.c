#include "decompdecomp_sync_9b4bf7f050a3d5cdc606.h"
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
void thrustMobj(mo_t *, u32, s32);

/* Per-tic move for a bat: after 20 tics it returns to its idle state; otherwise it either drifts sideways when still, or flaps up into a fluttering state with a random upward and forward thrust. */ void batMove(mo_t *actor) {
    if (++actor->special1 >= 0x14) {
        setMobjState(actor, 0);
        return;
    }
    if (P_Random() > 0x40) {
        if (!actor->momx && !actor->momy) {
            thrustMobj(actor, actor->target->angle, (P_Random() << 9) + 0x10000);
        }
    } else {
        setMobjState(actor, 0x2DE);
        actor->momz = (P_Random() << 9) + 0x10000;
        thrustMobj(actor, actor->target->angle, (P_Random() << 9) + 0x20000);
        actor->flags |= 0x10000;
    }
}

