#include "decompdecomp_sync_6671b0f5479849184088.h"
#line 1 "func.c"
extern state_t stateTable[];
/* Sets one of the player's two psprite layers (weapon or flash) to a state, following next states while tics is zero; a state of 0 clears the layer. misc1 and misc2 are the layer's x and y offsets in whole pixels. */
void setPspriteState(player_t *player, int layer, s16 stateNum)
{
 pspdef_t *psprite;
 state_t *state;
 int misc1, misc2;
 psprite = &player->psprites[layer];
 do
 {
  if(!stateNum)
  {
   psprite->state = NULL;
   break;
  }
  state = &stateTable[stateNum];
  psprite->state = state;
  psprite->tics = state->tics;
  misc1 = state->misc1;
  misc2 = state->misc2;
  if(misc1 || misc2) {}
  if(state->misc1)
  {
   psprite->sx = state->misc1<<16;
  }
  if(state->misc2)
  {
   psprite->sy = state->misc2<<16;
  }
  stateNum = psprite->state->nextstate;
 } while(!psprite->tics);
}

