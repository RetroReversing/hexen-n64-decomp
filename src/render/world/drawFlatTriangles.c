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
extern s32 skyFlatNum;
extern hx_sector_t *sectors;
extern s16 validCount;
extern hx_sector_t *sectors;
extern s32 prevMap;
extern hx_fixed_t viewX, viewY, viewCos, viewSin;
typedef struct { s16 x, y, z, flag, s, t; s8 r, g, b, a; } Vtx;
typedef struct flat_s { s16 height, num; u8 s, t; struct flat_s *next; } flat_t;
extern Vtx *gVtxPos;
extern s16 patchScaleEnabled, firstFlatLump, D_80144098[], *D_801441EC, *terrainCounts, **terrainRecords, D_80144960, D_80144962, D_80144964, D_80144968, D_8014494E;
extern s32 patchSegmentBase, skyFlatNum, extraLightLevel, curLightLevel, gTriBatchLast;
extern flat_t **D_80144928;
extern hx_vertex_t *vertexes;
void *cacheLumpNum(s32, s32);
void gfxFlushTriBatches(void);
void gfxBeginTriBatch(s32, s16, s16, s16, s16);
void gfxReserveVerts(s32);
void gfxAddTri(s16, s16, s16);
/* Builds and queues the textured triangles for every visible floor and ceiling flat, lit by its sector's light level and by distance from the view. */ void drawFlatTriangles(void)
{
 s16 *tp;
 s16 lev, height, light, n;
 s16 *tri;
 int soff, toff;
 hx_vertex_t *v1, *v2, *v3;
 flat_t *flat;
 int pad;
 s16 tex;
 hx_fixed_t x1, x2, x3;
 int d1, d2, d3;
 hx_fixed_t z1, z2, z3;
 u32 s1, s2, s3;
 u32 t1, t2, t3;
 int c[7];
 int shift, mask;
 int p[2];
 u32 min;
 s16 srem;
 s16 trem;
 u32 tmin;
 int sb, tb;
 int num;
 s32 addr;
 if(patchScaleEnabled)
 {
  shift = 18;
  mask = 15;
 }
 else
 {
  shift = 17;
  mask = 31;
 }
 tp = D_80144098;
 while(tp != D_801441EC)
 {
  tex = *tp++;
  if(tex == skyFlatNum)
  {
   continue;
  }
  addr = (s32)cacheLumpNum(tex+firstFlatLump, 0x62)-patchSegmentBase+0x10;
  addr |= 0x03000000;
  if(patchScaleEnabled)
  {
   gfxBeginTriBatch(addr, 16, 16, 4, 4);
  }
  else
  {
   gfxBeginTriBatch(addr, 32, 32, 5, 5);
  }
  flat = D_80144928[tex];
  while(flat)
  {
   num = flat->num;
   if(sectors[num].unk42 != validCount)
   {
    flat = flat->next;
    continue;
   }
   height = flat->height;
   lev = sectors[num].lightlevel+extraLightLevel-16;
   if(lev < 0)
   {
    lev = 0;
   }
   if(lev > 255)
   {
    lev = 255;
   }
   curLightLevel = lev;
   soff = flat->s;
   toff = flat->t;
   n = terrainCounts[num];
   tri = terrainRecords[num];
   while(n--)
   {
   v1 = &vertexes[*tri++];
   v2 = &vertexes[*tri++];
   v3 = &vertexes[*tri++];
   x1 = v1->x-viewX;
   z1 = v1->y-viewY;
   x2 = v2->x-viewX;
   z2 = v2->y-viewY;
   x3 = v3->x-viewX;
   z3 = v3->y-viewY;
   if(v1->validcount == validCount)
   {
    d1 = v1->dist;
   }
   else
   {
    v1->validcount = validCount;
    d1 = (((hx_fixed_t)((u64)((s64)(x1)*(s64)(viewCos))>>16))+((hx_fixed_t)((u64)((s64)(z1)*(s64)(viewSin))>>16)))>>16;
    v1->dist = d1;
   }
   if(v2->validcount == validCount)
   {
    d2 = v2->dist;
   }
   else
   {
    v2->validcount = validCount;
    d2 = (((hx_fixed_t)((u64)((s64)(x2)*(s64)(viewCos))>>16))+((hx_fixed_t)((u64)((s64)(z2)*(s64)(viewSin))>>16)))>>16;
    v2->dist = d2;
   }
   if(v3->validcount == validCount)
   {
    d3 = v3->dist;
   }
   else
   {
    v3->validcount = validCount;
    d3 = (((hx_fixed_t)((u64)((s64)(x3)*(s64)(viewCos))>>16))+((hx_fixed_t)((u64)((s64)(z3)*(s64)(viewSin))>>16)))>>16;
    v3->dist = d3;
   }
   if(d1 <= 0 && d2 <= 0 && d3 <= 0)
   {
    continue;
   }
   if(d1 > D_80144964 && d2 > D_80144964 && d3 > D_80144964)
   {
    continue;
   }
   x1 >>= 16;
   x2 >>= 16;
   x3 >>= 16;
   z1 >>= 16;
   z2 >>= 16;
   z3 >>= 16;
   if(!D_80144968 || !D_8014494E || prevMap == 12)
   {
    if(d1 > D_80144960+D_80144962 && d2 > D_80144960+D_80144962 && d3 > D_80144960+D_80144962)
    {
     continue;
    }
   }
   s1 = (v1->x>>shift)+soff;
   s2 = (v2->x>>shift)+soff;
   s3 = (v3->x>>shift)+soff;
   t1 = (v1->y>>shift)+toff;
   t2 = (v2->y>>shift)+toff;
   t3 = (v3->y>>shift)+toff;
   min = s1;
   srem = mask&s1;
   if(s2 < min)
   {
    min = s2;
    srem = mask&s2;
   }
   if(s3 < min)
   {
    min = s3;
    srem = mask&s3;
   }
   tmin = t1;
   trem = mask&t1;
   if(t2 < tmin)
   {
    tmin = t2;
    trem = mask&t2;
   }
   if(t3 < tmin)
   {
    tmin = t3;
    trem = mask&t3;
   }
   sb = min-srem;
   tb = tmin-trem;
   s1 -= sb;
   s2 -= sb;
   s3 -= sb;
   t1 -= tb;
   t2 -= tb;
   t3 -= tb;
   if(gTriBatchLast+3 > 32)
   {
    gfxFlushTriBatches();
   }
   light = d1-D_80144960;
   if(light < 0)
   {
    light = 0;
   }
   if(light > D_80144962)
   {
    light = D_80144962;
   }
   light = D_80144962-light;
   light = light*curLightLevel/D_80144962;
   gVtxPos->x = x1;
   gVtxPos->y = height;
   gVtxPos->z = z1;
   gVtxPos->s = s1<<5;
   gVtxPos->t = t1<<5;
   gVtxPos->r = gVtxPos->g = gVtxPos->b = light;
   gVtxPos++;
   light = d2-D_80144960;
   if(light < 0)
   {
    light = 0;
   }
   if(light > D_80144962)
   {
    light = D_80144962;
   }
   light = D_80144962-light;
   light = light*curLightLevel/D_80144962;
   gVtxPos->x = x2;
   gVtxPos->y = height;
   gVtxPos->z = z2;
   gVtxPos->s = s2<<5;
   gVtxPos->t = t2<<5;
   gVtxPos->r = gVtxPos->g = gVtxPos->b = light;
   gVtxPos++;
   light = d3-D_80144960;
   if(light < 0)
   {
    light = 0;
   }
   if(light > D_80144962)
   {
    light = D_80144962;
   }
   light = D_80144962-light;
   light = light*curLightLevel/D_80144962;
   gVtxPos->x = x3;
   gVtxPos->y = height;
   gVtxPos->z = z3;
   gVtxPos->s = s3<<5;
   gVtxPos->t = t3<<5;
   gVtxPos->r = gVtxPos->g = gVtxPos->b = light;
   gVtxPos++;
   gfxReserveVerts(3);
   gfxAddTri(0, 1, 2);
   }
   flat = flat->next;
  }
 }
}

