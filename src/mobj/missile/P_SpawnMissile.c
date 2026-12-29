#include "decompdecomp_sync_ca6c9c36a06fe456c2a3.h"
#line 1 "func.c"
typedef s32 hx_fixed_t;
typedef u32 hx_angle_t;
typedef s16 hx_mobjtype_t;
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
void startSound(hx_mobj_t *, s32);
hx_angle_t pointToAngleFrom(hx_fixed_t, hx_fixed_t, hx_fixed_t, hx_fixed_t);
s32 P_AproxDistance(hx_fixed_t, hx_fixed_t);
f32 cosFloat(f32);
f32 func_80059D80(f32);
hx_mobj_t *spawnMobj(hx_fixed_t, hx_fixed_t, hx_fixed_t, s16);
s32 checkMissileSpawn(hx_mobj_t *);
hx_mobj_t *P_SpawnMissile(hx_mobj_t *, hx_mobj_t *, hx_mobjtype_t);
/* Spawns a missile of the given type from source aimed at dest, with its speed split into x and y velocity and a z velocity that reaches dest in time; targets flagged as shadows get some random spread. Returns the missile, or NULL if it could not be placed. */ hx_mobj_t *P_SpawnMissile(hx_mobj_t *source, hx_mobj_t *dest, hx_mobjtype_t type)
{
 hx_fixed_t z;
 hx_mobj_t *th;
 hx_angle_t moveAngle;
 int dist;
 switch(type)
 {
  case 0x136:
   z = source->z+40*0x10000;
   break;
  case 0x137:
   z = ((s32)0x80000000)+source->floorclip;
   break;
  case 0x11D:
   z = source->z+45*0x10000;
   break;
  case 0x16A:
   z = source->z+40*0x10000;
   break;
  case 0xF9:
   z = source->z+40*0x10000;
   break;
  default:
   z = source->z+32*0x10000;
   break;
 }
 z -= source->floorclip;
 th = spawnMobj(source->x, source->y, z, type);
 if(th == ((void *)0))
 {
  return(((void *)0));
 }
 if(th->info->seesound)
 {
  startSound(th, th->info->seesound);
 }
 th->target = source;
 moveAngle = pointToAngleFrom(source->x, source->y, dest->x, dest->y);
 if(dest->flags&0x40000)
 {
  moveAngle += ((pRandomTable[(++rndIndex) & 0xff])-(pRandomTable[(++rndIndex) & 0xff]))<<21;
 }
 th->angle = moveAngle;
 moveAngle >>= 19;
 th->momx = ((hx_fixed_t)((u64)((s64)(th->info->speed)*(s64)(((s32)(cosFloat(((moveAngle)+0.5)*3.141592657*2/8192)*65536.0f))))>>16));
 th->momy = ((hx_fixed_t)((u64)((s64)(th->info->speed)*(s64)(((s32)(func_80059D80(((moveAngle)+0.5)*3.141592657*2/8192)*65536.0f))))>>16));
 dist = P_AproxDistance(dest->x - source->x, dest->y - source->y);
 dist = dist/th->info->speed;
 if(dist < 1)
 {
  dist = 1;
 }
 th->momz = (dest->z-source->z)/dist;
 return(checkMissileSpawn(th) ? th : ((void *)0));
}

