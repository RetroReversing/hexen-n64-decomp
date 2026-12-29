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
    s16 linecount;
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
    s16 numlines, firstline;
    void *poly;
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
    s16 powers[4];
    struct { s16 type, count; } inventory[33];
    s16 readyArtifact;
    s16 artifactCount;
    u8 pad0C0[0xD4 - 0xC0];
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
void startSound(hx_mobj_t *, s32);
extern s32 levelTime;
void noiseAlert(hx_mobj_t *, hx_mobj_t *);
void P_DamageMobj(hx_mobj_t *, hx_mobj_t *, hx_mobj_t *, s32);
hx_mobj_t *spawnMobj(hx_fixed_t, hx_fixed_t, hx_fixed_t, s16);
s32 getFloorTerrainType(hx_mobj_t *);
s32 spawnFloorSplash(hx_mobj_t *);
extern hx_mobj_t lavaInflictor;
/* Spawns the splash or ripple effects when a mobj lands on a liquid floor.
 * Returns the floor's terrain type (3-5) when a splash was made, else 0. */
s32 spawnFloorSplash(hx_mobj_t *thing)
{
 hx_mobj_t *splash;
 int smallSplash = 0;
 if (thing->floorz != thing->subsector->sector->floorheight)
 {
  return(0);
 }
 switch (thing->type)
 {
  case 0xB6:
  case 0xB7:
  case 0x56:
  case 0x5A:
   return(0);
  default:
   break;
 }
 if (thing->info->mass < 10) smallSplash = 1;
 switch (getFloorTerrainType(thing))
 {
  case 3:
   if (smallSplash)
   {
    splash = spawnMobj(thing->x, thing->y, ((s32)0x80000000), 0x57);
    if (splash)
    {
    splash->floorclip += 12<<16;
    startSound(splash, 0xDC);
    }
   }
   else
   {
    splash = spawnMobj(thing->x, thing->y, ((s32)0x80000000), 0x56);
    if (splash)
    {
    splash->target = thing;
    splash->momx = ((pRandomTable[(++rndIndex) & 0xff])-(pRandomTable[(++rndIndex) & 0xff]))<<8;
    splash->momy = ((pRandomTable[(++rndIndex) & 0xff])-(pRandomTable[(++rndIndex) & 0xff]))<<8;
    splash->momz = 2*0x10000 +((pRandomTable[(++rndIndex) & 0xff])<<8);
    }
    splash = spawnMobj(thing->x, thing->y, ((s32)0x80000000), 0x57);
    if (thing->player) noiseAlert(thing, thing);
    if (splash) startSound(splash, 0xBD);
   }
   return(3);
  case 4:
   if (smallSplash)
   {
    splash = spawnMobj(thing->x, thing->y, ((s32)0x80000000), 0x58);
    if (splash) splash->floorclip += 12<<16;
   }
   else
   {
    splash = spawnMobj(thing->x, thing->y, ((s32)0x80000000), 0x59);
    if (splash) splash->momz = 0x10000 +((pRandomTable[(++rndIndex) & 0xff])<<7);
    splash = spawnMobj(thing->x, thing->y, ((s32)0x80000000), 0x58);
    if (thing->player) noiseAlert(thing, thing);
   }
   if (splash) startSound(splash, 0xBE);
   if (thing->player && levelTime&31)
   {
    P_DamageMobj(thing, &lavaInflictor, ((void *)0), 5);
   }
   return(4);
  case 5:
   if (smallSplash)
   {
    splash = spawnMobj(thing->x, thing->y, ((s32)0x80000000), 0x5B);
    if (splash) splash->floorclip += 12<<16;
   }
   else
   {
    splash = spawnMobj(thing->x, thing->y, ((s32)0x80000000), 0x5A);
    if (splash)
    {
    splash->target = thing;
    splash->momx = ((pRandomTable[(++rndIndex) & 0xff])-(pRandomTable[(++rndIndex) & 0xff]))<<8;
    splash->momy = ((pRandomTable[(++rndIndex) & 0xff])-(pRandomTable[(++rndIndex) & 0xff]))<<8;
    splash->momz = 0x10000 +((pRandomTable[(++rndIndex) & 0xff])<<8);
    }
    splash = spawnMobj(thing->x, thing->y, ((s32)0x80000000), 0x5B);
    if (thing->player) noiseAlert(thing, thing);
   }
   if (splash) startSound(splash, 0xBF);
   return(5);
 }
 return(0);
}
