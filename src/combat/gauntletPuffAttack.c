#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
extern char pRandomTable[];
extern s32 rndIndex;
extern s32 lastPuffMobj;
extern s32 linetarget;
extern s16 puffType;
s32 aimLineAttack(void *, s32, s32);
void lineAttack(void *, s32, s32, s32, s32);
void turnToLineTarget(void *);
void startSound(s32, s32);

/* Fighter gauntlet attack: punches the nearest target in reach for 3-6 damage with a punch puff, plays a random hit sound, and turns the player toward the target. */ void gauntletPuffAttack(void **player, s32 arg1) {
    s32 angle; s32 damage; s32 rndNext; s32 slope; s32 rndNext2; void *mo; rndNext = rndIndex + 1; rndIndex = rndNext; damage = (*(pRandomTable + (rndNext & 0xFF)) & 3) + 3; mo = *player; angle = *(s32 *)((u8 *)mo + 0x20); slope = aimLineAttack(mo, angle, 0x400000); puffType = 0x10D; lastPuffMobj = 0; lineAttack(*player, angle, 0x400000, slope, damage); rndNext2 = rndIndex + 1; rndIndex = rndNext2; startSound((s32) *player, (*(pRandomTable + (rndNext2 & 0xFF)) & 1) + 0x7D); if (linetarget != 0) { turnToLineTarget(*player); if (lastPuffMobj != 0) { startSound((s32) *player, 0x80); } }
}

