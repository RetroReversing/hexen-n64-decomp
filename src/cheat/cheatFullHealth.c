#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
typedef struct { u8 pad0[0x76]; s16 health; } hx_mo_t;
typedef struct { hx_mo_t *mo; u8 pad4[0x26 - 4]; s16 health; u8 pad28[0x194 - 0x28]; s16 morphTics; u8 pad196[0x19C - 0x196]; } hx_player_t;
extern s32 cheatEnabledMask;
extern s32 gameSkill;
extern s32 menuPlayerNum;
extern hx_player_t players[];
extern char D_8013C61C[];
void showHudMessage(char *, s32, s32);
/* Full health cheat: when cheat flag 0x10 is on and the skill is not the highest, sets the menu player's health to 100 (30 if morphed) and shows the FULL HEALTH message. */ void cheatFullHealth(s32 unused) {
    if ((cheatEnabledMask & 0x10) && gameSkill != 4) {
        if (players[menuPlayerNum].morphTics) {
            players[menuPlayerNum].mo->health = 30;
            players[menuPlayerNum].health = players[menuPlayerNum].mo->health;
        } else {
            players[menuPlayerNum].mo->health = 100;
            players[menuPlayerNum].health = players[menuPlayerNum].mo->health;
        }
        showHudMessage(D_8013C61C, 40, 30);
    }
}

