#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
void startSound();
void *P_SpawnMissile();

struct mobj_s {
    u8 pad00[0x14];
    s32 z;
    u8 pad18[0x60 - 0x18];
    struct mobj_s *target;
    u8 pad64[0x82 - 0x64];
    s16 type;
};

/* Monster missile attack: fires a missile from this mobj at its target (type 0x126 for mobj type 0x120, else 0x12D), raises it 30 units, and plays sound 0x73 if it spawned. */
void fireMissileAtTarget(struct mobj_s *source) {
    s32 missileType;
    struct mobj_s *missile;

    if (source->type == 0x120) {
        missileType = 0x126;
    } else {
        missileType = 0x12D;
    }
    missile = P_SpawnMissile(source, source->target, (s16) missileType);
    if (missile != NULL) {
        missile->z += 0x1E0000;
        startSound(source, 0x73);
    }
}

