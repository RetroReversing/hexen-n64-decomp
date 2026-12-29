#include "decompdecomp_sync_ca6c9c36a06fe456c2a3.h"
#line 1 "func.c"
typedef u8 hx_byte;
typedef s16 hx_boolean;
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
typedef struct {
    hx_fixed_t textureoffset, rowoffset;
    s16 toptexture, bottomtexture, midtexture;
    s16 sector;
} hx_side_t;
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
typedef struct hx_seg_s {
    hx_vertex_t *v1, *v2;
    hx_angle_t angle;
    hx_side_t *sidedef;
    hx_line_t *linedef;
    hx_sector_t *frontsector, *backsector;
    s16 unk1C, unk1E;
    s16 length, unk22;
} hx_seg_t;
typedef struct {
    s16 numsegs;
    hx_seg_t **segs;
    hx_degenmobj_t startSpot;
    hx_vertex_t *originalPts, *prevPts;
    hx_angle_t angle;
    s16 tag;
    s32 bbox[4];
    s16 validcount;
    hx_boolean crush;
    s16 seqType;
    hx_fixed_t size;
    void *specialdata;
} hx_polyobj_t;
typedef struct { thinker_t thinker; s32 polyobj, speed; u32 dist; s32 angle; hx_fixed_t xSpeed, ySpeed; } hx_polyevent_t;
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
void *zMalloc(s32, s32, void *);
void addThinker(void *);
f32 cosFloat(f32);
f32 func_80059D80(f32);
void startSequence(hx_mobj_t *, s32);
void polyMoveThinker(hx_polyevent_t *);
hx_polyobj_t *getPolyobj(s32);
s32 getPolyobjMirror(s32);
void *zMalloc(s32, s32, void *);
/* Starts moving a polyobject (and its mirror, if any) by args: polyobj number, speed, angle, distance; each gets a polyMoveThinker. */ hx_boolean startPolyobjMove(hx_line_t *line, hx_byte *args, hx_boolean timesEight, hx_boolean
 overRide)
{
 int mirrorPoly;
 int polyNum;
 hx_polyevent_t *polyEvent;
 hx_polyobj_t *poly;
 hx_angle_t dirAngle;
 polyNum = args[0];
 if(poly = getPolyobj(polyNum))
 {
  if(poly->specialdata && !overRide)
  {
   return 0;
  }
 }
 polyEvent = zMalloc(sizeof(hx_polyevent_t), 0x34, 0);
 addThinker(&polyEvent->thinker);
 polyEvent->thinker.function = polyMoveThinker;
 polyEvent->polyobj = polyNum;
 if(timesEight)
 {
  polyEvent->dist = args[3]*8*0x10000;
 }
 else
 {
  polyEvent->dist = args[3]*0x10000;
 }
 polyEvent->speed = args[1]*(0x10000/8);
 poly->specialdata = polyEvent;
 dirAngle = args[2]*(0x40000000/64);
 polyEvent->angle = dirAngle>>19;
 polyEvent->xSpeed = ((hx_fixed_t)((u64)((s64)(polyEvent->speed)*(s64)(((s32)(cosFloat(((polyEvent->angle)+0.5)*3.141592657*2/8192)*65536.0f))))>>16));
 polyEvent->ySpeed = ((hx_fixed_t)((u64)((s64)(polyEvent->speed)*(s64)(((s32)(func_80059D80(((polyEvent->angle)+0.5)*3.141592657*2/8192)*65536.0f))))>>16));
 startSequence(&poly->startSpot, 10+
  poly->seqType);
 while(mirrorPoly = getPolyobjMirror(polyNum))
 {
  poly = getPolyobj(mirrorPoly);
  if(poly && poly->specialdata && !overRide)
  {
   break;
  }
  polyEvent = zMalloc(sizeof(hx_polyevent_t), 0x34, 0);
  addThinker(&polyEvent->thinker);
  polyEvent->thinker.function = polyMoveThinker;
  polyEvent->polyobj = mirrorPoly;
  poly->specialdata = polyEvent;
  if(timesEight)
  {
   polyEvent->dist = args[3]*8*0x10000;
  }
  else
  {
   polyEvent->dist = args[3]*0x10000;
  }
  polyEvent->speed = args[1]*(0x10000/8);
  dirAngle = dirAngle+0x80000000;
  polyEvent->angle = dirAngle>>19;
  polyEvent->xSpeed = ((hx_fixed_t)((u64)((s64)(polyEvent->speed)*(s64)(((s32)(cosFloat(((polyEvent->angle)+0.5)*3.141592657*2/8192)*65536.0f))))>>16));
  polyEvent->ySpeed = ((hx_fixed_t)((u64)((s64)(polyEvent->speed)*(s64)(((s32)(func_80059D80(((polyEvent->angle)+0.5)*3.141592657*2/8192)*65536.0f))))>>16));
  polyNum = mirrorPoly;
  startSequence(&poly->startSpot, 10+
   poly->seqType);
 }
 return 1;
}

