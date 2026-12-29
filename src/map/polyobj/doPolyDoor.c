#include "decompdecomp_sync_37f79d123d07f140be0b.h"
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
typedef struct { thinker_t thinker; s32 polyobj, speed, dist, totalDist, direction; hx_fixed_t xSpeed, ySpeed; s32 tics, waitTics, type; hx_boolean close; } hx_polydoor_t;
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
void clearMemory(void *, s32, s32);
void addThinker(void *);
f32 cosFloat(f32);
f32 func_80059D80(f32);
void startSequence(hx_mobj_t *, s32);
void polyDoorThink(hx_polydoor_t *);
hx_polyobj_t *getPolyobj(s32);
s32 getPolyobjMirror(s32);
void *zMalloc(s32, s32, void *);
/* Starts a polyobject door (type 1 rotating, type 2 sliding) on the polyobject tagged by the line's first argument and on its mirror, if any, and sets up each door thinker. */ hx_boolean doPolyDoor(hx_line_t *line, hx_byte *args, int type)
{
 int mirror;
 int polyNum;
 hx_polydoor_t *door;
 hx_polyobj_t *poly;
 hx_angle_t doorAngle;
 polyNum = args[0];
 if(poly = getPolyobj(polyNum))
 {
  if(poly->specialdata)
  {
   return 0;
  }
 }
 door = zMalloc(sizeof(hx_polydoor_t), 0x34, 0);
 clearMemory(door, 0, sizeof(hx_polydoor_t));
 addThinker(&door->thinker);
 door->thinker.function = polyDoorThink;
 door->type = type;
 door->polyobj = polyNum;
 if(type == 1)
 {
  door->waitTics = args[4];
  door->speed = args[1]*(0x10000/8);
  door->totalDist = args[3]*0x10000;
  door->dist = door->totalDist;
  doorAngle = args[2]*(0x40000000/64);
  door->direction = doorAngle>>19;
  door->xSpeed = ((hx_fixed_t)((u64)((s64)(door->speed)*(s64)(((s32)(cosFloat(((door->direction)+0.5)*3.141592657*2/8192)*65536.0f))))>>16));
  door->ySpeed = ((hx_fixed_t)((u64)((s64)(door->speed)*(s64)(((s32)(func_80059D80(((door->direction)+0.5)*3.141592657*2/8192)*65536.0f))))>>16));
  startSequence(&poly->startSpot, 10+
   poly->seqType);
 }
 else if(type == 2)
 {
  door->waitTics = args[3];
  door->direction = 1;
  door->speed = (args[1]*door->direction*(0x40000000/64))>>3;
  door->totalDist = args[2]*(0x40000000/64);
  door->dist = door->totalDist;
  startSequence(&poly->startSpot, 10+
   poly->seqType);
 }
 poly->specialdata = door;
 while(mirror = getPolyobjMirror(polyNum))
 {
  poly = getPolyobj(mirror);
  if(poly && poly->specialdata)
  {
   break;
  }
  door = zMalloc(sizeof(hx_polydoor_t), 0x34, 0);
  clearMemory(door, 0, sizeof(hx_polydoor_t));
  addThinker(&door->thinker);
  door->thinker.function = polyDoorThink;
  door->polyobj = mirror;
  door->type = type;
  poly->specialdata = door;
  if(type == 1)
  {
   door->waitTics = args[4];
   door->speed = args[1]*(0x10000/8);
   door->totalDist = args[3]*0x10000;
   door->dist = door->totalDist;
   doorAngle = doorAngle+0x80000000;
   door->direction = doorAngle>>19;
   door->xSpeed = ((hx_fixed_t)((u64)((s64)(door->speed)*(s64)(((s32)(cosFloat(((door->direction)+0.5)*3.141592657*2/8192)*65536.0f))))>>16));
   door->ySpeed = ((hx_fixed_t)((u64)((s64)(door->speed)*(s64)(((s32)(func_80059D80(((door->direction)+0.5)*3.141592657*2/8192)*65536.0f))))>>16));
   startSequence(&poly->startSpot, 10+
    poly->seqType);
  }
  else if(type == 2)
  {
   door->waitTics = args[3];
   door->direction = -1;
   door->speed = (args[1]*door->direction*(0x40000000/64))>>3;
   door->totalDist = args[2]*(0x40000000/64);
   door->dist = door->totalDist;
   startSequence(&poly->startSpot, 10+
    poly->seqType);
  }
  polyNum = mirror;
 }
 return 1;
}

