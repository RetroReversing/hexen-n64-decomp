#include "common.h"

s32 roughTargetSearch(void *, s32);
void *spawnPlayerMissileAngle(s32, s32, s32);

/* Fires a seeking missile (type 0x103) from the shooter at the given angle, sets its target to the shooter, and gives it a rough search for a target. */ void playerFireSeekingMissile(s32 shooter, s32 angle) {
    s8 *missile;

    missile = spawnPlayerMissileAngle(shooter, 0x103, angle);
    if (missile != 0) {
        *(s32 *)(missile + 0x60) = shooter;
        *(s32 *)(missile + 0x58) = roughTargetSearch(missile, 0xA);
    }
}
