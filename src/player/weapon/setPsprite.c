#include "decompdecomp_sync_37f79d123d07f140be0b.h"
#line 1 "func.c"
typedef s32 hx_fixed_t;
typedef u32 hx_angle_t;
typedef s16 hx_statenum_t;
typedef struct hx_state_s {
    s16 sprite;
    u16 frame;
    s16 tics;
    void (*action)();
    s16 nextstate;
    u8 misc1, misc2;
} hx_state_t;
struct hx_player_s;
typedef struct hx_mobj_s hx_mobj_t;
typedef struct { hx_state_t *state; s32 tics; hx_fixed_t sx, sy; } hx_pspdef_t;
typedef struct hx_player_s {
    hx_mobj_t *mo;
    u8 pad[0x170];
    hx_pspdef_t psprites[2];
} hx_player_t;
extern hx_state_t stateTable[];
void setPsprite(hx_player_t *, s32, hx_statenum_t);
/* Sets a player's psprite layer to stateNum and runs state actions, following nextstate links until a state with tics is reached. */
void setPsprite(hx_player_t *player, int layer, hx_statenum_t stateNum)
{
 hx_pspdef_t *psp;
 hx_state_t *state;
 int misc1, misc2;
 psp = &player->psprites[layer];
 do
 {
  if(!stateNum)
  {
   psp->state = ((void *)0);
   break;
  }
  state = &stateTable[stateNum];
  psp->state = state;
  psp->tics = state->tics;
  misc1 = state->misc1;
  misc2 = state->misc2;
  if(misc1 && misc2) {}
  if(psp) {}
  if(state->misc1)
  {
   psp->sx = state->misc1<<16;
  }
  if(state->misc2)
  {
   psp->sy = state->misc2<<16;
  }
  if(state->action)
  {
   state->action(player, psp);
   if(!psp->state)
   {
    break;
   }
  }
  stateNum = psp->state->nextstate;
 } while(!psp->tics);
}
