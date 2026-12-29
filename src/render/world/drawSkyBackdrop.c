#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
extern s32 prevMap;
typedef union { struct { unsigned int w0, w1; } words; long long align; } Gfx;
extern Gfx *gDisplayListPos;
void gfxFlushTriBatches(void);
typedef struct { s16 pad[4]; s16 unk8; } tex_t;
extern u8 orthoMtx[], automapModelMtx[];
extern s16 D_8014494E, D_80141A7C, D_80144968, *textureTranslation;
extern s32 D_80141A74, D_80141A70;
extern tex_t *textures;
void drawSkyLayer(s16, s32);
/* Draws the sky backdrop when it is enabled: sets the ortho and sky matrices, draws the sky layer textures (except on map 12), then flushes the batch. */ void drawSkyBackdrop(void)
{
 if(D_80144968)
 {
  { Gfx *_g = gDisplayListPos++; _g->words.w0 = (0x01030040); _g->words.w1 = (unsigned int)(orthoMtx); }
  { Gfx *_g = gDisplayListPos++; _g->words.w0 = (0x01020040); _g->words.w1 = (unsigned int)(automapModelMtx); }
  if(D_8014494E && prevMap != 12)
  {
   if(D_80141A7C)
   {
    drawSkyLayer(textures[textureTranslation[D_80141A74]].unk8, 1);
   }
   else
   {
    drawSkyLayer(textures[textureTranslation[D_80141A70]].unk8, 1);
   }
  }
  gfxFlushTriBatches();
 }
}

