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
    s16 unk42;
    hx_mobj_t *thinglist;
    void *specialdata;
    s16 linecount;
    struct hx_line_s **lines;
} hx_sector_t;
typedef struct { hx_fixed_t x, y; s16 validcount, dist; } hx_vertex_t;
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
    s16 numlines, firstline;
    void *poly;
} hx_subsector_t;
typedef struct { hx_state_t *state; s32 tics; hx_fixed_t sx, sy; } hx_pspdef_t;
typedef struct { char forwardmove, sidemove; s16 angleturn; u8 buttons, lookfly; u8 arti, unk7; } hx_ticcmd_t;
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
    s32 pad030[2];
    struct { s16 type, count; } inventory[33];
    s16 readyArtifact;
    s16 artifactCount;
    s16 inventorySlotNum;
    s16 powers[9];
    s16 keys;
    s32 frags[4];
    s16 readyweapon;
    s16 pendingweapon;
    s16 weaponowned[4];
    s16 mana[2];
    s16 attackdown, usedown;
    s32 cheats;
    s16 refire;
    u8 pad102[0x152 - 0x102];
    s16 messageTics, ultimateMessage, yellowMessage;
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
    u16 jumpTics;
    s32 worldTimer;
} hx_player_t;
extern u8 pRandomTable[];
extern s32 rndIndex;
extern hx_state_t stateTable[];
void startSound(hx_mobj_t *, s32);
hx_angle_t pointToAngleFrom(hx_fixed_t, hx_fixed_t, hx_fixed_t, hx_fixed_t);
s32 P_AproxDistance(hx_fixed_t, hx_fixed_t);
f32 cosFloat(f32);
f32 func_80059D80(f32);
extern hx_mobj_t *lastPuffMobj, *linetarget, *blockingMobj;
s32 tryMove(hx_mobj_t *, hx_fixed_t, hx_fixed_t);
s32 setMobjState(hx_mobj_t *, s16);
void explodeMissile(hx_mobj_t *);
void removeMobj(hx_mobj_t *);
s32 getFloorTerrainType(hx_mobj_t *);
void mobjXYMovement(hx_mobj_t *);
extern s32 skyFlatNum;
extern hx_line_t *ceilingLine;
void slideMove(hx_mobj_t *);
void slideAlongWall(hx_mobj_t *);
void thrustMobj(hx_mobj_t *, hx_angle_t, hx_fixed_t);
extern s32 classIdleState[], classRunState[], classWeaponStateLow[], classWeaponStateHigh[];
extern s32 D_801313C0[3], classRunState[], classIdleState[];
/* Moves a mobj in X and Y by its momentum, in steps of at most half the max speed; handles blocking, sliding, bouncing and friction. */ void mobjXYMovement(hx_mobj_t *mo)
{
 hx_fixed_t ptryx, ptryy;
 hx_player_t *player;
 hx_fixed_t xmove, ymove;
 int special;
 hx_angle_t angle;
 if(!mo->momx && !mo->momy)
 {
  if(mo->flags&0x1000000)
  {
   mo->flags &= ~0x1000000;
   mo->momx = mo->momy = mo->momz = 0;
   setMobjState(mo, mo->info->seestate);
  }
  return;
 }
 special = mo->subsector->sector->special;
 if(mo->flags2&0x00000002)
 {
  switch(special)
  {
   case 40: case 41: case 42:
    thrustMobj(mo, 0, D_801313C0[special-40]);
    break;
   case 43: case 44: case 45:
    thrustMobj(mo, 0x40000000, D_801313C0[special-43]);
    break;
   case 46: case 47: case 48:
    thrustMobj(mo, 0xc0000000, D_801313C0[special-46]);
    break;
   case 49: case 50: case 51:
    thrustMobj(mo, 0x80000000, D_801313C0[special-49]);
    break;
  }
 }
 player = mo->player;
 if(mo->momx > ((30*0x10000)))
 {
  mo->momx = ((30*0x10000));
 }
 else if(mo->momx < -((30*0x10000)))
 {
  mo->momx = -((30*0x10000));
 }
 if(mo->momy > ((30*0x10000)))
 {
  mo->momy = ((30*0x10000));
 }
 else if(mo->momy < -((30*0x10000)))
 {
  mo->momy = -((30*0x10000));
 }
 xmove = mo->momx;
 ymove = mo->momy;
 do
 {
  if(xmove > ((30*0x10000))/2 || ymove > ((30*0x10000))/2)
  {
   ptryx = mo->x+xmove/2;
   ptryy = mo->y+ymove/2;
   xmove >>= 1;
   ymove >>= 1;
  }
  else
  {
   ptryx = mo->x + xmove;
   ptryy = mo->y + ymove;
   xmove = ymove = 0;
  }
  if(!tryMove(mo, ptryx, ptryy))
  {
   if(mo->flags2&0x00000400)
   {
    if(blockingMobj == ((void *)0))
    {
     slideMove(mo);
    }
    else
    {
     if(tryMove(mo, mo->x, ptryy))
     {
      mo->momx = 0;
     }
     else if(tryMove(mo, ptryx, mo->y))
     {
      mo->momy = 0;
     }
     else
     {
      mo->momx = mo->momy = 0;
     }
    }
   }
   else if(mo->flags&0x10000)
   {
    if(mo->flags2&0x00000004)
    {
     if(blockingMobj)
     {
      if ((blockingMobj->flags2&0x80000000) ||
       ((!blockingMobj->player) &&
       (!(blockingMobj->flags&0x400000))))
      {
       hx_fixed_t speed;
       angle = pointToAngleFrom(blockingMobj->x,
        blockingMobj->y, mo->x, mo->y)
        +(0x20000000/45)*(((pRandomTable[(++rndIndex) & 0xff])%16)-8);
       speed = P_AproxDistance(mo->momx, mo->momy);
       speed = ((hx_fixed_t)((u64)((s64)(speed)*(s64)(0.75*0x10000))>>16));
       mo->angle = angle;
       angle >>= 19;
       mo->momx = ((hx_fixed_t)((u64)((s64)(speed)*(s64)(((s32)(cosFloat(((angle)+0.5)*3.141592657*2/8192)*65536.0f))))>>16));
       mo->momy = ((hx_fixed_t)((u64)((s64)(speed)*(s64)(((s32)(func_80059D80(((angle)+0.5)*3.141592657*2/8192)*65536.0f))))>>16));
       if(mo->info->seesound)
       {
        startSound(mo, mo->info->seesound);
       }
       return;
      }
      else
      {
        explodeMissile(mo);
      }
     }
     else
     {
      slideAlongWall(mo);
      switch(mo->type)
      {
       case 372:
       case 373:
       case 374:
       case 375:
        break;
       default:
        if(mo->info->seesound)
        {
         startSound(mo, mo->info->seesound);
        }
        break;
      }
      return;
     }
    }
    if(blockingMobj &&
     (blockingMobj->flags2 & 0x80000000))
    {
     angle = pointToAngleFrom(blockingMobj->x,
             blockingMobj->y,
             mo->x, mo->y);
     switch(blockingMobj->type)
     {
      case 283:
      case 284:
       if ( ((angle-blockingMobj->angle)<0?-(angle-blockingMobj->angle):(angle-blockingMobj->angle))>>24 > 45)
        goto explode;
       if (mo->type == 246)
        goto explode;
      case 371:
       if ((pRandomTable[(++rndIndex) & 0xff])<128)
        angle += 0x20000000;
       else
        angle -= 0x20000000;
       break;
      default:
       angle += (0x20000000/45) * (((pRandomTable[(++rndIndex) & 0xff])%16)-8);
       break;
     }
     mo->angle = angle;
     angle >>= 19;
     mo->momx = ((hx_fixed_t)((u64)((s64)(mo->info->speed>>1)*(s64)(((s32)(cosFloat(((angle)+0.5)*3.141592657*2/8192)*65536.0f))))>>16));
     mo->momy = ((hx_fixed_t)((u64)((s64)(mo->info->speed>>1)*(s64)(((s32)(func_80059D80(((angle)+0.5)*3.141592657*2/8192)*65536.0f))))>>16));
     if (mo->flags2 & 0x40000000)
     {
      mo->special1 = (int)(mo->target);
     }
     mo->target = blockingMobj;
     return;
    }
explode:
    if(ceilingLine && ceilingLine->backsector
     && ceilingLine->backsector->ceilingpic == skyFlatNum)
    {
     if(mo->type == 276)
     {
      mo->momx = mo->momy = 0;
      mo->momz = -0x10000;
     }
     else if(mo->type == 246)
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
   }
   else
   {
    mo->momx = mo->momy = 0;
   }
  }
 } while(xmove || ymove);
 if(player && player->cheats&4)
 {
  mo->momx = mo->momy = 0;
  return;
 }
 if(mo->flags&(0x10000|0x1000000))
 {
  return;
 }
 if(mo->z > mo->floorz && !(mo->flags2&0x00000010) && !(mo->flags2&0x00000800))
 {
  if (mo->type != 382)
  return;
 }
 if(mo->flags&0x100000)
 {
  if(mo->momx > 0x10000/4 || mo->momx < -0x10000/4
   || mo->momy > 0x10000/4 || mo->momy < -0x10000/4)
  {
   if(mo->floorz != mo->subsector->sector->floorheight)
   {
    return;
   }
  }
 }
 if(mo->momx > -0x1000 && mo->momx < 0x1000
  && mo->momy > -0x1000 && mo->momy < 0x1000
  && (!player || (player->cmd.forwardmove == 0
  && player->cmd.sidemove == 0)))
 {
  if(player)
  {
   if((unsigned)((player->mo->state-stateTable)
    -classRunState[player->class]) < 4)
   {
    setMobjState(player->mo, classIdleState[player->class]);
   }
  }
  mo->momx = 0;
  mo->momy = 0;
 }
 else
 {
  if(mo->flags2&0x00000010 && !(mo->z <= mo->floorz)
   &&!(mo->flags2&0x00000800))
  {
   mo->momx = ((hx_fixed_t)((u64)((s64)(mo->momx)*(s64)(0xeb00))>>16));
   mo->momy = ((hx_fixed_t)((u64)((s64)(mo->momy)*(s64)(0xeb00))>>16));
  }
  else if(getFloorTerrainType(mo) == 1)
  {
   mo->momx = ((hx_fixed_t)((u64)((s64)(mo->momx)*(s64)(0xf900))>>16));
   mo->momy = ((hx_fixed_t)((u64)((s64)(mo->momy)*(s64)(0xf900))>>16));
  }
  else
  {
   mo->momx = ((hx_fixed_t)((u64)((s64)(mo->momx)*(s64)(0xe800))>>16));
   mo->momy = ((hx_fixed_t)((u64)((s64)(mo->momy)*(s64)(0xe800))>>16));
  }
 }
}

