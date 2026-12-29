#include "decompdecomp_sync_37f79d123d07f140be0b.h"
#line 1 "func.c"
typedef struct wall_s { struct wall_s *next; u16 x1, x2, top, bottom, y1, y2, s; s16 t, len, light1, light2, pad; } wall_t;
typedef struct { s16 x, y, z, flag, s, t; s8 r, g, b, a; } Vtx;
typedef struct { s16 w, h, unk4, unk6, unk8, masks, maskt; } pic_t;
typedef struct { s16 pad[4], lump; } tex_t;
extern Vtx *gVtxPos;
extern tex_t *textures;
extern wall_t *curWall, **wallHeads;
extern s16 D_80143690[], *usedTexList, texHalfShift, numTextures, D_8014495A, halfPatchActive, patchScaleEnabled, texWidth, texHeight, splitHeight, splitRowOffset;
extern s32 texSlotCount, numLumps, patchSegmentBase, gTriBatchLast;
void *cacheLumpNum(s32, s32);
void gfxFlushTriBatches(void);
void gfxBeginTriBatch(s32, s16, s16, s16, s16);
void setTriBatchFlag(void);
void gfxReserveVerts(s32);
void gfxAddTri(s16, s16, s16);
void drawWallSplitTile(void);
/* Draws every wall piece queued for each texture in the used-texture list, splitting oversized textures into strips and batching the triangles. */ void gfxDrawWallTextures(void)
{
 int texNum; s16 split;
 pic_t *patch;
 int num;
 int pad0, pad1;
 s16 *texListPtr;
 u16 top, x1, bottom, y1, x2, s1, y2, s2;
 s16 t1, t2;
 s16 light1;
 s16 masks, maskt;
 s16 light2;
 texListPtr = D_80143690;
 while(texListPtr != usedTexList)
 {
  texNum = *texListPtr++;
  texHalfShift = 0;
  if(texNum == numTextures)
  {
   continue;
  }
  split = 0;
  if(texNum == numTextures+1)
  {
   patch = cacheLumpNum(D_8014495A, 0x62);
  }
  else
  {
   num = texNum%texSlotCount;
   if(texNum != num)
   {
    patch = cacheLumpNum(textures[num].lump+numLumps, 0x62);
    if(halfPatchActive || patchScaleEnabled)
    {
     texHalfShift = 1;
    }
   }
   else
   {
    patch = cacheLumpNum(textures[num].lump, 0x62);
    if(patchScaleEnabled)
    {
     texHalfShift = 1;
    }
   }
  }
  num = (s32)patch-patchSegmentBase+0x10;
  num |= 0x03000000;
  texWidth = patch->w;
  texHeight = patch->h;
  if(patch->unk8)
  {
   texHalfShift++;
  }
  switch(texWidth)
  {
   case 0x20:
    if(texHeight > 0x40)
    {
     split = 0x20;
     splitHeight = 0x40;
     masks = 5;
     maskt = 6;
    }
    break;
   case 0x40:
    if(texHeight > 0x20)
    {
     split = 0x40;
     splitHeight = 0x20;
     masks = 6;
     maskt = 5;
    }
    break;
   case 0x80:
    if(texHeight > 0x10)
    {
     split = 0x80;
     splitHeight = 0x10;
     masks = 7;
     maskt = 4;
    }
    break;
   case 0x100:
    if(texHeight > 8)
    {
     split = 0x100;
     splitHeight = 8;
     masks = 8;
     maskt = 3;
    }
    break;
  }
  texWidth = patch->w;
  texHeight = patch->h;
  if(!split)
  {
   if(texWidth*texHeight > 0x800)
   {
    texHeight = 0x800/texWidth;
   }
   masks = patch->masks;
   maskt = patch->maskt;
   splitHeight = 1<<maskt;
   gfxBeginTriBatch(num, texWidth, texHeight, masks, maskt);
   for(curWall = wallHeads[texNum]; curWall; curWall = curWall->next)
   {
    s1 = curWall->s;
    s2 = curWall->len+s1;
    s1 <<= 5-texHalfShift;
    s2 <<= 5-texHalfShift;
    bottom = curWall->bottom;
    top = curWall->top;
    t1 = curWall->t<<(5-texHalfShift);
    t2 = (curWall->t+bottom-top)<<(5-texHalfShift);
    t1 += 0x10;
    x1 = curWall->x1;
    x2 = curWall->x2;
    y1 = curWall->y1;
    y2 = curWall->y2;
    light1 = curWall->light1;
    light2 = curWall->light2;
    t2 -= 0x10;
    if(gTriBatchLast+4 > 32)
    {
     gfxFlushTriBatches();
    }
    gVtxPos[0].x = gVtxPos[3].x = x1;
    gVtxPos[0].y = top;
    gVtxPos[0].z = gVtxPos[3].z = y1;
    gVtxPos[0].s = gVtxPos[3].s = s1;
    gVtxPos[0].t = gVtxPos[1].t = t1;
    gVtxPos[0].r = gVtxPos[0].g = gVtxPos[0].b = gVtxPos[3].r = gVtxPos[3].g = gVtxPos[3].b = light1;
    gVtxPos++;
    gVtxPos[0].x = gVtxPos[1].x = x2;
    gVtxPos[0].y = top;
    gVtxPos[0].z = gVtxPos[1].z = y2;
    gVtxPos[0].s = gVtxPos[1].s = s2;
    gVtxPos[0].r = gVtxPos[0].g = gVtxPos[0].b = gVtxPos[1].r = gVtxPos[1].g = gVtxPos[1].b = light2;
    gVtxPos++;
    gVtxPos[0].y = bottom;
    gVtxPos[0].t = gVtxPos[1].t = t2;
    gVtxPos++;
    gVtxPos[0].y = bottom;
    gVtxPos++;
    gfxReserveVerts(4);
    gfxAddTri(0, 1, 2);
    gfxAddTri(0, 2, 3);
   }
  }
  else
  {
   splitRowOffset = 0;
   while(splitRowOffset < texHeight)
   {
    gfxBeginTriBatch(splitRowOffset*split+num, split, splitHeight, masks, maskt);
    setTriBatchFlag();
    curWall = wallHeads[texNum];
    drawWallSplitTile();
    splitRowOffset += splitHeight;
   }
  }
 }
}

