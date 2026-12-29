#include "decompdecomp_sync_ca6c9c36a06fe456c2a3.h"
#line 1 "func.c"
typedef s32 hx_fixed_t;
typedef u32 hx_angle_t;
typedef struct hx_state_s {
    s16 sprite;
    u16 frame;
    s16 tics;
    void (*action)();
    s16 nextstate;
    u8 misc1, misc2;
} hx_state_t;
typedef struct hx_mobjinfo_s {
    s16 doomednum;
    s16 spawnstate;
    s16 spawnhealth;
    s16 seestate;
    u8 seesound;
    u8 reactiontime;
    u8 attacksound;
    s16 painstate;
    u8 painchance;
    u8 painsound;
    s16 meleestate;
    s16 missilestate;
    s16 crashstate;
    s16 deathstate;
    s16 xdeathstate;
    u8 deathsound;
    hx_fixed_t speed;
    u8 radius;
    u8 height;
    s16 mass;
    s16 damage;
    u8 activesound;
    s32 flags;
    s32 flags2;
} hx_mobjinfo_t;
struct hx_player_s;
struct hx_subsector_s;
typedef struct hx_mobj_s {
    thinker_t thinker;
    hx_fixed_t x, y, z;
    struct hx_mobj_s *snext, *sprev;
    hx_angle_t angle;
    struct hx_mobj_s *bnext, *bprev;
    struct hx_subsector_s *subsector;
    hx_fixed_t floorz, ceilingz;
    hx_fixed_t radius, height;
    hx_fixed_t momx, momy, momz;
    hx_mobjinfo_t *info;
    s32 flags;
    s32 flags2;
    s32 special1;
    s32 special2;
    struct hx_mobj_s *target;
    struct hx_player_s *player;
    hx_fixed_t floorclip;
    s32 unk6C;
    hx_state_t *state;
    s16 sprite;
    s16 health;
    s16 unk78;
    u16 frame;
    s16 damage;
    s16 tics;
    s16 unk80;
    s16 type;
    s16 unk84;
    s16 unk86;
    s16 tid;
    s8 lastlook;
    s8 unk8B;
    s8 unk8C;
    u8 reactiontime;
    u8 special;
    u8 args[5];
} hx_mobj_t;
extern u8 pRandomTable[];
extern s32 rndIndex;
extern s32 levelTime;
s32 setMobjState(hx_mobj_t *, s16);
void steerSeekerMissile(hx_mobj_t *, hx_angle_t, hx_angle_t);
void fireDemonWeave2(hx_mobj_t *);

/* Per-tic update for a demon missile: counts down its life, dies into its death state when health runs out, and while seeking retargets its steering turn rate. */
void updateDemonMissile(hx_mobj_t *actor)
{
 actor->health--;
 if(actor->health <= 0)
 {
  actor->momx >>= 2;
  actor->momy >>= 2;
  actor->momz = 0;
  setMobjState(actor, actor->info->deathstate);
  actor->tics -= (pRandomTable[(++rndIndex) & 0xff])&3;
  return;
 }
 if(actor->special1)
 {
  steerSeekerMissile(actor, actor->args[0]*(0x20000000/45),
   actor->args[0]*(0x20000000/45)*2);
  if(!((levelTime+7)&15))
  {
   actor->args[0] = 5+((pRandomTable[(++rndIndex) & 0xff])/20);
  }
 }
 fireDemonWeave2(actor);
}
