#include "decompdecomp_sync_2ccc675efaeb878f1766.h"
#line 1 "func.c"
typedef s32 hx_fixed_t;
typedef u32 hx_angle_t;
typedef struct hx_state_s {
    s16 sprite;
    u16 frame;
    s16 tics;
    void (*action)();
    s16 nextstate;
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
    s8 reactiontime;
    u8 special;
    u8 args[5];
} hx_mobj_t;
typedef struct { thinker_t thinker; hx_fixed_t x, y, z; } hx_degenmobj_t;
struct hx_line_s;
typedef struct {
    hx_fixed_t floorheight, ceilingheight;
    s16 floorpic, ceilingpic;
    s16 lightlevel;
    s16 special;
    s16 tag;
    s16 soundtraversed;
    s16 unk14, unk16;
    hx_mobj_t *soundtarget;
    s16 seqType;
    s16 blockbox[4];
    hx_degenmobj_t soundorg;
    s32 validcount;
    hx_mobj_t *thinglist;
    void *specialdata;
    s32 linecount;
    struct hx_line_s **lines;
} hx_sector_t;
typedef struct hx_subsector_s {
    hx_sector_t *sector;
} hx_subsector_t;
typedef struct { hx_state_t *state; s32 tics; hx_fixed_t sx, sy; } hx_pspdef_t;
typedef struct { s8 forwardmove, sidemove; s16 angleturn; u8 buttons, unk5; u8 arti, unk7; } hx_ticcmd_t;
typedef struct hx_player_s {
    hx_mobj_t *mo;
    s16 playerstate;
    hx_ticcmd_t cmd;
    s16 class;
    hx_fixed_t viewz;
    hx_fixed_t viewheight;
    hx_fixed_t deltaviewheight;
    hx_fixed_t bob;
    s16 flyheight;
    s16 lookdir;
    s16 centering;
    s16 health;
    s16 armorpoints[4];
    u8 pad030[0xE8 - 0x30];
    s16 readyweapon;
    s16 pendingweapon;
    s16 weaponowned[4];
    s16 mana[2];
    s16 attackdown, usedown;
    s16 cheats;
    s16 unkFE;
    s16 refire;
    u8 pad102[0x158 - 0x102];
    s16 damagecount, bonuscount;
    s16 poisoncount;
    s16 unk15E;
    hx_mobj_t *poisoner;
    hx_mobj_t *attacker;
    s16 extralight;
    s16 fixedcolormap;
    s32 unk16C;
    s32 unk170;
    hx_pspdef_t psprites[2];
    s16 morphTics;
    s16 jumpTics;
    s32 worldTimer;
} hx_player_t;
s32 P_AproxDistance(hx_fixed_t, hx_fixed_t);
f32 cosFloat(f32);
f32 func_80059D80(f32);
void mobjThinker(hx_mobj_t *);
s32 P_FaceMobj(hx_mobj_t *, hx_mobj_t *, hx_angle_t *);
/* Turns a homing missile toward its tracer (special1) at no more than turnMax per tick, sets its horizontal and vertical speed, and returns 0 once the tracer is gone. */ s32 seekerMissile(hx_mobj_t *actor, hx_angle_t thresh, hx_angle_t turnMax)
{
 int turnDir;
 int dist;
 hx_angle_t delta;
 hx_angle_t angle;
 hx_mobj_t *target;
 target = (hx_mobj_t *)actor->special1;
 if(target == ((void *)0))
 {
  return(0);
 }
 if(target->thinker.function != mobjThinker || !(target->flags&4))
 {
  actor->special1 = 0;
  return(0);
 }
 turnDir = P_FaceMobj(actor, target, &delta);
 if(delta > thresh)
 {
  delta >>= 1;
  if(delta > turnMax)
  {
   delta = turnMax;
  }
 }
 if(turnDir)
 {
  actor->angle += delta;
 }
 else
 {
  actor->angle -= delta;
 }
 angle = actor->angle>>19;
 actor->momx = ((hx_fixed_t)((u64)((s64)(actor->info->speed)*(s64)(((s32)(cosFloat(((angle)+0.5)*3.141592657*2/8192)*65536.0f))))>>16));
 actor->momy = ((hx_fixed_t)((u64)((s64)(actor->info->speed)*(s64)(((s32)(func_80059D80(((angle)+0.5)*3.141592657*2/8192)*65536.0f))))>>16));
 if(actor->z+actor->height < target->z
  || target->z+target->height < actor->z)
 {
  dist = P_AproxDistance(target->x-actor->x, target->y-actor->y);
  dist = dist/actor->info->speed;
  if(dist < 1)
  {
   dist = 1;
  }
  actor->momz = (target->z+(target->height>>1)
   -(actor->z+(actor->height>>1)))/dist;
 }
 return(1);
}

