#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
#define H(p, o) (*(s16 *)((u8 *)(p) + (o)))
#define WP_NOCHANGE 5

typedef struct Ent {
    s16 kind;
    u8 pad[8];
    s16 f0A;
    u8 pad2[16];
} Ent;

s32 setPsprite(void *, s32, s32);
extern Ent weaponInfo[][4];
extern s32 weaponManaCost[][4];

/* Returns 1 if the ready weapon has enough mana to fire. Otherwise switches the pending weapon to the
   best one the player can still use with its mana, and returns 0. */
s32 checkMana(void *player) {
    s32 readyWeapon = H(player, 0xE8);
    s32 pclass = H(player, 0xE);
    s32 ammoKind = weaponInfo[readyWeapon][pclass].kind;
    s32 manaCost = weaponManaCost[pclass][readyWeapon];

    if (ammoKind == 3) {
        if (!((H(player, 0xF4) < manaCost) || (H(player, 0xF6) < manaCost))) {
            return 1;
        }
        manaCost = 1;
    } else {
        if ((ammoKind == 4) || !(H((u8 *)player + ammoKind * 2, 0xF4) < manaCost)) {
            return 1;
        }
        manaCost = 1;
    }

    do {
        if ((H(player, 0xF0) != 0) && (H(player, 0xF6) >= weaponManaCost[H(player, 0xE)][2])) {
            H(player, 0xEA) = 2;
        } else if ((H(player, 0xEE) != 0) && (H(player, 0xF4) >= weaponManaCost[H(player, 0xE)][1])) {
            H(player, 0xEA) = manaCost;
        } else if ((H(player, 0xF2) != 0) && (H(player, 0xF4) >= weaponManaCost[H(player, 0xE)][3]) && (H(player, 0xF6) >= weaponManaCost[H(player, 0xE)][3])) {
            H(player, 0xEA) = 3;
        } else {
            H(player, 0xEA) = 0;
        }
    } while (H(player, 0xEA) == WP_NOCHANGE);

    setPsprite(player, 0, weaponInfo[H(player, 0xE8)][H(player, 0xE)].f0A);
    return 0;
}
