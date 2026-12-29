#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
s32 setMobjState(void *, s32);
void noiseAlert(void *, void *);
s32 setPsprite(void *, s32, s32);
s32 checkMana(void);
extern char D_801313F2[];
extern char D_801313F6[];
extern char classAttackState[];

/* Fires the ready weapon when the player has mana: sets the mobj state for the weapon and class, picks the weapon's psprite state (refire table when player->refire is set), and alerts nearby monsters. */
void playerFireWeapon(player_t *player) {
    s16 weaponNum;
    s16 pclass;
    s16 stateNum;
    mobj_t *mobj;

    if (checkMana() != 0) {
        setMobjState(player->mo, *(s16 *)(classAttackState + (player->pclass * 4)));
        pclass = player->pclass;
        if ((pclass == 0) && (player->readyweapon == 1) && (player->mana[0] > 0)) {
            stateNum = 0x409;
        } else {
            weaponNum = player->readyweapon;
            if (player->refire != 0) {
                stateNum = *(s16 *)(D_801313F6 + (weaponNum * 0x70 + pclass * 0x1C));
            } else {
                stateNum = *(s16 *)(D_801313F2 + (weaponNum * 0x70 + pclass * 0x1C));
            }
        }
        setPsprite(player, 0, stateNum);
        mobj = player->mo;
        noiseAlert(mobj, mobj);
    }
}
