#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
typedef struct { s16 frame; u8 pad2[0x10 - 2]; } hx_state_t;
typedef struct { u8 pad0[0x20]; u8 v20; u8 v21; u8 pad22[0x30 - 0x22]; } hx_info_t;
typedef struct { s32 floorheight; s32 ceilingheight; } hx_sec_t;
typedef struct { hx_sec_t *sector; } hx_ssec_t;
typedef struct hx_mobj_s {
    u8 pad0[0x2C];
    hx_ssec_t *subsector;
    s32 floorz;
    s32 ceilingz;
    s32 v38;
    s32 v3C;
    u8 pad40[0x4C - 0x40];
    hx_info_t *info;
    u8 pad50[4];
    s32 flags;
    s32 special1;
    s32 special2;
    struct hx_mobj_s *target;
    player_t *player;
    s32 v68;
    u8 pad6C[4];
    hx_state_t *state;
    u16 v74;
    u8 pad76[0x82 - 0x76];
    s16 type;
    u8 pad84[0x8A - 0x84];
    u8 playernum;
} hx_mobj_t;
extern hx_state_t stateTable[];
extern hx_info_t mobjInfoTable[];
extern player_t players[];
void setThingPosition(void *);
void restoreMobjPointer(void *);

/* Relinks a mobj after a savegame load: turns saved state and sector indices back into pointers, restores the player link, fills default radius/height/floorclip and resolves saved target/special pointers. */ void fixupLoadedMobj(hx_mobj_t *mobj) {
    mobj->state = &stateTable[(s32) mobj->state];
    if (mobj->playernum >= 0x20) {
        mobj->player = &players[mobj->playernum - 0x20];
        mobj->player->mo = mobj;
    }
    mobj->info = &mobjInfoTable[mobj->type];
    setThingPosition(mobj);
    if (mobj->v38 == -0x10000) {
        mobj->v38 = mobj->info->v20 << 16;
    }
    if (mobj->v3C == -0x10000) {
        mobj->v3C = mobj->info->v21 << 16;
    }
    if (mobj->v68 == -0x10000) {
        mobj->v68 = mobj->info->v21 << 16;
    }
    if (mobj->v74 == 0xFFFF) {
        mobj->v74 = mobj->state->frame;
    }
    mobj->floorz = mobj->subsector->sector->floorheight;
    mobj->ceilingz = mobj->subsector->sector->ceilingheight;
    restoreMobjPointer(&mobj->target);
    switch (mobj->type) {
        case 0x13:
        case 0x14:
        case 0xF6:
        case 0x103:
        case 0x135:
        case 0x146:
        case 0x147:
        case 0x177:
            restoreMobjPointer(&mobj->special1);
            return;
        case 0x100:
        case 0x101:
            restoreMobjPointer(&mobj->special2);
            return;
        case 0xF7:
        case 0xFF:
            restoreMobjPointer(&mobj->special1);
            restoreMobjPointer(&mobj->special2);
            return;
        case 0x181:
        case 0x182:
        case 0x183:
        case 0x184:
        case 0x185:
        case 0x186:
            mobj->special1 = 0;
            break;
    }
    if (mobj->flags & 0x80000) {
        mobj->special1 <<= 16;
    }
}

