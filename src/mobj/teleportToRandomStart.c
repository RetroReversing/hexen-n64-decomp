#include "decompdecomp_sync_ca6c9c36a06fe456c2a3.h"
#line 1 "func.c"
typedef s16 hx_boolean;
typedef s32 hx_fixed_t;
typedef u32 hx_angle_t;
typedef struct hx_mobj_s hx_mobj_t;
typedef struct {
    s16 tid, x, y, height, angle, type, options;
    u8 special, arg1, arg2, arg3, arg4, arg5;
} hx_mapthing_t;
extern u8 pRandomTable[];
extern s32 rndIndex;
extern s16 playerInGame[4];
extern hx_mapthing_t deathmatchStarts[], playerStarts[8][4], *deathmatchStartsEnd;
hx_boolean teleport(hx_mobj_t *, hx_fixed_t, hx_fixed_t, hx_angle_t, hx_boolean);
/* Teleports the victim mobj to a random player start among the players in the game, using that start's position and angle. */
void teleportToRandomStart(hx_mobj_t *victim)
{
 int playerNum, playersInGame = 0;
 hx_fixed_t destX, destY;
 hx_angle_t destAngle;
 for (playerNum = 0; playerNum < 4; playerNum++)
 {
     if (!playerInGame[playerNum]) continue;
  playersInGame++;
 }
 playerNum = (pRandomTable[(++rndIndex) & 0xff]) % playersInGame;
 destX = playerStarts[0][playerNum].x << 16;
 destY = playerStarts[0][playerNum].y << 16;
 destAngle = 0x20000000 * (playerStarts[0][playerNum].angle / 45);
 teleport(victim, destX, destY, destAngle, 1);
}
