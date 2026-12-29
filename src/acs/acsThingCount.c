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
extern s16 projectileTypeTable[];
extern mo_t thinkerCap;
mo_t *P_FindMobjFromTID(s32, s32 *);
void mobjThinker();
void acsPushValue(s32);

/* Counts live mobjs matching an ACS class number (0 = any) or a TID, skipping dead corpses marked with flag 0x400000. */ void acsThingCount(s32 type, s32 tid) {
    s32 count;
    s32 searchPos;
    mo_t *mobj;
    s16 mobjType;
    mo_t *think;

    if (!(type + tid)) {
        return;
    }
    mobjType = projectileTypeTable[type];
    count = 0;
    searchPos = -1;
    if (tid) {
        while ((mobj = P_FindMobjFromTID(tid, &searchPos)) != NULL) {
            if (type == 0) {
                count++;
            } else if (mobjType == mobj->type) {
                if (mobj->flags & 0x400000 && mobj->health <= 0) {
                    continue;
                }
                count++;
            }
        }
    } else {
        for (think = thinkerCap.next; think != &thinkerCap; think = think->next) {
            if (think->function != mobjThinker) {
                continue;
            }
            mobj = think;
            if (mobj->type != mobjType) {
                continue;
            }
            if (mobj->flags & 0x400000 && mobj->health <= 0) {
                continue;
            }
            count++;
        }
    }
    acsPushValue(count);
}

