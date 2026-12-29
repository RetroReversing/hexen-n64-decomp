#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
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
    s16 validcount;
    hx_mobj_t *thinglist;
    void *specialdata;
    s32 linecount;
    struct hx_line_s **lines;
} hx_sector_t;
typedef struct { hx_fixed_t x, y; } hx_vertex_t;
typedef struct hx_line_s {
    hx_vertex_t *v1, *v2;
    hx_fixed_t dx, dy;
    s16 flags;
    u8 special, arg1, arg2, arg3, arg4, arg5;
    s16 sidenum[2];
    hx_fixed_t bbox[4];
    s32 slopetype;
    hx_sector_t *frontsector, *backsector;
    s16 validcount;
    void *specialdata;
} hx_line_t;
typedef struct hx_subsector_s {
    hx_sector_t *sector;
} hx_subsector_t;
typedef struct { hx_state_t *state; s32 tics; hx_fixed_t sx, sy; } hx_pspdef_t;
typedef struct { char forwardmove, sidemove; s16 angleturn; u8 buttons, unk5; u8 arti, unk7; } hx_ticcmd_t;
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
    u8 pad030[0xD4 - 0x30];
    s16 keys;
    s32 frags[4];
    s16 readyweapon;
    s16 pendingweapon;
    s16 weaponowned[4];
    s16 mana[2];
    s16 attackdown, usedown;
    s32 cheats;
    s16 refire;
    u8 pad102[0x158 - 0x102];
    s16 damagecount, bonuscount;
    s16 poisoncount;
    s16 unk15E;
    hx_mobj_t *poisoner;
    hx_mobj_t *attacker;
    s16 extralight;
    s32 fixedcolormap;
    s32 unk170;
    hx_pspdef_t psprites[2];
    s16 morphTics;
    s16 jumpTics;
    s32 worldTimer;
} hx_player_t;
void startSound(hx_mobj_t *, s32);
s32 P_AproxDistance(hx_fixed_t, hx_fixed_t);
f32 func_80059D80(f32);
extern s32 levelTime;
void noiseAlert(hx_mobj_t *, hx_mobj_t *);
void P_DamageMobj(hx_mobj_t *, hx_mobj_t *, hx_mobj_t *, s32);
void mobjFallingDamage(hx_player_t *);
s32 setMobjState(hx_mobj_t *, s16);
void explodeMissile(hx_mobj_t *);
void removeMobj(hx_mobj_t *);
s32 getFloorTerrainType(hx_mobj_t *);
s32 spawnFloorSplash(hx_mobj_t *);
void mobjThinker(hx_mobj_t *);
void mobjVerticalPhysics(hx_mobj_t *);
void mobjFloorBounce(hx_mobj_t *);
void mobjFallDamage(hx_mobj_t *);
extern s32 skyFlatNum;
/* Advances a mobj's height by one tic: applies vertical momentum and gravity, keeps it on the floor or below the ceiling, and handles bounce, fall damage, splashes and explosions on landing. */ void mobjVerticalPhysics(hx_mobj_t *mo)
{
 int dist;
 int delta;
 if (mo->player && mo->z < mo->floorz)
 {
  mo->player->viewheight -= mo->floorz-mo->z;
  mo->player->deltaviewheight = ((48*0x10000) - mo->player->viewheight)>>3;
 }
 mo->z += mo->momz;
 if(mo->flags&0x4000 && mo->target && mo->target->thinker.function == mobjThinker)
 {
  if(!(mo->flags&0x1000000) && !(mo->flags&0x200000))
  {
   dist = P_AproxDistance(mo->x-mo->target->x, mo->y-mo->target->y);
   delta =( mo->target->z+(mo->height>>1))-mo->z;
   if (delta < 0 && dist < -(delta*3))
    mo->z -= 4*0x10000;
   else if (delta > 0 && dist < (delta*3))
    mo->z += 4*0x10000;
  }
 }
 if(mo->player && mo->flags2&0x10 && !(mo->z <= mo->floorz)
  && levelTime&2)
 {
  mo->z += ((s32)(func_80059D80((((8192/20*levelTime>>2)&8191)+0.5)*3.141592657*2/8192)*65536.0f));
 }
 if(mo->z <= mo->floorz)
 {
  if(mo->flags&0x10000)
  {
   mo->z = mo->floorz;
   if(mo->flags2&4)
   {
    mobjFloorBounce(mo);
    return;
   }
   else if(mo->type == 0xF6)
   {
    mo->momz = 0;
    spawnFloorSplash(mo);
    return;
   }
   else if(mo->type == 0x137 || mo->type == 0x100)
   {
    return;
   }
   else
   {
    spawnFloorSplash(mo);
    explodeMissile(mo);
    return;
   }
  }
  if(mo->flags&0x400000)
  {
   if(mo->momz < -(23*0x10000))
   {
    mobjFallDamage(mo);
   }
  }
  if(mo->z-mo->momz > mo->floorz)
  {
   spawnFloorSplash(mo);
  }
  mo->z = mo->floorz;
  if(mo->momz < 0)
  {
   if(mo->flags2&0x20000000 && mo->momz < -0x10000*8)
   {
    mo->tics = 1;
    mo->momx = 0;
    mo->momy = 0;
    mo->momz = 0;
    return;
   }
   if(mo->player)
   {
    mo->player->jumpTics = 7;
    if(mo->momz < -0x10000*8 && !(mo->flags2&0x10))
    {
     mo->player->deltaviewheight = mo->momz>>3;
     if(mo->momz < -23*0x10000)
     {
      mobjFallingDamage(mo->player);
      noiseAlert(mo, mo);
     }
     else if(mo->momz < -0x10000*12 && !mo->player->morphTics)
     {
      startSound(mo, 0x19);
      switch(mo->player->class)
      {
       case 0:
        startSound(mo, 0x16);
        break;
       case 1:
        startSound(mo, 0x17);
        break;
       case 2:
        startSound(mo, 0x18);
        break;
       default:
        break;
      }
     }
     else if ((getFloorTerrainType(mo) < 2) &&
      (!mo->player->morphTics))
     {
      startSound(mo, 0x19);
     }
     mo->player->centering = 1;
    }
   }
   else if(mo->type >= 0xAA
    && mo->type <= 0xAC)
   {
    P_DamageMobj(mo, ((void *)0), ((void *)0), 25);
   }
   else if(mo->flags&0x400000)
   {
    if(mo->momz < -23*0x10000)
    {
    }
   }
   mo->momz = 0;
  }
  if(mo->flags&0x1000000)
  {
   mo->momz = -mo->momz;
  }
  if(mo->info->crashstate &&
   (mo->flags&0x100000) &&
   !(mo->flags2&0x20000000))
  {
   setMobjState(mo, mo->info->crashstate);
   return;
  }
 }
 else if(mo->flags2&1)
 {
  if(mo->momz == 0)
   mo->momz = -(0x10000>>3)*2;
  else
   mo->momz -= 0x10000>>3;
 }
 else if (! (mo->flags & 0x200) )
 {
  if (mo->momz == 0)
   mo->momz = -0x10000*2;
  else
   mo->momz -= 0x10000;
 }
 if (mo->z + mo->height > mo->ceilingz)
 {
  if (mo->momz > 0)
   mo->momz = 0;
  mo->z = mo->ceilingz - mo->height;
  if(mo->flags2&4)
  {
   if(mo->info->seesound)
   {
    startSound(mo, mo->info->seesound);
   }
   return;
  }
  if (mo->flags & 0x1000000)
  {
   mo->momz = -mo->momz;
  }
  if(mo->flags&0x10000)
  {
   if(mo->type == 0xFF)
   {
    return;
   }
   if(mo->subsector->sector->ceilingpic == skyFlatNum)
   {
    if(mo->type == 0x114)
    {
     mo->momx = mo->momy = 0;
     mo->momz = -0x10000;
    }
    else if(mo->type == 0xF6)
    {
     explodeMissile(mo);
    }
    else
    {
     removeMobj(mo);
    }
    return;
   }
   explodeMissile(mo);
   return;
  }
 }
}

