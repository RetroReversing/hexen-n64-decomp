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
extern s16 validCount;
extern hx_sector_t *frontsector, *backsector;
extern hx_fixed_t viewX, viewY, viewCos, viewSin;
void storeWallRange(hx_seg_t *);
extern s32 curLightLevel, extraLightLevel, D_80144B88, D_80144B8C, D_80144B90, D_80144B94;
extern s16 *textureTranslation, numTextures, D_80144944, psprLightLevel, D_8014494A, D_80144952, D_80144954, D_80144956, D_80144958, D_80144960, D_80144962, D_80144964;
void addWallSpan(int, hx_fixed_t, hx_fixed_t);
/**
 * Rename param and comment
 */
void storeWallRange(hx_seg_t *seg)
{
 hx_fixed_t ceiling, floor, bceiling, bfloor;
 hx_side_t *side;
 int d1, d2;
 int top, mid, bottom;
 hx_vertex_t *v1, *v2;
 frontsector->unk42 = validCount;
 seg->linedef->flags |= 0x100;
 v1 = seg->v1;
 v2 = seg->v2;
 if(v1->validcount == validCount)
 {
  d1 = v1->dist;
 }
 else
 {
  v1->validcount = validCount;
  d1 = (((hx_fixed_t)((u64)((s64)(v1->x-viewX)*(s64)(viewCos))>>16))+((hx_fixed_t)((u64)((s64)(v1->y-viewY)*(s64)(viewSin))>>16)))>>16;
  v1->dist = d1;
 }
 if(v2->validcount == validCount)
 {
  d2 = v2->dist;
 }
 else
 {
  v2->validcount = validCount;
  d2 = (((hx_fixed_t)((u64)((s64)(v2->x-viewX)*(s64)(viewCos))>>16))+((hx_fixed_t)((u64)((s64)(v2->y-viewY)*(s64)(viewSin))>>16)))>>16;
  v2->dist = d2;
 }
 if(d1 > D_80144964 && d2 > D_80144964)
 {
  return;
 }
 side = seg->sidedef;
 D_80144944 = seg->length;
 psprLightLevel = frontsector->lightlevel+extraLightLevel;
 if(psprLightLevel >= 256)
 {
  psprLightLevel = 255;
 }
 psprLightLevel = psprLightLevel;
 D_80144952 = (side->textureoffset>>16)+seg->unk1C;
 D_80144954 = -(side->rowoffset>>16);
 top = textureTranslation[side->toptexture];
 mid = textureTranslation[side->midtexture];
 bottom = textureTranslation[side->bottomtexture];
 curLightLevel = psprLightLevel;
 D_80144956 = d1-D_80144960;
 if(D_80144956 < 0)
 {
  D_80144956 = 0;
 }
 if(D_80144956 > D_80144962)
 {
  D_80144956 = D_80144962;
 }
 D_80144956 = D_80144962-D_80144956;
 D_80144956 = D_80144956*curLightLevel/D_80144962;
 D_80144958 = d2-D_80144960;
 if(D_80144958 < 0)
 {
  D_80144958 = 0;
 }
 if(D_80144958 > D_80144962)
 {
  D_80144958 = D_80144962;
 }
 D_80144958 = D_80144962-D_80144958;
 D_80144958 = D_80144958*curLightLevel/D_80144962;
 if(d1 > D_80144960+D_80144962 && d2 > D_80144960+D_80144962)
 {
  top = mid = bottom = numTextures;
 }
 else if(D_80144956 < 16 && D_80144958 < 16)
 {
  top = mid = bottom = numTextures+1;
 }
 D_80144B88 = (v1->x-viewX)>>16;
 D_80144B90 = (v1->y-viewY)>>16;
 D_80144B8C = (v2->x-viewX)>>16;
 D_80144B94 = (v2->y-viewY)>>16;
 ceiling = frontsector->ceilingheight;
 floor = frontsector->floorheight;
 if(!backsector)
 {
  D_8014494A = seg->linedef->flags&16;
  addWallSpan(mid, ceiling, floor);
 }
 else
 {
  bceiling = backsector->ceilingheight;
  bfloor = backsector->floorheight;
  D_8014494A = (seg->linedef->flags&8)^8;
  if(bceiling < ceiling && backsector->ceilingpic != -1)
  {
   addWallSpan(top, ceiling, bceiling);
  }
  D_8014494A = 0;
  if(floor < bfloor)
  {
   addWallSpan(bottom, bfloor, floor); D_8014494A = 0;
  }
  if(side->midtexture)
  {
   addWallSpan(mid, bceiling, floor);
  }
 }
}

