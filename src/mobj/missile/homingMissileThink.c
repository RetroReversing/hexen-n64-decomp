#include "decompdecomp_sync_ca6c9c36a06fe456c2a3.h"
#line 1 "func.c"
extern u8 pRandomTable[];
extern s32 rndIndex;
angle_t pointToAngleFrom(fixed_t x1, fixed_t y1, fixed_t x2, fixed_t y2);
void explodeMissile(mobj_t *mo);
void mobjThinker(mobj_t *mo);
void thrustMobj(mobj_t *mo, angle_t angle, fixed_t speed);

/* Per-tic think for a homing missile: pins it to the floor (type 256) or ceiling (type 255), weaves
 * it side to side while it tracks its target, and explodes it when the target dies. */
void homingMissileThink(mobj_t *actor) {
    mobj_t *partner;
    mobj_t *target;
    int zigZag;

    if (actor->type == 256) {
        actor->z = actor->floorz;
        target = (mobj_t *)actor->special2;
        if (target) target = (mobj_t *)target->special1;
    } else if (actor->type == 255) {
        actor->z = actor->ceilingz - actor->height;
        target = (mobj_t *)actor->special1;
    }
    if (actor->type == 256) {
        partner = (mobj_t *)actor->special2;
        zigZag = (pRandomTable[(++rndIndex) & 0xff]);
        if ((zigZag > 128 && actor->special1 < 2) || actor->special1 < -2) {
            thrustMobj(actor, actor->angle + 0x40000000, 0x10000);
            if (partner) {
                thrustMobj(partner, actor->angle + 0x40000000, 0x10000);
            }
            actor->special1++;
        } else {
            thrustMobj(actor, actor->angle - 0x40000000, 0x10000);
            if (partner) {
                thrustMobj(partner, partner->angle - 0x40000000, 0x10000);
            }
            actor->special1--;
        }
    }
    if (target && ((target)->thinker.function == mobjThinker)) {
        if (target->health <= 0) {
            explodeMissile(actor);
        } else {
            actor->angle = pointToAngleFrom(actor->x, actor->y, target->x, target->y);
            actor->momx = 0;
            actor->momy = 0;
            thrustMobj(actor, actor->angle, actor->info->speed >> 1);
        }
    }
}

