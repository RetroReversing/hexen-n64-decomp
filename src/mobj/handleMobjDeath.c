#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void startSound(s32, s32); /* matched callee */
void removeMobj(void *); /* matched callee */
s32 spawnMobj(s32, s32, M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK clearMobjTid(void *);                      /* extern */
M2C_UNK runLineSpecial(u8, void *, M2C_UNK, M2C_UNK, void *); /* extern */
M2C_UNK teleportToRandomStart(void *);                      /* extern */
M2C_UNK teleportToStart();                      /* extern */
extern s32 prevMap;
extern s16 deathmatch;

/* Handles a dead mobj: players respawn or teleport to a start spot, a mobj with a death special runs it, and on map 0x28 the mobj is replaced by a spawned thing before it is removed. */ /* Handles a mobj that has died: players respawn or teleport to a start spot, mobjs with a death special run it, and other mobjs are replaced by a spawned thing and removed. */ void handleMobjDeath(u8 *mo) {
    s32 spawned;

    if (M2C_FIELD(mo, s32 *, 0x64) != 0) {
        if (deathmatch != 0) {
            teleportToStart();
            return;
        }
        teleportToRandomStart(mo);
        return;
    }
    if ((M2C_FIELD(mo, s32 *, 0x50) & 0x400000) && (M2C_FIELD(mo, u8 *, 0x8E) != 0)) {
        clearMobjTid(mo);
        runLineSpecial(M2C_FIELD(mo, u8 *, 0x8E), mo + 0x8F, 0, 0, mo);
        M2C_FIELD(mo, u8 *, 0x8E) = 0U;
    }
    if (prevMap != 0x28) {
        teleportToStart(mo);
        return;
    }
    spawned = spawnMobj(M2C_FIELD(mo, s32 *, 0xC), M2C_FIELD(mo, s32 *, 0x10), 0x200000, 0xE0);
    if (spawned != 0) {
        startSound(spawned, 0x36);
    }
    removeMobj(mo);
}

