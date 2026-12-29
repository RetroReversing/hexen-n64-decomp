#include "decompdecomp_sync_37f79d123d07f140be0b.h"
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
typedef struct {
    s16 tid, x, y, height, angle, type, options;
    u8 special, arg1, arg2, arg3, arg4, arg5;
} hx_mapthing_t;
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
extern hx_mobjinfo_t mobjInfoTable[];
extern s32 gameSkill;
s32 setMobjState(hx_mobj_t *, s16);
hx_mobj_t *spawnMobj(hx_fixed_t, hx_fixed_t, hx_fixed_t, s16);
extern s16 playerInGame[4];
extern s16 deathmatch, netgame;
extern s16 playerClassMap[];
extern s16 deathmatchMonsters;
extern s16 playerOnGround, deathmatch, demoplayback;
extern hx_mapthing_t deathmatchStarts[], playerStarts[8][4], *deathmatchStartsEnd;
extern s32 polyobjCount, polySegCount;
extern s32 prevMap;
extern hx_mapthing_t *deathmatchStartsEnd;
extern s32 polyobjCount;
extern s32 classSpawnFlagBits[];
extern s16 deathmatchMonsters;
extern s32 prevMap;
extern hx_mapthing_t playerStarts[8][4], deathmatchStarts[10];
void *func_800DC978(void *, void *, s32);
hx_subsector_t *pointInSubsector(hx_fixed_t, hx_fixed_t);
void spawnPlayerStart(hx_mapthing_t *);
/* Spawns one map thing if it passes the skill, mode and class filters; records player starts and deathmatch spots instead of spawning them. */ hx_mobj_t *spawnMapThing(hx_mapthing_t *mthing)
{
 int i;
 int doomedNum;
 unsigned int skillMask;
 hx_mobj_t *mobj;
 hx_fixed_t x, y, z;
 static unsigned int classSpawnFlagBits[] =
 {
  32,
  64,
  128
 };
 if(mthing->type == 11)
 {
  if(deathmatchStartsEnd < &deathmatchStarts[10])
  {
   func_800DC978(deathmatchStartsEnd, mthing, sizeof(*mthing));
   deathmatchStartsEnd++;
  }
  return ((void *)0);
 }
 if(mthing->type == 3000)
 {
  return ((void *)0);
 }
 else if(mthing->type == 3001
  || mthing->type == 3002)
 {
  polyobjCount++;
  return ((void *)0);
 }
 if(mthing->type <= 4)
 {
  if(mthing->arg1 >= 8 || mthing->type-1 >= 4)
  {
   return ((void *)0);
  }
  playerStarts[mthing->arg1][mthing->type-1] = *mthing;
  if(!deathmatch && !mthing->arg1)
  {
   spawnPlayerStart(mthing);
  }
  return ((void *)0);
 }
 if(mthing->type >= 1400 && mthing->type < 1410)
 {
  pointInSubsector(mthing->x<<16,
   mthing->y<<16)->sector->seqType = mthing->type-1400;
  return ((void *)0);
 }
 if(netgame == 0)
 {
  skillMask = 256;
 }
 else if(deathmatch)
 {
  skillMask = 1024;
 }
 else
 {
  skillMask = 512;
 }
 if(!(mthing->options&skillMask))
 {
  return ((void *)0);
 }
 if(gameSkill == 0 || gameSkill == 1)
 {
  skillMask = 1;
 }
 else if(gameSkill == 3 || gameSkill == 4)
 {
  skillMask = 4;
 }
 else
 {
  skillMask = 2;
 }
 if(netgame && (prevMap == 27 || prevMap == 39))
 {
  skillMask = 1;
 }
 if(!(mthing->options&skillMask))
 {
  return ((void *)0);
 }
 if(netgame == 0)
 {
  if((mthing->options&classSpawnFlagBits[playerClassMap[0]]) == 0)
  {
   return ((void *)0);
  }
 }
 else if(deathmatch == 0)
 {
  skillMask = 0;
  for(i = 0; i < 4; i++)
  {
   if(playerInGame[i])
   {
    skillMask |= classSpawnFlagBits[playerClassMap[i]];
   }
  }
  if((mthing->options&skillMask) == 0)
  {
   return ((void *)0);
  }
 }
 for(i = 0; i < 398; i++)
 {
  doomedNum = (u16)mobjInfoTable[i].doomednum;
  if(doomedNum == 0xFFFF)
  {
   doomedNum = -1;
  }
  if(doomedNum >= 11000)
  {
   doomedNum -= 11000;
   if(doomedNum >= 11000)
   {
    doomedNum -= 11000;
   }
  }
  if(doomedNum == mthing->type)
  {
   break;
  }
 }
 if(i == 398)
 {
  return 0;
 }
 if(deathmatch && mobjInfoTable[i].flags&0x2000000)
 {
  return ((void *)0);
 }
 if(deathmatchMonsters && (mobjInfoTable[i].flags&0x400000))
 {
  return ((void *)0);
 }
 x = mthing->x<<16;
 y = mthing->y<<16;
 if(mobjInfoTable[i].flags&256)
 {
  z = ((s32)0x7fffffff);
 }
 else if(mobjInfoTable[i].flags2&0x00000040)
 {
  z = (((s32)0x7fffffff)-1);
 }
 else if(mobjInfoTable[i].flags2&0x00080000)
 {
  z = mthing->height<<16;
 }
 else
 {
  z = ((s32)0x80000000);
 }
 switch(i)
 {
  case 175:
   spawnMobj(x, y, ((s32)0x80000000), 179);
   break;
  default:
   break;
 }
 mobj = spawnMobj(x, y, z, i);
 if(z == ((s32)0x80000000))
 {
  mobj->z += mthing->height<<16;
 }
 else if(z == ((s32)0x7fffffff))
 {
  mobj->z -= mthing->height<<16;
 }
 mobj->tid = mthing->tid;
 mobj->special = mthing->special;
 mobj->args[0] = mthing->arg1;
 mobj->args[1] = mthing->arg2;
 mobj->args[2] = mthing->arg3;
 mobj->args[3] = mthing->arg4;
 mobj->args[4] = mthing->arg5;
 if(mobj->flags2&0x00080000)
 {
  mobj->health = (pRandomTable[(++rndIndex) & 0xff]);
  mobj->special1 = mthing->height<<16;
 }
 if(mobj->tics > 0)
 {
  mobj->tics = 1+((pRandomTable[(++rndIndex) & 0xff])%mobj->tics);
 }
 if (mobj->flags&0x400000)
 {
  mobj->angle = 0x20000000*(mthing->angle/45);
 }
 else
 {
  mobj->angle = ((mthing->angle<<8)/360)<<24;
 }
 if(mthing->options&8)
 {
  mobj->flags |= 32;
 }
 if(mthing->options&0x10)
 {
  mobj->flags2 |= 0x10000000;
  if(mobj->type == 361)
  {
   setMobjState(mobj, 2469);
  }
  mobj->tics = -1;
 }
return mobj;
}

