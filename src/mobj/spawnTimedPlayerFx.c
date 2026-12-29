#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
extern s32 rndIndex;
extern u8 pRandomTable[];
extern s16 projectileTypeTable[];
#define P_Random() (pRandomTable[(++rndIndex) & 0xFF])
mobj_t *spawnMobj(fixed_t, fixed_t, fixed_t, s32);
s32 setMobjState(mobj_t *, s16);
void startSound(mobj_t *, s32);
void removeMobj(mobj_t *);
extern player_t players[];
extern s32 viewportLayout;
extern s32 levelTime;
s32 mobjFitsAtPosition(mobj_t *);
void hmemcpy(void *, void *, s32);
void givePower(struct player_s *, s32);

/* Spawns a timed effect for the player that owns actor (actor->special1). Falls back to a plain marker mobj when the effect can't spawn; otherwise it stamps the start time, links the owner, and grants power 8 to a player that isn't invulnerable. */ void spawnTimedPlayerFx(mobj_t *actor) {
    mobj_t *fx;
    mobj_t *owner;
    s32 i;

    fx = spawnMobj(actor->x, actor->y, actor->z, 0x135);
    if (fx) {
        if (!mobjFitsAtPosition(fx)) {
            setMobjState(fx, 0);
            fx = spawnMobj(actor->x, actor->y, actor->z, 0x11);
            if (fx) {
                fx->flags2 |= 0x4000;
            }
            return;
        }
        hmemcpy(fx->args, &levelTime, 4);
        owner = (mobj_t *) actor->special1;
        for (i = 0; i < viewportLayout; i++) {
            if (players[i].mo == owner) {
                if (owner->flags & 0x100000) {
                    fx->special1 = 0;
                } else {
                    fx->special1 = actor->special1;
                    givePower(owner->player, 8);
                }
                break;
            }
        }
        if (i == viewportLayout) {
            fx->special1 = 0;
        }
        spawnMobj(actor->x, actor->y, actor->z, 0x139);
        startSound(actor, 0x83);
    }
}

