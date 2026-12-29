#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
void setPsprite(player_t *, s32, s16);

/* Advances the player's two weapon sprites: each active sprite counts down its tics (-1 means hold) and moves to its next state when they run out. The second sprite then copies the first one's screen position. */
void movePlayerPsprites(player_t *player)
{
 int i;
 pspdef_t *psp;
 state_t *state;
 psp = &player->psprites[0];
 for(i = 0; i < 2; i++, psp++)
 {
  if((state = psp->state) != 0)
  {
   if(psp->tics != -1)
   {
    psp->tics--;
    if(!psp->tics)
    {
     setPsprite(player, i, psp->state->nextstate);
    }
   }
  }
 }
 player->psprites[1].sx = player->psprites[0].sx;
 player->psprites[1].sy = player->psprites[0].sy;
}

