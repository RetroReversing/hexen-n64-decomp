#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
extern s32 prevMap;
void loadViewportLayout(void);
extern u8 mapViewRampFlags[], D_80144BF4;
extern s16 viewportLayoutValue5Table[], D_80144960, D_80144964, D_80144968, D_8014496A;
extern s32 D_80141A80, D_8014496C, viewportLayout;

/* Picks the viewport layout for the current map, grows the status-bar height while the view is opening, then refreshes the layout. */
/* Picks the viewport layout for the current map and reloads the viewport tables; ramps D_80141A80 up to 170 while the flag at D_80144968 is set. */ void updateViewportLayout(void)
{
 if((prevMap == 12 && viewportLayout == 1) || D_80144BF4)
 {
  viewportLayout++;
  loadViewportLayout();
  viewportLayout--;
  D_8014496A = viewportLayoutValue5Table[viewportLayout];
 }
 else
 {
  loadViewportLayout();
 }
 if(D_80144BF4)
 {
  D_80144960 = D_80144964;
 }
 D_8014496C = mapViewRampFlags[prevMap];
 if(D_80144968 && D_8014496C)
 {
  D_80141A80 += 20;
  if(D_80141A80 > 170)
  {
   D_80141A80 = 170;
  }
 }
}
