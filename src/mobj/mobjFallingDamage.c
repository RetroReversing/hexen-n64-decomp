#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
void startSound(s32, s32);
s32 P_DamageMobj(void *, s32, s32, s32);

/* Hurts a mobj that landed from a fall: a very fast fall (momz at least 63 units) kills it outright, otherwise damage follows the fall speed and a slow fall is capped by the mobj's health. */ /* Damages a mobj that landed from a fall, scaling the damage with its falling speed (momz); a fall faster than the limit kills it outright, and a slow fall is capped by its health. */ void mobjFallingDamage(void **arg0) {
    s32 damage;
    s32 speed;
    s64 p;
    s32 hi;
    s32 limit;
    s32 momz;
    s16 health;

    momz = *(s32 *)((u8 *)*arg0 + 0x48);
    if (momz < 0)
    {
        speed = -momz;
    }
    else
    {
      speed = momz;
    }
    p = (s64)speed * 0xB216;
    hi = (u64)p >> 16;
    if (speed >= 0x3F0000)
    {
        P_DamageMobj(*arg0, 0, 0, 0x2710);
        return;
    }
    p = (s64)hi * hi;
    limit = (s32)((u64)p >> 16) / 10;
    limit = (limit >> 16) - 0x18;
    damage = limit;
    if (*(s32 *)((u8 *)*arg0 + 0x48) >= (s32)0xFFD90001)
    {
        health = *(s16 *)((u8 *)*arg0 + 0x76);
        if (health < limit && health != 1)
        {
            damage = health - 1;
        }
    }
    startSound(0, 0x19);
    P_DamageMobj(*arg0, 0, 0, damage);
}

