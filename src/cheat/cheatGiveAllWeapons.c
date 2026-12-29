#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
typedef struct { u8 pad0[0xEC]; s16 weaponowned[4]; s16 mana[2]; u8 padF8[0x19C - 0xF8]; } hx_player_t;
extern s32 cheatEnabledMask;
extern s32 gameSkill;
extern s32 menuPlayerNum;
extern hx_player_t players[];
extern char D_8013C638[];
void showHudMessage(char *, s32, s32);
/* ALL WEAPONS cheat: when the cheat is on and not in the hardest skill, marks every weapon owned and sets both mana pools to 200 for the menu player, then shows the message. */ /* ALL WEAPONS cheat: when the cheat is on and not in the hardest skill, marks every weapon owned and sets both mana pools to 200 for the menu player, then shows the message. */ void cheatGiveAllWeapons(s32 arg0) {
    hx_player_t *player;
    s32 i;

    if ((cheatEnabledMask & 0x80) && gameSkill != 4) {
        player = &players[menuPlayerNum];
        for (i = 0; i < 4; i++) {
            player->weaponowned[i] = 1;
        }
        for (i = 0; i < 2; i++) {
            player->mana[i] = 200;
        }
        showHudMessage(D_8013C638, 40, 30);
    }
}

