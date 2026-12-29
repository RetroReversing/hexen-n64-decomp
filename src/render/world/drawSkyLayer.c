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
extern hx_angle_t clipAngle, viewAngle;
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
typedef union { struct { unsigned int w0, w1; } words; long long align; } Gfx;
extern Gfx *gDisplayListPos;
typedef struct wall_s { struct wall_s *next; s16 x1, x2, top, bottom, y1, y2, s, t, len, light1, light2, pad; } wall_t;
typedef struct { int m[4][4]; } Mtx;
extern wall_t **wallHeads;
extern s16 D_80143690[], *usedTexList, numTextures;
extern u8 D_80144BF4;
extern s32 D_8014496C, gfxBankIndex, consolePlayerNum;
extern Mtx D_80144978[][4], *D_80148BF8, viewMtx;
extern float D_80144BE4;
void guRotate(Mtx *, float, float, float, float);
void func_80056040(Mtx *, Mtx *, Mtx *);
/* Draws one sky layer (lump, arg1): the scrolling sky strip, then wall or flat geometry for the current sky flat or wall texture. */ void drawSkyLayer(s32 lump, s32 arg1)
{
 int j;
 Mtx *m;
 int x;
 int i;
 s16 *tp;
 wall_t *w;
 hx_vertex_t *v1, *v2, *v3;
 int num;
 hx_fixed_t x1, z1, x3, x2, z2, z3;
 int d1, d2, d3;
 flat_t *flat;
 s16 height, light, n;
 s16 *tri;
 int ang;
 s32 addr;
 addr = (s32)cacheLumpNum(lump, 0x62)-patchSegmentBase+0x10;
 addr |= 0x03000000;
 ang = (viewAngle>>24)-0x100;
 for(i = 0; i < 2; i++)
 {
 gfxBeginTriBatch(addr+i*0x780, 64, 32, 6, 5);
 for(j = 0; j < 3; j++)
 {
 x = (j<<8)+ang;
 if(gTriBatchLast+4 > 32)
 {
  gfxFlushTriBatches();
 }
 gVtxPos->x = x;
 gVtxPos->y = i*128;
 gVtxPos->z = 0;
 gVtxPos->s = -16;
 gVtxPos->t = 16;
 gVtxPos++;
 gVtxPos->x = x+256;
 gVtxPos->y = i*128;
 gVtxPos->z = 0;
 gVtxPos->s = 0x7F0;
 gVtxPos->t = 16;
 gVtxPos++;
 gVtxPos->x = x+256;
 gVtxPos->y = i*128+128;
 gVtxPos->z = 0;
 gVtxPos->s = 0x7F0;
 gVtxPos->t = 0x3D0;
 gVtxPos++;
 gVtxPos->x = x;
 gVtxPos->y = i*128+128;
 gVtxPos->z = 0;
 gVtxPos->s = -16;
 gVtxPos->t = 0x3D0;
 gVtxPos++;
 gfxReserveVerts(4);
 gfxAddTri(0, 1, 2);
 gfxAddTri(0, 2, 3);
 }
 }
 gfxFlushTriBatches();
 { Gfx *_g = gDisplayListPos++; _g->words.w0 = (0xBA001402); _g->words.w1 = (unsigned int)(0); }
 m = &D_80144978[gfxBankIndex][consolePlayerNum];
 guRotate(m, D_80144BE4, 0, 1, 0);
 func_80056040(m, &viewMtx, m);
 { Gfx *_g = gDisplayListPos++; _g->words.w0 = (0x01030040); _g->words.w1 = (unsigned int)(D_80148BF8); }
 { Gfx *_g = gDisplayListPos++; _g->words.w0 = (0x01020040); _g->words.w1 = (unsigned int)(m); }
 if(!D_8014496C)
 {
  i = 0;
  tp = D_80143690;
  while(tp != usedTexList && i != numTextures)
  {
   i = *tp++;
  }
  if(i != numTextures)
  {
   return;
  }
  { Gfx *_g = gDisplayListPos++; _g->words.w0 = (0xFB000000); _g->words.w1 = (unsigned int)((unsigned int)(((unsigned int)(D_80144BF4)&0xff)<<24)|(unsigned int)(((unsigned int)(D_80144BF4)&0xff)<<16)|(unsigned int)(((unsigned int)(D_80144BF4)&0xff)<<8)|(unsigned int)(((unsigned int)(0)&0xff)<<0)); }
  { Gfx *_g = gDisplayListPos++; _g->words.w0 = (0xFCFFFFFF); _g->words.w1 = (unsigned int)(0xFFFEFB7D); }
  { Gfx *_g = gDisplayListPos++; _g->words.w0 = (0xB900031D); _g->words.w1 = (unsigned int)(0x442048); }
  { Gfx *_g = gDisplayListPos++; _g->words.w0 = (0xB7000000); _g->words.w1 = (unsigned int)(4); }
  for(w = wallHeads[numTextures]; w; w = w->next)
  {
   x1 = w->x1-1;
   x2 = w->x2+1;
   z1 = w->top-1;
   z2 = w->bottom+1;
   d1 = w->y1;
   d2 = w->y2;
 if(gTriBatchLast+4 > 32)
 {
  gfxFlushTriBatches();
 }
 gVtxPos->x = x1;
 gVtxPos->y = z1;
 gVtxPos->z = d1;
 gVtxPos->s = gVtxPos->t = 0;
 gVtxPos->r = gVtxPos->g = gVtxPos->b = 0;
 gVtxPos++;
 gVtxPos->x = x2;
 gVtxPos->y = z1;
 gVtxPos->z = d2;
 gVtxPos->s = gVtxPos->t = 0;
 gVtxPos->r = gVtxPos->g = gVtxPos->b = 0;
 gVtxPos++;
 gVtxPos->x = x2;
 gVtxPos->y = z2;
 gVtxPos->z = d2;
 gVtxPos->s = gVtxPos->t = 0;
 gVtxPos->r = gVtxPos->g = gVtxPos->b = 0;
 gVtxPos++;
 gVtxPos->x = x1;
 gVtxPos->y = z2;
 gVtxPos->z = d1;
 gVtxPos->s = gVtxPos->t = 0;
 gVtxPos->r = gVtxPos->g = gVtxPos->b = 0;
 gVtxPos++;
 gfxReserveVerts(4);
 gfxAddTri(0, 1, 2);
 gfxAddTri(0, 2, 3);
  }
  gfxFlushTriBatches();
 }
 else
 {
  tp = D_80144098;
  while(tp != D_801441EC && i != skyFlatNum)
  {
   i = *tp++;
  }
  if(i != skyFlatNum)
  {
   return;
  }
  { Gfx *_g = gDisplayListPos++; _g->words.w0 = (0xB7000000); _g->words.w1 = (unsigned int)(1); }
  { Gfx *_g = gDisplayListPos++; _g->words.w0 = (0xFCFFFFFF); _g->words.w1 = (unsigned int)(0xFFFCF279); }
  { Gfx *_g = gDisplayListPos++; _g->words.w0 = (0xB900031D); _g->words.w1 = (unsigned int)(0x4C480068); }
  { Gfx *_g = gDisplayListPos++; _g->words.w0 = (0xE7000000); _g->words.w1 = (unsigned int)(0); }
  flat = D_80144928[i];
  while(flat)
  {
   num = flat->num;
   if(sectors[num].unk42 != validCount)
   {
    flat = flat->next;
    continue;
   }
   height = flat->height;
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
 if(gTriBatchLast+3 > 32)
 {
  gfxFlushTriBatches();
 }
 gVtxPos->x = x1;
 gVtxPos->y = height;
 gVtxPos->z = z1;
 gVtxPos->s = 0;
 gVtxPos->t = 0;
 gVtxPos->r = gVtxPos->g = gVtxPos->b = 0;
 gVtxPos++;
 gVtxPos->x = x2;
 gVtxPos->y = height;
 gVtxPos->z = z2;
 gVtxPos->s = 0;
 gVtxPos->t = 0;
 gVtxPos->r = gVtxPos->g = gVtxPos->b = 0;
 gVtxPos++;
 gVtxPos->x = x3;
 gVtxPos->y = height;
 gVtxPos->z = z3;
 gVtxPos->s = 0;
 gVtxPos->t = 0;
 gVtxPos->r = gVtxPos->g = gVtxPos->b = 0;
 gVtxPos++;
 gfxReserveVerts(3);
 gfxAddTri(0, 1, 2);
   }
   flat = flat->next;
  }
  gfxFlushTriBatches();
  { Gfx *_g = gDisplayListPos++; _g->words.w0 = (0xFB000000); _g->words.w1 = (unsigned int)(0); }
  { Gfx *_g = gDisplayListPos++; _g->words.w0 = (0xFCFFFFFF); _g->words.w1 = (unsigned int)(0xFFFEFB7D); }
  { Gfx *_g = gDisplayListPos++; _g->words.w0 = (0xB900031D); _g->words.w1 = (unsigned int)(0x442230); }
  { Gfx *_g = gDisplayListPos++; _g->words.w0 = (0xB7000000); _g->words.w1 = (unsigned int)(4); }
  x1 = ((((D_80144BF4)<<8)&0xf800)|(((D_80144BF4)<<3)&0x7c0)|(((D_80144BF4)>>2)&0x3e)|((1)&1));
  { Gfx *_g = gDisplayListPos++; _g->words.w0 = (0xF7000000); _g->words.w1 = (unsigned int)((x1<<16)|x1); }
  { Gfx *_g = gDisplayListPos++; _g->words.w0 = (0xEE000000); _g->words.w1 = (unsigned int)(0xFFFFFFFF); }
  { Gfx *_g = gDisplayListPos++; _g->words.w0 = (0xB9000201); _g->words.w1 = (unsigned int)(4); }
  { Gfx *_g = gDisplayListPos++; _g->words.w0 = (0xF64FC3BC); _g->words.w1 = (unsigned int)(0); }
  { Gfx *_g = gDisplayListPos++; _g->words.w0 = (0xB9000201); _g->words.w1 = (unsigned int)(0); }
 }
}

