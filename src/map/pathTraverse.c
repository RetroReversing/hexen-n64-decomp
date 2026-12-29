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
typedef struct { hx_fixed_t x, y, dx, dy; } hx_divline_t;
typedef struct {
    hx_fixed_t frac;
    s16 isaline;
    union { hx_mobj_t *thing; hx_line_t *line; } d;
} hx_intercept_t;
typedef s32 (*hx_traverser_t)(hx_intercept_t *);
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
extern s32 blockmapWidth, blockmapHeight, blockmapOriginX, bmapOriginY;
extern s16 validCount;
extern hx_divline_t pathTrace;
extern hx_intercept_t intercepts[256];
extern hx_intercept_t *interceptPtr;
extern s16 earlyOut;
hx_fixed_t fixedDiv(hx_fixed_t, hx_fixed_t);
s32 blockLinesIterator(s32, s32, s32 (*)(hx_line_t *));
s32 blockThingsIterator(s32, s32, s32 (*)(hx_mobj_t *));
s32 addLineIntercept(hx_line_t *);
s32 addThingIntercept(hx_mobj_t *);
s32 traverseIntercepts(hx_traverser_t, hx_fixed_t);
/* Walks the blockmap cells from (x1,y1) to (x2,y2): flags 1 checks lines, flags 2 checks mobjs, and each hit is passed to trav in order; returns 0 if a check stops the walk. */ s32 pathTraverse (hx_fixed_t x1, hx_fixed_t y1, hx_fixed_t x2, hx_fixed_t y2,
 int flags, s32 (*trav) (hx_intercept_t *))
{
 hx_fixed_t xt1,yt1,xt2,yt2;
 hx_fixed_t xstep,ystep;
 hx_fixed_t partial;
 hx_fixed_t xintercept, yintercept;
 int mapx, mapy, mapxstep, mapystep;
 int count;
 earlyOut = flags & 4;
 validCount++;
 interceptPtr = intercepts;
 if ( ((x1-blockmapOriginX)&((128*0x10000)-1)) == 0)
  x1 += 0x10000;
 if ( ((y1-bmapOriginY)&((128*0x10000)-1)) == 0)
  y1 += 0x10000;
 pathTrace.x = x1;
 pathTrace.y = y1;
 pathTrace.dx = x2 - x1;
 pathTrace.dy = y2 - y1;
 x1 -= blockmapOriginX;
 y1 -= bmapOriginY;
 xt1 = x1>>23;
 yt1 = y1>>23;
 x2 -= blockmapOriginX;
 y2 -= bmapOriginY;
 xt2 = x2>>23;
 yt2 = y2>>23;
 if (xt2 > xt1)
 {
  mapxstep = 1;
  partial = 0x10000 - ((x1>>7)&(0x10000 -1));
  ystep = fixedDiv (y2-y1,((x2-x1)<0?-(x2-x1):(x2-x1)));
 }
 else if (xt2 < xt1)
 {
  mapxstep = -1;
  partial = (x1>>7)&(0x10000 -1);
  ystep = fixedDiv (y2-y1,((x2-x1)<0?-(x2-x1):(x2-x1)));
 }
 else
 {
  mapxstep = 0;
  partial = 0x10000;
  ystep = 256*0x10000;
 }
 yintercept = (y1>>7) + ((hx_fixed_t)((u64)((s64)(partial)*(s64)(ystep))>>16));
 if (yt2 > yt1)
 {
  mapystep = 1;
  partial = 0x10000 - ((y1>>7)&(0x10000 -1));
  xstep = fixedDiv (x2-x1,((y2-y1)<0?-(y2-y1):(y2-y1)));
 }
 else if (yt2 < yt1)
 {
  mapystep = -1;
  partial = (y1>>7)&(0x10000 -1);
  xstep = fixedDiv (x2-x1,((y2-y1)<0?-(y2-y1):(y2-y1)));
 }
 else
 {
  mapystep = 0;
  partial = 0x10000;
  xstep = 256*0x10000;
 }
 xintercept = (x1>>7) + ((hx_fixed_t)((u64)((s64)(partial)*(s64)(xstep))>>16));
 mapx = xt1;
 mapy = yt1;
 for (count = 0 ; count < 64 ; count++)
 {
  if (flags & 1)
  {
   if (!blockLinesIterator (mapx, mapy,addLineIntercept))
    return 0;
  }
  if (flags & 2)
  {
   if (!blockThingsIterator (mapx, mapy,addThingIntercept))
    return 0;
  }
  if (mapx == xt2 && mapy == yt2)
   break;
  if ( (yintercept >> 16) == mapy)
  {
   yintercept += ystep;
   mapx += mapxstep;
  }
  else if ( (xintercept >> 16) == mapx)
  {
   xintercept += xstep;
   mapy += mapystep;
  }
 }
 return traverseIntercepts ( trav, 0x10000 );
}

