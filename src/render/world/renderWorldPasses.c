#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
typedef union { struct { unsigned int w0, w1; } words; long long align; } Gfx;
extern Gfx *gDisplayListPos;
void gfxFlushTriBatches(void);
void setDrawPassFunc(void (*)(void));
void renderSetViewState(void);
void setupViewportDisplayList(void);
void gfxDrawWallTextures(void);
void drawFlatTriangles(void);
void gfxDrawSpriteQueues(void);
void setRenderMode(s32);
extern u8 viewMtx[], D_80144BF4;
extern s16 optZoom;
extern void *D_80148BF8;
/* Runs the world draw passes in order, setting the RDP other-mode words each pass needs and flushing the triangle batches between passes. */ void renderWorldPasses(void)
{
 { Gfx *_g = gDisplayListPos++; _g->words.w0 = (0xBC000404); _g->words.w1 = (unsigned int)(3); } { Gfx *_g = gDisplayListPos++; _g->words.w0 = (0xBC000C04); _g->words.w1 = (unsigned int)(3); } { Gfx *_g = gDisplayListPos++; _g->words.w0 = (0xBC001404); _g->words.w1 = (unsigned int)(0x10000-(3)); } { Gfx *_g = gDisplayListPos++; _g->words.w0 = (0xBC001C04); _g->words.w1 = (unsigned int)(0x10000-(3)); }
 gfxDrawWallTextures();
 gfxFlushTriBatches();
 setDrawPassFunc(renderSetViewState);
 { Gfx *_g = gDisplayListPos++; _g->words.w0 = (0xBC000404); _g->words.w1 = (unsigned int)(1); } { Gfx *_g = gDisplayListPos++; _g->words.w0 = (0xBC000C04); _g->words.w1 = (unsigned int)(1); } { Gfx *_g = gDisplayListPos++; _g->words.w0 = (0xBC001404); _g->words.w1 = (unsigned int)(0x10000-(1)); } { Gfx *_g = gDisplayListPos++; _g->words.w0 = (0xBC001C04); _g->words.w1 = (unsigned int)(0x10000-(1)); }
 drawFlatTriangles();
 gfxFlushTriBatches();
 { Gfx *_g = gDisplayListPos++; _g->words.w0 = (0xBC000404); _g->words.w1 = (unsigned int)(6); } { Gfx *_g = gDisplayListPos++; _g->words.w0 = (0xBC000C04); _g->words.w1 = (unsigned int)(6); } { Gfx *_g = gDisplayListPos++; _g->words.w0 = (0xBC001404); _g->words.w1 = (unsigned int)(0x10000-(6)); } { Gfx *_g = gDisplayListPos++; _g->words.w0 = (0xBC001C04); _g->words.w1 = (unsigned int)(0x10000-(6)); }
 { Gfx *_g = gDisplayListPos++; _g->words.w0 = (0x01030040); _g->words.w1 = (unsigned int)(D_80148BF8); }
 { Gfx *_g = gDisplayListPos++; _g->words.w0 = (0x01020040); _g->words.w1 = (unsigned int)(viewMtx); }
 if(!D_80144BF4)
 {
  { Gfx *_g = gDisplayListPos++; _g->words.w0 = (0xB900031D); _g->words.w1 = (unsigned int)(0x0C185078); }
  { Gfx *_g = gDisplayListPos++; _g->words.w0 = (0xB9000002); _g->words.w1 = (unsigned int)(1); }
  { Gfx *_g = gDisplayListPos++; _g->words.w0 = (0xF9000000); _g->words.w1 = (unsigned int)(1); }
 }
 setDrawPassFunc(setupViewportDisplayList);
 { Gfx *_g = gDisplayListPos++; _g->words.w0 = (0xFB000000); _g->words.w1 = (unsigned int)(0xFFFFFF40); }
 if(optZoom)
 {
  { Gfx *_g = gDisplayListPos++; _g->words.w0 = (0xBA000C02); _g->words.w1 = (unsigned int)(0); }
 }
 gfxDrawSpriteQueues();
 gfxFlushTriBatches();
 if(optZoom)
 {
  { Gfx *_g = gDisplayListPos++; _g->words.w0 = (0xBA000C02); _g->words.w1 = (unsigned int)(0x2000); }
 }
 setRenderMode(0);
 { Gfx *_g = gDisplayListPos++; _g->words.w0 = (0xB9000002); _g->words.w1 = (unsigned int)(0); }
}

