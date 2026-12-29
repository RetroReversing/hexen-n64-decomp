#include "decompdecomp_sync_9b4bf7f050a3d5cdc606.h"
#line 1 "func.c"
typedef s16 hx_boolean;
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
extern u8 pRandomTable[];
extern s32 rndIndex;
s32 tryMove(hx_mobj_t *, hx_fixed_t, hx_fixed_t);
s32 setMobjState(hx_mobj_t *, s16);
void explodeMissile(hx_mobj_t *);
hx_mobj_t *spawnMobj(hx_fixed_t, hx_fixed_t, hx_fixed_t, s16);
s32 spawnFloorSplash(hx_mobj_t *);
/* Per-tic missile flight: moves in eight substeps, explodes on walls, floor or ceiling, leaves trail mobjs, then advances the state timer. */ void missileThinker(hx_mobj_t *mobj)
{
 int i;
 hx_fixed_t xfrac;
 hx_fixed_t yfrac;
 hx_fixed_t zfrac;
 hx_fixed_t z;
 hx_boolean xyMoving;
 hx_mobj_t *mo;
 if(mobj->momx || mobj->momy ||
  (mobj->z != mobj->floorz) || mobj->momz)
 {
  xfrac = mobj->momx>>3;
  yfrac = mobj->momy>>3;
  zfrac = mobj->momz>>3;
  xyMoving = xfrac || yfrac;
  for(i = 0; i < 8; i++)
  {
   if(xyMoving)
   {
    if(!tryMove(mobj, mobj->x+xfrac, mobj->y+yfrac))
    {
     explodeMissile(mobj);
     return;
    }
   }
   mobj->z += zfrac;
   if(mobj->z <= mobj->floorz)
   {
    mobj->z = mobj->floorz;
    spawnFloorSplash(mobj);
    explodeMissile(mobj);
    return;
   }
   if(mobj->z+mobj->height > mobj->ceilingz)
   {
    mobj->z = mobj->ceilingz-mobj->height;
    explodeMissile(mobj);
    return;
   }
   if(xyMoving)
   {
    if(mobj->type == 0xFD && ((pRandomTable[(++rndIndex) & 0xff]) < 128))
    {
     z = mobj->z-8*0x10000;
     if(z < mobj->floorz)
     {
      z = mobj->floorz;
     }
     spawnMobj(mobj->x, mobj->y, z, 0xFC);
    }
    else if(!--mobj->special1)
    {
     mobj->special1 = 4;
     z = mobj->z-12*0x10000;
     if(z < mobj->floorz)
     {
      z = mobj->floorz;
     }
     mo = spawnMobj(mobj->x, mobj->y, z, 0xF1);
     if(mo)
     {
      mo->angle = mobj->angle;
     }
    }
   }
  }
 }
 if(mobj->tics != -1)
 {
  mobj->tics--;
  while(!mobj->tics)
  {
   if(!setMobjState(mobj, mobj->state->nextstate))
   {
    return;
   }
  }
 }
}

